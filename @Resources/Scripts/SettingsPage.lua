-- SettingsPage.lua
-- Runs each page of the Settings window (Settings\Rings). The page lists what
-- it has as options on the [SettingsPage] measure, with | between the parts:
--   Choice1=control|variable|value 1|value 2...   marks the button in use
--       (a variable written A+B is A plus the value of B: FontKey+ClockLayout)
--   Step1=control|variable|lowest|highest|timer   the arrows; the ActionTimer
--       measure runs list 1 for the lowest value, 2 for the next, and so on
--   Show1=group|variable|value                    shows a group of meters for
--       that value only, or for every other value when it is written !value
--   Auto1=control|variable                        an Auto / One color switch
--   AutoText1=meter|variable|level variable       preview text that follows a
--       level color while its setting is on Auto (with |variable|value after
--       it: only while that variable has that value)
--   AutoTint1=...                                 the same, for a ring's color
--   Color1=variable|name|refresh list|file|auto   one swatch
--   RefreshX=skin|skin...                         the skins a color belongs to
--   PickName=variable                             remembers the picked swatch
--   Live=1                                        these skins take a new color
--       without a refresh, so their readings don't restart
-- The color editor is Settings\Rings\ColorEditor.inc.
--
-- Colors are saved as R,G,B. The fourth number some have (how solid the color
-- is) is kept.
--
-- Runs on Rainmeter 4.x (Lua 5.1) and Rainmeter 5.0 (LuaJIT).

local SLIDER_X, SLIDER_W = 832, 170   -- the sliders in ColorEditor.inc
local SLIDER_PAD = 8
-- What Auto saves, and the text on its button
local AUTO = {
  level = { value = '[MeasureColor]', text = 'Auto: follow level' },
  bars = { value = '#BarColor#', text = 'Same as the bars' },
}

local colors, order = {}, {}
local pick = nil          -- the picked color
local rgb = { R = 0, G = 0, B = 0 }
local tail = ''           -- ",240" when the color has a fourth number
local dragging = nil
local started = false
local ready = false       -- the first draw is done

local function Bang(...) SKIN:Bang(...) end
local function Expand(text) return SKIN:ReplaceVariables(text) end
local function Var(name) return SKIN:GetVariable(name) or '' end

