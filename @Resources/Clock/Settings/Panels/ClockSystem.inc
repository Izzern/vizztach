;=================================================================
;------------------- Settings > Clock > System -------------------
;=================================================================
; Included by Settings\Rings\Window.inc. The window frame, colors and
; shared text styles are there. SettingsPage.lua marks the picked options.

[Variables]
@includeUserVars=#@#Gauges\Settings\VariablesUser.inc
@includeClockVars=#@#Clock\Settings\VariablesClock.inc
@includeClockUserVars=#@#Clock\Settings\VariablesUser.inc
@includeVarsWeather=#@#Clock\Settings\VariablesWeather.inc
UiSkin=Clock
UiTab=System
UiSkinAccent=252,186,4
@includeUiAccent=#@#Settings\Rings\Accent-#UiTheme#.inc
UiSystemPage=Clock\Settings\Panels\ClockSystem
UiStylePage=Clock\Settings\Panels\ClockStyle
UiResetText=The style, colors, size and location go back to how they shipped.
UiResetAction=[!CommandMeasure ResetClock "Reset()"][!Refresh "#ROOTCONFIG#\Clock"][!Refresh]

;------------------------- Title and tabs ------------------------

[PageTitle]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(38 * #SettingsScale#)
FontSize=(18.75 * #SettingsScale#)
StringStyle=BOLD
Text="Clock"

[TabSystem]
Meter=Shape
X=(332 * #SettingsScale#)
Y=(18 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(98 * #SettingsScale#),(40 * #SettingsScale#),(Min(20, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiAccent# | StrokeWidth 0

[TabSystemText]
Meter=String
MeterStyle=UiText
X=(381 * #SettingsScale#)
Y=(38 * #SettingsScale#)
FontSize=(12 * #SettingsScale#)
FontColor=#UiOnAccent#
StringAlign=CENTERCENTER
StringStyle=BOLD
Text="System"

[TabStyle]
Meter=Shape
X=(434 * #SettingsScale#)
Y=(18 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(80 * #SettingsScale#),(40 * #SettingsScale#),(Min(20, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables Selection "#UiStylePage#" "#@#Settings\Selection.user.inc"][!Refresh]

[TabStyleText]
Meter=String
MeterStyle=UiText
X=(474 * #SettingsScale#)
Y=(38 * #SettingsScale#)
FontSize=(12 * #SettingsScale#)
FontColor=#UiDim#
StringAlign=CENTERCENTER
Text="Style"

;---------------------------- Preview ----------------------------

[PreviewStrip]
Meter=Shape
X=(238 * #SettingsScale#)
Y=(76 * #SettingsScale#)
Shape=Rectangle 0,0,(816 * #SettingsScale#),(158 * #SettingsScale#),(Min(20, #UiRoundCard#) * #SettingsScale#) | Fill Color #UiStrip# | StrokeWidth 0

[PagePreview]
@includePreview=#@#Settings\Rings\Preview-Clock-#ClockLayout#.inc

;--- Show on desktop: MeterSwitches.lua turns these on and off ---

[LabelShow]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(273 * #SettingsScale#)
Text="Show on desktop"

[ShowClock]
Meter=Shape
X=(968 * #SettingsScale#)
Y=(259 * #SettingsScale#)
Shape=Rectangle 0,0,(86 * #SettingsScale#),(28 * #SettingsScale#) | Fill Color 0,0,0,1 | StrokeWidth 0
Shape2=Rectangle 0,(3 * #SettingsScale#),(40 * #SettingsScale#),(22 * #SettingsScale#),(Min(11, #UiRound#) * #SettingsScale#) | Extend Track
Shape3=#UiDot11_14_8# | Extend KnobOff
Shape4=#UiDot29_14_8# | Extend KnobOn
Track=Fill Color #UiTrack# | StrokeWidth 0
KnobOff=Fill Color 255,255,255 | StrokeWidth 0
KnobOn=Fill Color 0,0,0,0 | StrokeWidth 0
LeftMouseUpAction=[!CommandMeasure MeterSwitches "Toggle('Clock')"]
ToolTipType=1
ToolTipText="Turn the clock on or off. Off only hides it: it keeps its settings and its place."
Hex11_14_8=(11 * #SettingsScale#),(5 * #SettingsScale#) | LineTo (18.79 * #SettingsScale#),(9.5 * #SettingsScale#) | LineTo (18.79 * #SettingsScale#),(18.5 * #SettingsScale#) | LineTo (11 * #SettingsScale#),(23 * #SettingsScale#) | LineTo (3.21 * #SettingsScale#),(18.5 * #SettingsScale#) | LineTo (3.21 * #SettingsScale#),(9.5 * #SettingsScale#) | ClosePath 1
Hex29_14_8=(29 * #SettingsScale#),(5 * #SettingsScale#) | LineTo (36.79 * #SettingsScale#),(9.5 * #SettingsScale#) | LineTo (36.79 * #SettingsScale#),(18.5 * #SettingsScale#) | LineTo (29 * #SettingsScale#),(23 * #SettingsScale#) | LineTo (21.21 * #SettingsScale#),(18.5 * #SettingsScale#) | LineTo (21.21 * #SettingsScale#),(9.5 * #SettingsScale#) | ClosePath 1

[ShowClockText]
Meter=String
MeterStyle=UiText
X=(1016 * #SettingsScale#)
Y=(273 * #SettingsScale#)
Text="Clock"

;---------------------------- Location ---------------------------

[LabelLocation]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(319 * #SettingsScale#)
Text="Location"

[UnitLat]
Meter=String
MeterStyle=UiText
X=(745.55 * #SettingsScale#)
Y=(319 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
FontColor=#UiDim#
StringAlign=RIGHTCENTER
Text="Latitude"

[BoxLat]
Meter=Shape
X=(755.55 * #SettingsScale#)
Y=(301 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(104 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!TextEdit:Focus InputLat]

[InputLat]
Meter=TextEdit
MeterStyle=UiInput
X=(807.55 * #SettingsScale#)
Y=(309 * #SettingsScale#)
W=(84 * #SettingsScale#)
InitialText=#Latitude#
InputFilter=Decimal
OnSubmitAction=[!WriteKeyValue Variables Latitude "[$Input]" "#@#Clock\Settings\VariablesWeather.user.inc"][!WriteKeyValue Variables LocationName "" "#@#Clock\Settings\VariablesWeather.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\Clock"]
OnDismissAction=[!TextEdit:Reset InputLat]
ToolTipType=1
ToolTipText="North is positive, south is negative. Press Enter to save, or click away to cancel."

[UnitLong]
Meter=String
MeterStyle=UiText
X=(940 * #SettingsScale#)
Y=(319 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
FontColor=#UiDim#
StringAlign=RIGHTCENTER
Text="Longitude"

[BoxLong]
Meter=Shape
X=(950 * #SettingsScale#)
Y=(301 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(104 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!TextEdit:Focus InputLong]

[InputLong]
Meter=TextEdit
MeterStyle=UiInput
X=(1002 * #SettingsScale#)
Y=(309 * #SettingsScale#)
W=(84 * #SettingsScale#)
InitialText=#Longitude#
InputFilter=Decimal
OnSubmitAction=[!WriteKeyValue Variables Longitude "[$Input]" "#@#Clock\Settings\VariablesWeather.user.inc"][!WriteKeyValue Variables LocationName "" "#@#Clock\Settings\VariablesWeather.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\Clock"]
OnDismissAction=[!TextEdit:Reset InputLong]
ToolTipType=1
ToolTipText="East is positive, west is negative. Press Enter to save, or click away to cancel."

;-------------------------- City search --------------------------

[LabelCity]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(365 * #SettingsScale#)
Text="City"

[CityName]
Meter=String
MeterStyle=UiText
X=(345 * #SettingsScale#)
Y=(365 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
FontColor=#UiDim#
Text="#LocationName#"
W=(520 * #SettingsScale#)
H=(22 * #SettingsScale#)
ClipString=1

[SearchCity]
Meter=Shape
X=(924 * #SettingsScale#)
Y=(347 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(130 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!CommandMeasure MeasureLocationPopup "Run"]
ToolTipType=1
ToolTipText="Open live city & ZIP code search window"

[SearchCityText]
Meter=String
MeterStyle=UiText
X=(989 * #SettingsScale#)
Y=(365 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Search City"

[MeasureLocationPopup]
Measure=RunCommand
Program=PowerShell
Parameter=-NoProfile -ExecutionPolicy Bypass -WindowStyle Hidden -File "#@#Clock\Scripts\LocationSearch.ps1"
ShowWindow=1
OutputType=ANSI
UpdateDivider=-1
FinishAction=[!Refresh][!Refresh "#ROOTCONFIG#\Clock"]

[];===============================================================
;-------------------------- Weather Icons ------------------------
;=================================================================

;------------------------- Weather icons -------------------------

[LabelIcons]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(411 * #SettingsScale#)
Text="Weather icons"

[SegIconsTrack]
Meter=Shape
X=(865 * #SettingsScale#)
Y=(393 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(189 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#

[SegIcons1]
Meter=Shape
X=(867 * #SettingsScale#)
Y=(395 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(84 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables WeatherIcons "Weather" "#@#Clock\Settings\VariablesWeather.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\Clock"]
ToolTipType=1
ToolTipText="Izzern's own weather icons"

[SegIcons1Text]
Meter=String
MeterStyle=UiText
X=(909 * #SettingsScale#)
Y=(411 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Classic"

[SegIcons2]
Meter=Shape
X=(951 * #SettingsScale#)
Y=(395 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(101 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables WeatherIcons "Meteocons" "#@#Clock\Settings\VariablesWeather.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\Clock"]
ToolTipType=1
ToolTipText="Meteocons by Bas Milius (MIT licence)"

[SegIcons2Text]
Meter=String
MeterStyle=UiText
X=(1001.5 * #SettingsScale#)
Y=(411 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Meteocons"

;----------------------------- Scale -----------------------------

[LabelScale]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(457 * #SettingsScale#)
Text="Scale"

[BoxScale]
Meter=Shape
X=(978 * #SettingsScale#)
Y=(439 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(76 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!TextEdit:Focus InputScale]

[InputScale]
Meter=TextEdit
MeterStyle=UiInput
X=(1016 * #SettingsScale#)
Y=(447 * #SettingsScale#)
W=(56 * #SettingsScale#)
InitialText=#Scale#
InputFilter=Decimal
OnSubmitAction=[!WriteKeyValue Variables Scale "[$Input]" "#@#Clock\Settings\VariablesUser.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\Clock"]
OnDismissAction=[!TextEdit:Reset InputScale]
ToolTipType=1
ToolTipText="Size of the Clock. 1 is normal, 0.5 is half, 2 is double. Press Enter to save, or click away to cancel."

;------------------------ The page script ------------------------

; Choice: control|variable|values. Color: variable|name|skins to refresh|file|Auto kind.
[SettingsPage]
Measure=Script
ScriptFile=#@#Scripts\SettingsPage.lua
UpdateDivider=-1
Choice1=Icons|WeatherIcons|Weather|Meteocons

;------------------------ Restore defaults -----------------------

[ResetClock]
Measure=Script
ScriptFile=#@#Scripts\ResetUserFiles.lua
Files=Clock\Settings\VariablesUser.user.inc|Clock\Settings\VariablesClock.user.inc|Clock\Settings\VariablesWeather.user.inc
UpdateDivider=-1
