-- MeterSwitches.lua
-- The Show on desktop switches in the Settings window, and the dimmed rings (or
-- honeycombs) on the left for skins that are off. Skin1, Skin2... on the measure list what can
-- be turned on:
--   Skin1=ring|switch|folder|number|file
-- number is the file's place in its folder, counting .ini files from A to Z.
-- Rainmeter.ini keeps it as Active= (0 is off). It is read every second, so
-- the switches also follow changes made in Rainmeter's own menus.
--
-- Two files in one folder take turns: Rainmeter runs one skin per folder.
--
-- Runs on Rainmeter 4.x (Lua 5.1) and Rainmeter 5.0 (LuaJIT).

local skins = {}
local before = nil     -- what was drawn last, to draw only when it changes
local wait = 0         -- updates to skip after a click, while Rainmeter saves

local function Bang(...) SKIN:Bang(...) end
local function Expand(text) return SKIN:ReplaceVariables(text) end

-- Active= of every config in Rainmeter.ini, by lower-case name, or nil
local function ReadActive()
  local file = io.open(Expand('#SETTINGSPATH#') .. 'Rainmeter.ini', 'rb')
  if not file then return nil end
  local text = file:read('*a')
  file:close()
  text = text:gsub('%z', '')   -- the file is UTF-16; the names used here are plain
  local active, section = {}, nil
  for line in text:gmatch('[^\r\n]+') do
    local name = line:match('^%s*%[(.*)%]%s*$')
    if name then
      section = name:lower()
    elseif section then
      local value = line:match('^%s*[Aa][Cc][Tt][Ii][Vv][Ee]%s*=%s*(%d+)')
      if value then active[section] = tonumber(value) end
    end
  end
  return active
end

local function Draw()
  local page = (SKIN:GetVariable('UiSkin') or ''):gsub(' ', '')
  local system = SKIN:GetVariable('UiTab') == 'System'
  local on, order, any = {}, {}, false
  for _, s in ipairs(skins) do
    if on[s.ring] == nil then on[s.ring] = false order[#order + 1] = s.ring end
    if s.on then on[s.ring] = true any = true end
    if system and s.ring == page then
      local meter = 'Show' .. s.switch
      Bang('!SetOption', meter, 'Track', Expand(s.on and 'Fill Color #UiAccent# | StrokeWidth 0' or 'Fill Color #UiTrack# | StrokeWidth 0'))
      Bang('!SetOption', meter, 'KnobOff', s.on and 'Fill Color 0,0,0,0 | StrokeWidth 0' or 'Fill Color 255,255,255 | StrokeWidth 0')
      Bang('!SetOption', meter, 'KnobOn', s.on and 'Fill Color 255,255,255 | StrokeWidth 0' or 'Fill Color 0,0,0,0 | StrokeWidth 0')
      Bang('!UpdateMeter', meter)
    end
  end
  for _, ring in ipairs(order) do
    Bang('!SetOption', 'Nav' .. ring, 'RingLook', Expand(on[ring] and '#UiRing' .. ring .. '#' or '#UiRingOff#'))
    Bang('!SetOption', 'Nav' .. ring .. 'Icon', 'ImageAlpha', on[ring] and '255' or '110')
    Bang('!SetOption', 'Nav' .. ring, 'ToolTipText', on[ring] and '' or 'Off. Its System page turns it on.')
    if SKIN:GetMeter('Nav' .. ring .. 'Tile') then   -- the honeycomb look
      Bang('!SetOption', 'Nav' .. ring .. 'Tile', 'ImageAlpha', (on[ring] or ring == page) and '255' or '110')
      Bang('!UpdateMeter', 'Nav' .. ring .. 'Tile')
    end
    Bang('!UpdateMeter', 'Nav' .. ring)
    Bang('!UpdateMeter', 'Nav' .. ring .. 'Icon')
  end
  Bang(any and '!HideMeterGroup' or '!ShowMeterGroup', 'AllOff')
  Bang('!Redraw')
end

local function DrawIfChanged()
  local now = ''
  for _, s in ipairs(skins) do now = now .. (s.on and '1' or '0') end
  if now ~= before then
    before = now
    Draw()
  end
end

-- A click on a switch
function Toggle(switch)
  for _, s in ipairs(skins) do
    if s.switch == switch then
      local config = Expand('#ROOTCONFIG#') .. '\\' .. s.folder
      if s.on then
        Bang('!DeactivateConfig', config)
        s.on = false
      else
        Bang('!ActivateConfig', config, s.file)
        for _, other in ipairs(skins) do
          if other.folder == s.folder then other.on = (other == s) end
        end
      end
      wait = 1
      DrawIfChanged()
      return
    end
  end
end

function Initialize()
  skins, before, wait = {}, nil, 0
  local i = 1
  while true do
    local ring, switch, folder, number, file =
      SELF:GetOption('Skin' .. i, ''):match('^(.-)|(.-)|(.-)|(%d+)|(.+)$')
    if not ring then break end
    skins[i] = { ring = ring, switch = switch, folder = folder, number = tonumber(number), file = file, on = false }
    i = i + 1
  end
end

function Update()
  if wait > 0 then wait = wait - 1 return 0 end
  local active = ReadActive()
  if not active then return 0 end   -- can't tell: leave everything as it is
  local root = Expand('#ROOTCONFIG#'):lower()
  for _, s in ipairs(skins) do
    s.on = active[root .. '\\' .. s.folder:lower()] == s.number
  end
  DrawIfChanged()
  return 0
end