local function Split(text)
  local out = {}
  for part in (text .. '|'):gmatch('([^|]*)|') do
    out[#out + 1] = part:match('^%s*(.-)%s*$')
  end
  return out
end

-- Every Name1, Name2... option, split at each |
local function Options(name)
  local out, i = {}, 1
  while true do
    local text = SELF:GetOption(name .. i, '')
    if text == '' then return out end
    out[i] = Split(text)
    i = i + 1
  end
end

local function Value(name)
  local first, second = name:match('^(.-)%+(.+)$')
  if first then return Var(first .. Var(second)) end
  return Var(name)
end

-- Sets key=value in a settings file under @Resources, keeping every other line.
local function Save(rel, key, value)
  local path = Var('@') .. rel
  local text = ''
  local file = io.open(path, 'rb')
  if file then text = file:read('*a') file:close() end
  if text:sub(1, 2) == '\255\254' then   -- a UTF-16 file: leave it to Rainmeter
    Bang('!WriteKeyValue', 'Variables', key, value, path)
    return true
  end
  local out, found = {}, false
  for raw in (text .. '\n'):gmatch('([^\n]*)\n') do
    local line = raw:gsub('\r$', '')
    local name = line:match('^%s*([^=]-)%s*=')
    if name and name:lower() == key:lower() then
      if not found then out[#out + 1] = key .. '=' .. value found = true end
    else
      out[#out + 1] = line
    end
  end
  while #out > 0 and out[#out]:match('^%s*$') do table.remove(out) end
  if #out == 0 then out[1] = '[Variables]' end
  if not found then out[#out + 1] = key .. '=' .. value end
  file = io.open(path, 'wb')
  if not file then print('SettingsPage.lua: cannot write ' .. path) return false end
  file:write(table.concat(out, '\r\n') .. '\r\n')
  file:close()
  return true
end

------------------------------------------------------------------------
-- Buttons, arrows and groups
------------------------------------------------------------------------

local function MarkChoices()
  for _, c in ipairs(Options('Choice')) do
    local value = Value(c[2])
    for i = 3, #c do
      if c[i] == value then
        local meter = 'Seg' .. c[1] .. (i - 2)
        Bang('!SetOption', meter, 'Look', Expand('Fill Color #UiAccent# | StrokeWidth 0'))
        Bang('!SetOption', meter .. 'Text', 'FontColor', Expand('#UiOnAccent#'))
        Bang('!UpdateMeter', meter)
        Bang('!UpdateMeter', meter .. 'Text')
      end
    end
  end
end

local function ShowGroups()
  for _, s in ipairs(Options('Show')) do
    local value, wanted = Var(s[2]), s[3]
    local show
    if wanted:sub(1, 1) == '!' then show = value ~= wanted:sub(2) else show = value == wanted end
    Bang(show and '!ShowMeterGroup' or '!HideMeterGroup', s[1])
  end
end

local function IsAuto(name) return Var(name):match('^%s*%[MeasureColor%]%s*$') ~= nil end

local function AutoTexts()
  for list, option in pairs({ AutoText = 'FontColor', AutoTint = 'ImageTint' }) do
    for _, a in ipairs(Options(list)) do
      if not a[4] or Var(a[4]) == a[5] then
        Bang('!SetOption', a[1], option, '#' .. a[IsAuto(a[2]) and 3 or 2] .. '#')
        Bang('!UpdateMeter', a[1])
      end
    end
  end
end

-- The Auto / One color switches
local function MarkAutos()
  for _, a in ipairs(Options('Auto')) do
    local picked = IsAuto(a[2]) and 1 or 2
    for i = 1, 2 do
      local meter = 'Seg' .. a[1] .. i
      Bang('!SetOption', meter, 'Look', Expand(i == picked and 'Fill Color #UiAccent# | StrokeWidth 0'
        or 'Fill Color 0,0,0,1 | StrokeWidth 0'))
      Bang('!SetOption', meter .. 'Text', 'FontColor', Expand(i == picked and '#UiOnAccent#' or '#UiText#'))
      Bang('!UpdateMeter', meter)
      Bang('!UpdateMeter', meter .. 'Text')
    end
  end
end

-- The arrows: Step('GPU', 1) picks the next one, and goes round at the end.
function Step(control, direction)
  for _, s in ipairs(Options('Step')) do
    if s[1] == control then
      local low = tonumber(s[3]) or 0
      local high = math.max(tonumber(s[4]) or low, low)
      local now = tonumber(Var(s[2])) or low
      local new = now + direction
      if new > high then new = low elseif new < low then new = high end
      if new ~= now then
        Bang('!CommandMeasure', s[5], 'Execute ' .. (new - low + 1))
      end
    end
  end
end

------------------------------------------------------------------------
-- Colors
------------------------------------------------------------------------

local function Clamp(n) return math.max(0, math.min(255, math.floor((tonumber(n) or 0) + 0.5))) end

-- R, G, B and the rest of a color, or nil
local function Parse(text)
  local r, g, b, rest = (text or ''):match('^%s*(%d+)%s*,%s*(%d+)%s*,%s*(%d+)%s*(.-)%s*$')
  if not r then return nil end
  if rest ~= '' and not rest:match('^,%s*%d+$') then return nil end
  if tonumber(r) > 255 or tonumber(g) > 255 or tonumber(b) > 255 then return nil end
  return tonumber(r), tonumber(g), tonumber(b), (rest:gsub('%s', ''))
end

local function Text() return rgb.R .. ',' .. rgb.G .. ',' .. rgb.B end

local function DrawSwatch(c)
  local meter = 'Swatch' .. c.name
  local on = (c == pick)
  Bang('!SetOption', meter, 'Ring', on and Expand('StrokeWidth (3 * #SettingsScale#) | Stroke Color #UiText#') or 'StrokeWidth 0')
  if c.auto == 'level' then
    local auto = IsAuto(c.name)
    Bang('!SetOption', meter, 'Dot', auto and Expand('Fill Color #UiField#') or 'Fill Color #' .. c.name .. '#')
    Bang(auto and '!ShowMeter' or '!HideMeter', meter .. 'Auto')
  end
  Bang('!UpdateMeter', meter)
end

local function DrawEditor()
  if not pick then return end
  local auto = pick.auto == 'level' and IsAuto(pick.name)
  for _, k in ipairs({ 'R', 'G', 'B' }) do Bang('!SetVariable', 'UiEd' .. k, tostring(rgb[k])) end
  Bang('!SetOption', 'EditorName', 'Text', pick.label)
  -- A TextEdit's InitialText ignores !SetOption, but follows a variable once
  -- it has been reset.
  Bang('!SetVariable', 'UiEdText', auto and 'Auto' or Text())
  if ready then Bang('!TextEdit:Reset', 'EditorValue') end
  Bang('!UpdateMeter', 'EditorValue')
  local kind = AUTO[pick.auto]
  -- Default is beside the Auto button, or takes the whole row without one.
  Bang('!SetVariable', 'UiEdDefX', kind and '954' or '780')
  Bang('!SetVariable', 'UiEdDefW', kind and '84' or '258')
  for _, m in ipairs({ 'EditorCard', 'EditorDot', 'EditorName', 'EditorRed', 'EditorGreen', 'EditorBlue',
    'EditorRedValue', 'EditorGreenValue', 'EditorBlueValue',
    'EditorDefault', 'EditorDefaultText' }) do Bang('!UpdateMeter', m) end
  if kind then Bang('!SetOption', 'EditorAutoText', 'Text', kind.text) end
  Bang('!SetOption', 'EditorAuto', 'Look', Expand(auto and 'Fill Color #UiAccent# | StrokeWidth 0'
    or 'Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#'))
  Bang('!SetOption', 'EditorAutoText', 'FontColor', Expand(auto and '#UiOnAccent#' or '#UiText#'))
  Bang(kind and '!ShowMeterGroup' or '!HideMeterGroup', 'EditorAuto')
  Bang('!UpdateMeterGroup', 'EditorAuto')
end

local function Load(c)
  pick = c
  tail = ''
  local r, g, b, rest = Parse(Expand('#' .. c.name .. '#'))
  if IsAuto(c.name) or not r then   -- Auto has no color of its own
    r, g, b, rest = Parse(Expand('#UiAccent#'))
  end
  tail = rest or ''
  rgb.R, rgb.G, rgb.B = r or 0, g or 0, b or 0
end

-- Gives a running skin a new color without a refresh. A refresh restarts its
-- measures, so the GPU gauge would show 0% until its next reading. Everything
-- that uses a color there needs DynamicVariables=1.
local function Repaint(config, name, value)
  Bang('!SetVariable', name, value, config)
  -- The gauges copy their own bar color to RingColor when they load.
  if name:match('^RingColor') then Bang('!SetVariable', 'RingColor', value, config) end
  Bang('!UpdateMeasure', 'MeasureColor', config)
  Bang('!UpdateMeter', '*', config)
  Bang('!Redraw', config)
end

-- What to send so that a running skin gets value exactly as written, or nil.
-- Auto is the text [MeasureColor]. This window has a measure of that name too, and
-- its color must not be sent instead, so each way of writing it is tried here first.
local function Sendable(value)
  if Parse(value) then return value end
  if value ~= AUTO.level.value then return nil end
  for _, text in ipairs({ value, '[*MeasureColor*]' }) do
    Bang('!SetVariable', 'UiProbe', text)
    if Var('UiProbe') == value then return text end
  end
  return nil
end

-- Saves the picked color and shows it in the skins that use it. The window is
-- refreshed too when all is true, for settings that borrow this color.
local function Commit(value, all)
  if not pick or not Save(pick.file, pick.name, value) then return end
  local root = Expand('#ROOTCONFIG#')
  local live = SELF:GetOption('Live', '') == '1' and Sendable(value)
  for _, skin in ipairs(Split(SELF:GetOption('Refresh' .. pick.refresh, ''))) do
    if skin ~= '' then
      local config = root .. '\\' .. skin
      if live then Repaint(config, pick.name, live) else Bang('!Refresh', config) end
    end
  end
  if all then Bang('!Refresh') end
end

-- Shows rgb everywhere in the window without saving it.
local function Try()
  Bang('!SetVariable', pick.name, Text() .. tail)
  DrawSwatch(pick)
  DrawEditor()
  AutoTexts()
  MarkAutos()
  Bang('!UpdateMeter', '*')
  Bang('!Redraw')
end

-- A click on a swatch
function Select(name)
  local c = colors[name]
  if not c or c == pick then return end
  local before = pick
  Load(c)
  if before then DrawSwatch(before) end
  DrawSwatch(c)
  DrawEditor()
  Bang('!Redraw')
  local remember = SELF:GetOption('PickName', '')
  if remember ~= '' then Save('Settings\\Selection.user.inc', remember, name) end
end

function Preset(color)
  if not pick then return end
  Commit(color .. tail, true)
end

function Typed(text)
  if not pick then return end
  local r, g, b, rest = Parse(text)
  if not r then   -- not a color: put the old one back
    Bang('!TextEdit:Reset', 'EditorValue')
    return
  end
  Commit(r .. ',' .. g .. ',' .. b .. (rest ~= '' and rest or tail), true)
end

-- The value a setting ships with, from the .defaults.inc beside its file
local function Shipped(rel, key)
  local file = io.open(Var('@') .. rel:gsub('%.user%.inc$', '.defaults.inc'), 'rb')
  if not file then return nil end
  local value
  for line in (file:read('*a') .. '\n'):gmatch('([^\r\n]*)\r?\n') do
    local name, v = line:match('^%s*([^=;%[]-)%s*=%s*(.-)%s*$')
    if name and name:lower() == key:lower() then value = v end
  end
  file:close()
  return value
end

-- Remembers the one color a setting had, for when Auto is switched off again.
local function KeepOne()
  local value = Var(pick.name)
  if pick.auto == 'level' and Parse(value) then
    Save('Settings\\Selection.user.inc', 'UiOne' .. pick.name, value)
  end
end

function Auto()
  local kind = pick and AUTO[pick.auto]
  if not kind then return end
  KeepOne()
  Commit(kind.value, true)
end

-- The Default button: the picked color goes back to how it shipped.
function Default()
  local value = pick and Shipped(pick.file, pick.name)
  if not value then return end
  KeepOne()
  Commit(value, true)
end

-- The Auto / One color switch: mode is 'auto' or 'one'. One color goes back to
-- the last one used (at first white text, or a bar in its level 1 color), and picks its swatch so it can be changed.
function TextColor(name, mode)
  if not colors[name] then return end
  Select(name)
  if mode == 'auto' then
    if not IsAuto(name) then Auto() end
  elseif IsAuto(name) then
    local last = Var('UiOne' .. name)
    local first = name:match('^RingColor(.*)$')
    if first then first = Var(({ Temp = 'TempLevel1', FPS = 'PercentLevel1FPS' })[first] or 'PercentLevel1') end
    Commit(Parse(last) and last or first or '255,255,255', true)
  end
end

local function SetFromMouse(x)
  local scale = tonumber(Expand('#SettingsScale#')) or 1
  local new = Clamp((x / scale - SLIDER_PAD) / (SLIDER_W - 2 * SLIDER_PAD) * 255)
  if rgb[dragging] == new then return end
  rgb[dragging] = new
  Try()
end

-- The mouse went down on a slider: x is from the slider's left edge.
function StartDrag(channel, x)
  if not pick then return end
  dragging = channel
  Bang('!CommandMeasure', 'ColorDrag', 'Start')
  SetFromMouse(x)
end

-- x is from the window's left edge.
function DragTo(x)
  if not dragging then return end
  local scale = tonumber(Expand('#SettingsScale#')) or 1
  SetFromMouse(x - SLIDER_X * scale)
end

function StopDrag()
  if not dragging then return end
  dragging = nil
  Commit(Text() .. tail, true)
end

-- The mouse wheel on a slider
function Nudge(channel, by)
  if not pick or dragging then return end
  local new = Clamp(rgb[channel] + by)
  if new == rgb[channel] then return end
  rgb[channel] = new
  Try()
  Commit(Text() .. tail, false)
end

------------------------------------------------------------------------
-- The window: its corner grip and its custom color
------------------------------------------------------------------------

local WINDOW = 'Settings\\SettingsVariables.user.inc'
local GRIP_X, GRIP_Y, WINDOW_H = 1036, 676, 720   -- from Settings\Rings\Window.inc
local MIN_SIZE = 0.5
local size = nil       -- the grip being dragged

-- x and y are from the grip's top left corner.
function StartSize(x, y)
  local scale = tonumber(Var('SettingsScale')) or 1
  size = { x = GRIP_X * scale + x, y = GRIP_Y * scale + y, scale = scale }
  Bang('!CommandMeasure', 'SizeDrag', 'Start')
end

-- x and y are from the window's top left corner, before zoom. The zoom that
-- brings the grip back under the mouse is the one now, times how far it moved.
function DragSize(x, y, zoom)
  if not size then return end
  zoom = tonumber(zoom) or 1
  size.first = size.first or zoom
  local new = zoom * (x / size.x + y / size.y) / 2
  -- Never smaller than half size, or taller than the screen.
  local tallest = (tonumber(Var('SCREENAREAHEIGHT')) or 1080) * 0.98 / WINDOW_H
  new = math.max(MIN_SIZE / size.scale, math.min(tallest / size.scale, new))
  new = math.floor(new * 100 + 0.5) / 100
  if new ~= size.zoom then
    size.zoom = new
    Bang('!SetZoomFactor', tostring(new))
  end
end

function StopSize()
  if size and size.zoom and size.zoom ~= size.first then
    size.total = size.scale * size.zoom
    Bang('!CommandMeasure', 'SizeSave', 'Execute 1')
  end
  if not (size and size.total) then size = nil end
end

-- base is the zoom the window has by default in Rainmeter, usually 1.
function SaveSize(base)
  if not size or not size.total then return end
  local scale = size.total / (tonumber(base) or 1)
  size = nil
  if Save(WINDOW, 'SettingsScale', (string.format('%.2f', scale):gsub('%.?0+$', ''))) then Bang('!Refresh') end
end

local tint = { R = 0, G = 0, B = 0 }
local tinting = nil
local TINT_W = 270        -- the sliders in the pop-up
local TINT_X = 88

local function DrawTint()
  for _, k in ipairs({ 'R', 'G', 'B' }) do Bang('!SetVariable', 'UiTint' .. k, tostring(tint[k])) end
  Bang('!SetVariable', 'UiTintText', tint.R .. ',' .. tint.G .. ',' .. tint.B)
  if ready then Bang('!TextEdit:Reset', 'PopUpCustom') end
  Bang('!UpdateMeterGroup', 'PopUp')
end

local function LoadTint()
  local r, g, b = Parse(Var('ColorTint'))
  tint.R, tint.G, tint.B = r or 0, g or 187, b or 249
  DrawTint()
  if Var('UiPopUp') == '1' then   -- the window was refreshed to show a new color
    Bang('!ShowMeterGroup', 'PopUp')
    Save('Settings\\Selection.user.inc', 'UiPopUp', '0')
  end
end

local function SaveTint()
  local r, g, b = tint.R, tint.G, tint.B
  local ink = math.floor(r * 0.62) .. ',' .. math.floor(g * 0.62) .. ',' .. math.floor(b * 0.62)
  local dark = (r * 299 + g * 587 + b * 114) / 1000 < 90
  if not Save(WINDOW, 'ColorTint', r .. ',' .. g .. ',' .. b) then return end
  Save(WINDOW, 'ColorTintInk', ink)
  Save(WINDOW, 'ColorTintOn', dark and '255,255,255' or '16,24,29')
  Save(WINDOW, 'UiTheme', 'Theme')
  Save('Settings\\Selection.user.inc', 'UiPopUp', '1')
  Bang('!Refresh')
end

local function TintFromMouse(x)
  local scale = tonumber(Var('SettingsScale')) or 1
  local new = Clamp((x / scale - SLIDER_PAD) / (TINT_W - 2 * SLIDER_PAD) * 255)
  if tint[tinting] == new then return end
  tint[tinting] = new
  DrawTint()
  Bang('!Redraw')
end

function DefaultTint()
  for _, key in ipairs({ 'ColorTint', 'ColorTintInk', 'ColorTintOn', 'UiTheme' }) do
    local value = Shipped(WINDOW, key)
    if value then Save(WINDOW, key, value) end
  end
  Save('Settings\\Selection.user.inc', 'UiPopUp', '1')
  Bang('!Refresh')
end

function StartTint(channel, x)
  tinting = channel
  Bang('!CommandMeasure', 'TintDrag', 'Start')
  TintFromMouse(x)
end

function DragTint(x)
  if tinting then TintFromMouse(x - TINT_X * (tonumber(Var('SettingsScale')) or 1)) end
end

function StopTint()
  if not tinting then return end
  tinting = nil
  SaveTint()
end

function TypedTint(text)
  local r, g, b = Parse(text)
  if not r then
    Bang('!TextEdit:Reset', 'PopUpCustom')
    return
  end
  tint.R, tint.G, tint.B = r, g, b
  SaveTint()
end

------------------------------------------------------------------------

function Initialize()
  colors, order, pick, dragging, started = {}, {}, nil, nil, false
  ready = false
end

function Update()
  if started then return 0 end
  started = true
  MarkChoices()
  ShowGroups()
  AutoTexts()
  MarkAutos()
  for _, c in ipairs(Options('Color')) do
    local color = { name = c[1], label = c[2], refresh = c[3], file = c[4], auto = c[5] or '' }
    colors[color.name] = color
    order[#order + 1] = color
  end
  LoadTint()
  if #order > 0 then
    Load(colors[Var(SELF:GetOption('PickName', ''))] or order[1])
    for _, c in ipairs(order) do DrawSwatch(c) end
    DrawEditor()
  end
  ready = true
  Bang('!Redraw')
  return 0
end
