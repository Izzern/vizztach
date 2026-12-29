;=================================================================
;-------------------- Settings > Clock > Style -------------------
;=================================================================
; Included by Settings\Rings\Window.inc. The window frame, colors and
; shared text styles are there. SettingsPage.lua marks the picked options.

[Variables]
@includeUserVars=#@#Gauges\Settings\VariablesUser.inc
@includeClockVars=#@#Clock\Settings\VariablesClock.inc
@includeClockUserVars=#@#Clock\Settings\VariablesUser.inc
@includeVarsWeather=#@#Clock\Settings\VariablesWeather.inc
UiSkin=Clock
UiTab=Style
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
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables Selection "#UiSystemPage#" "#@#Settings\Selection.user.inc"][!Refresh]

[TabSystemText]
Meter=String
MeterStyle=UiText
X=(381 * #SettingsScale#)
Y=(38 * #SettingsScale#)
FontSize=(12 * #SettingsScale#)
FontColor=#UiDim#
StringAlign=CENTERCENTER
Text="System"

[TabStyle]
Meter=Shape
X=(434 * #SettingsScale#)
Y=(18 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(80 * #SettingsScale#),(40 * #SettingsScale#),(Min(20, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiAccent# | StrokeWidth 0

[TabStyleText]
Meter=String
MeterStyle=UiText
X=(474 * #SettingsScale#)
Y=(38 * #SettingsScale#)
FontSize=(12 * #SettingsScale#)
FontColor=#UiOnAccent#
StringAlign=CENTERCENTER
StringStyle=BOLD
Text="Style"

;---------------------------- Preview ----------------------------

[PreviewStrip]
Meter=Shape
X=(238 * #SettingsScale#)
Y=(76 * #SettingsScale#)
Shape=Rectangle 0,0,(816 * #SettingsScale#),(158 * #SettingsScale#),(Min(20, #UiRoundCard#) * #SettingsScale#) | Fill Color #UiStrip# | StrokeWidth 0

[PagePreview]
@includePreview=#@#Settings\Rings\Preview-Clock-#ClockLayout#.inc

;----------------------------- Layout ----------------------------

[LabelLayout]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(273 * #SettingsScale#)
Text="Layout"

[SegLayoutTrack]
Meter=Shape
X=(438 * #SettingsScale#)
Y=(255 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(298 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#

[SegLayout1]
Meter=Shape
X=(440 * #SettingsScale#)
Y=(257 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(76 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables ClockLayout "Analog" "#@#Clock\Settings\VariablesUser.user.inc"][!Refresh "#ROOTCONFIG#\Clock"][!Refresh]
ToolTipType=1
ToolTipText="Analog: a clock face with drawn hands, the day and date, and a day/night disc. Click to use it."

[SegLayout1Text]
Meter=String
MeterStyle=UiText
X=(478 * #SettingsScale#)
Y=(273 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Analog"

[SegLayout2]
Meter=Shape
X=(516 * #SettingsScale#)
Y=(257 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(84 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables ClockLayout "CompactDigital" "#@#Clock\Settings\VariablesUser.user.inc"][!Refresh "#ROOTCONFIG#\Clock"][!Refresh]
ToolTipType=1
ToolTipText="Compact: large digital time with the date. Click to use it."

[SegLayout2Text]
Meter=String
MeterStyle=UiText
X=(558 * #SettingsScale#)
Y=(273 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Compact"

[SegLayout3]
Meter=Shape
X=(600 * #SettingsScale#)
Y=(257 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(134 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables ClockLayout "CompactForecast" "#@#Clock\Settings\VariablesUser.user.inc"][!Refresh "#ROOTCONFIG#\Clock"][!Refresh]
ToolTipType=1
ToolTipText="Compact + Forecast: large digital time with the date, over today's weather. Right-click the clock for the forecast. Click to use it."

[SegLayout3Text]
Meter=String
MeterStyle=UiText
X=(667 * #SettingsScale#)
Y=(273 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="With forecast"

;------------------------------ Mode -----------------------------

[LabelMode]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(319 * #SettingsScale#)
Text="Mode"

[SegModeTrack]
Meter=Shape
X=(605 * #SettingsScale#)
Y=(301 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(131 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#

[SegMode1]
Meter=Shape
X=(607 * #SettingsScale#)
Y=(303 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(68 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables ModeClock "Light" "#@#Clock\Settings\VariablesUser.user.inc"][!WriteKeyValue Variables AnalogPrimaryColor "255,255,255" "#@#Clock\Settings\VariablesClock.user.inc"][!WriteKeyValue Variables AnalogSecondaryColor "0,0,0" "#@#Clock\Settings\VariablesClock.user.inc"][!Refresh "#ROOTCONFIG#\Clock"][!Refresh]
ToolTipType=1
ToolTipText="Light clock face"

[SegMode1Text]
Meter=String
MeterStyle=UiText
X=(641 * #SettingsScale#)
Y=(319 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Light"

[SegMode2]
Meter=Shape
X=(675 * #SettingsScale#)
Y=(303 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(59 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables ModeClock "Dark" "#@#Clock\Settings\VariablesUser.user.inc"][!WriteKeyValue Variables AnalogPrimaryColor "0,0,0" "#@#Clock\Settings\VariablesClock.user.inc"][!WriteKeyValue Variables AnalogSecondaryColor "255,255,255" "#@#Clock\Settings\VariablesClock.user.inc"][!Refresh "#ROOTCONFIG#\Clock"][!Refresh]
ToolTipType=1
ToolTipText="Dark clock face"

[SegMode2Text]
Meter=String
MeterStyle=UiText
X=(704.5 * #SettingsScale#)
Y=(319 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Dark"

;--------------------------- Time font ---------------------------

[LabelFont]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(365 * #SettingsScale#)
Text="Time font"

[SegFontTrack]
Meter=Shape
X=(429 * #SettingsScale#)
Y=(347 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(307 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#

[SegFont1]
Meter=Shape
X=(431 * #SettingsScale#)
Y=(349 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(59 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables "FontFace#ClockLayout#" "DSEG7 Classic" "#@#Clock\Settings\VariablesClock.user.inc"][!WriteKeyValue Variables "FontKey#ClockLayout#" "DSEG" "#@#Clock\Settings\VariablesClock.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\Clock"]
ToolTipType=1
ToolTipText="An LCD look, like a digital watch."

[SegFont1Text]
Meter=String
MeterStyle=UiText
X=(460.5 * #SettingsScale#)
Y=(365 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="DSEG"

[SegFont2]
Meter=Shape
X=(490 * #SettingsScale#)
Y=(349 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(76 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables "FontFace#ClockLayout#" "Square Sans Serif 7" "#@#Clock\Settings\VariablesClock.user.inc"][!WriteKeyValue Variables "FontKey#ClockLayout#" "SquareSansSerif7" "#@#Clock\Settings\VariablesClock.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\Clock"]
ToolTipType=1
ToolTipText="A wide, square digital look."

[SegFont2Text]
Meter=String
MeterStyle=UiText
X=(528 * #SettingsScale#)
Y=(365 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Square"

[SegFont3]
Meter=Shape
X=(566 * #SettingsScale#)
Y=(349 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(92 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables "FontFace#ClockLayout#" "Segoe UI" "#@#Clock\Settings\VariablesClock.user.inc"][!WriteKeyValue Variables "FontKey#ClockLayout#" "SegoeUI" "#@#Clock\Settings\VariablesClock.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\Clock"]
ToolTipType=1
ToolTipText="The Windows font. Even, bold numbers."

[SegFont3Text]
Meter=String
MeterStyle=UiText
X=(612 * #SettingsScale#)
Y=(365 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Segoe UI"

[SegFont4]
Meter=Shape
X=(658 * #SettingsScale#)
Y=(349 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(76 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables "FontFace#ClockLayout#" "Roboto" "#@#Clock\Settings\VariablesClock.user.inc"][!WriteKeyValue Variables "FontKey#ClockLayout#" "Roboto" "#@#Clock\Settings\VariablesClock.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\Clock"]
ToolTipType=1
ToolTipText="A clean modern font."

[SegFont4Text]
Meter=String
MeterStyle=UiText
X=(696 * #SettingsScale#)
Y=(365 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Roboto"

;-------------------------- Text offset --------------------------

[LabelOffset]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(411 * #SettingsScale#)
Text="Text offset"

[UnitOffsetX]
Meter=String
MeterStyle=UiText
X=(552.84 * #SettingsScale#)
Y=(411 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
FontColor=#UiDim#
StringAlign=RIGHTCENTER
Text="X"

[BoxOffsetX]
Meter=Shape
X=(562.84 * #SettingsScale#)
Y=(393 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(70 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!TextEdit:Focus InputOffsetX]

[InputOffsetX]
Meter=TextEdit
MeterStyle=UiInput
X=(597.84 * #SettingsScale#)
Y=(401 * #SettingsScale#)
W=(50 * #SettingsScale#)
InitialText=#ClockTextX#
InputFilter=Decimal
OnSubmitAction=[!WriteKeyValue Variables ClockTextX "[$Input]" "#@#Clock\Settings\VariablesClock.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\Clock"]
OnDismissAction=[!TextEdit:Reset InputOffsetX]
ToolTipType=1
ToolTipText="Moves the time and date left or right. Press Enter to save, or click away to cancel."

[UnitOffsetY]
Meter=String
MeterStyle=UiText
X=(656 * #SettingsScale#)
Y=(411 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
FontColor=#UiDim#
StringAlign=RIGHTCENTER
Text="Y"

[BoxOffsetY]
Meter=Shape
X=(666 * #SettingsScale#)
Y=(393 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(70 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!TextEdit:Focus InputOffsetY]

[InputOffsetY]
Meter=TextEdit
MeterStyle=UiInput
X=(701 * #SettingsScale#)
Y=(401 * #SettingsScale#)
W=(50 * #SettingsScale#)
InitialText=#ClockTextY#
InputFilter=Decimal
OnSubmitAction=[!WriteKeyValue Variables ClockTextY "[$Input]" "#@#Clock\Settings\VariablesClock.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\Clock"]
OnDismissAction=[!TextEdit:Reset InputOffsetY]
ToolTipType=1
ToolTipText="Moves the time and date up or down. Press Enter to save, or click away to cancel."

;-------------------------- Text colors --------------------------

[LabelTextColors]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(465 * #SettingsScale#)
Text="Text"

[SwatchFontColorTime]
Meter=Shape
X=(309 * #SettingsScale#)
Y=(445 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #FontColorTime#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('FontColorTime')"]
ToolTipType=1
ToolTipText="The time."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchFontColorTimeText]
Meter=String
MeterStyle=UiText
X=(329 * #SettingsScale#)
Y=(492 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Time"

[SwatchFontEffectColorTime]
Meter=Shape
X=(367 * #SettingsScale#)
Y=(445 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #FontEffectColorTime#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('FontEffectColorTime')"]
ToolTipType=1
ToolTipText="The glow around the time."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchFontEffectColorTimeText]
Meter=String
MeterStyle=UiText
X=(387 * #SettingsScale#)
Y=(492 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Glow"

[SwatchFontColorSeconds]
Meter=Shape
X=(425 * #SettingsScale#)
Y=(445 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #FontColorSeconds#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('FontColorSeconds')"]
ToolTipType=1
ToolTipText="The seconds and AM/PM."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchFontColorSecondsText]
Meter=String
MeterStyle=UiText
X=(445 * #SettingsScale#)
Y=(492 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Seconds"

[SwatchFontEffectColorSeconds]
Meter=Shape
X=(483 * #SettingsScale#)
Y=(445 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #FontEffectColorSeconds#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('FontEffectColorSeconds')"]
ToolTipType=1
ToolTipText="The glow around the seconds and AM/PM."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchFontEffectColorSecondsText]
Meter=String
MeterStyle=UiText
X=(503 * #SettingsScale#)
Y=(492 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Glow"

[SwatchFontColorDate]
Meter=Shape
X=(541 * #SettingsScale#)
Y=(445 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #FontColorDate#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('FontColorDate')"]
ToolTipType=1
ToolTipText="The date, on every layout."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchFontColorDateText]
Meter=String
MeterStyle=UiText
X=(561 * #SettingsScale#)
Y=(492 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Date"

[SwatchFontEffectColorDate]
Meter=Shape
X=(599 * #SettingsScale#)
Y=(445 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #FontEffectColorDate#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('FontEffectColorDate')"]
ToolTipType=1
ToolTipText="The glow around the date."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchFontEffectColorDateText]
Meter=String
MeterStyle=UiText
X=(619 * #SettingsScale#)
Y=(492 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Glow"

;-------------------------- Hands colors -------------------------

[LabelHandsColors]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(527 * #SettingsScale#)
Text="Hands"

[SwatchHandColorHour]
Meter=Shape
X=(309 * #SettingsScale#)
Y=(507 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #HandColorHour#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('HandColorHour')"]
ToolTipType=1
ToolTipText="The hour hand."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchHandColorHourText]
Meter=String
MeterStyle=UiText
X=(329 * #SettingsScale#)
Y=(554 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Hour"

[SwatchHandColorMinute]
Meter=Shape
X=(367 * #SettingsScale#)
Y=(507 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #HandColorMinute#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('HandColorMinute')"]
ToolTipType=1
ToolTipText="The minute hand."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchHandColorMinuteText]
Meter=String
MeterStyle=UiText
X=(387 * #SettingsScale#)
Y=(554 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Minute"

[SwatchHandColorSecond]
Meter=Shape
X=(425 * #SettingsScale#)
Y=(507 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #HandColorSecond#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('HandColorSecond')"]
ToolTipType=1
ToolTipText="The second hand."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchHandColorSecondText]
Meter=String
MeterStyle=UiText
X=(445 * #SettingsScale#)
Y=(554 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Second"

[SwatchAnalogSecondaryColor]
Meter=Shape
X=(483 * #SettingsScale#)
Y=(507 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #AnalogSecondaryColor#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('AnalogSecondaryColor')"]
ToolTipType=1
ToolTipText="The outline of the hands and the clock's edge, on every layout."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchAnalogSecondaryColorText]
Meter=String
MeterStyle=UiText
X=(503 * #SettingsScale#)
Y=(554 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Outline"

;------------ Washes over options that are not in use ------------

[OffFont]
Meter=Shape
Group=OffText
X=(232 * #SettingsScale#)
Y=(343 * #SettingsScale#)
Shape=Rectangle 0,0,(512 * #SettingsScale#),(90 * #SettingsScale#),(6 * #SettingsScale#) | Fill Color #UiWindow#,185 | StrokeWidth 0
Hidden=1
LeftMouseUpAction=[!Redraw]
ToolTipType=1
ToolTipText="The Analog clock has no time text. Pick a Compact layout to use these."

[OffTime]
Meter=Shape
Group=OffText
X=(300 * #SettingsScale#)
Y=(443 * #SettingsScale#)
Shape=Rectangle 0,0,(232 * #SettingsScale#),(60 * #SettingsScale#),(6 * #SettingsScale#) | Fill Color #UiWindow#,185 | StrokeWidth 0
Hidden=1
LeftMouseUpAction=[!Redraw]
ToolTipType=1
ToolTipText="The Analog clock has no time text."

[OffHands]
Meter=Shape
Group=OffHands
X=(300 * #SettingsScale#)
Y=(505 * #SettingsScale#)
Shape=Rectangle 0,0,(174 * #SettingsScale#),(60 * #SettingsScale#),(6 * #SettingsScale#) | Fill Color #UiWindow#,185 | StrokeWidth 0
Hidden=1
LeftMouseUpAction=[!Redraw]
ToolTipType=1
ToolTipText="Only the Analog clock has hands."

;------------------------ The page script ------------------------

; Choice: control|variable|values. Color: variable|name|skins to refresh|file|Auto kind.
[SettingsPage]
Measure=Script
ScriptFile=#@#Scripts\SettingsPage.lua
UpdateDivider=-1
Choice1=Layout|ClockLayout|Analog|CompactDigital|CompactForecast
Choice2=Mode|ModeClock|Light|Dark
Choice3=Font|FontKey+ClockLayout|DSEG|SquareSansSerif7|SegoeUI|Roboto
Show1=OffText|ClockLayout|Analog
Show2=OffHands|ClockLayout|!Analog
PickName=UiPickClock
Color1=FontColorTime|Time color|K|Clock\Settings\VariablesClock.user.inc|
Color2=FontEffectColorTime|Time glow|K|Clock\Settings\VariablesClock.user.inc|
Color3=FontColorSeconds|Seconds color|K|Clock\Settings\VariablesClock.user.inc|
Color4=FontEffectColorSeconds|Seconds glow|K|Clock\Settings\VariablesClock.user.inc|
Color5=FontColorDate|Date color|K|Clock\Settings\VariablesClock.user.inc|
Color6=FontEffectColorDate|Date glow|K|Clock\Settings\VariablesClock.user.inc|
Color7=HandColorHour|Hour hand|K|Clock\Settings\VariablesUser.user.inc|
Color8=HandColorMinute|Minute hand|K|Clock\Settings\VariablesUser.user.inc|
Color9=HandColorSecond|Second hand|K|Clock\Settings\VariablesUser.user.inc|
Color10=AnalogSecondaryColor|Outline|K|Clock\Settings\VariablesClock.user.inc|
RefreshK=Clock

;-------------------------- Color editor -------------------------

[PageColorEditor]
@includeColorEditor=#@#Settings\Rings\ColorEditor.inc

;------------------------ Restore defaults -----------------------

[ResetClock]
Measure=Script
ScriptFile=#@#Scripts\ResetUserFiles.lua
Files=Clock\Settings\VariablesUser.user.inc|Clock\Settings\VariablesClock.user.inc|Clock\Settings\VariablesWeather.user.inc
UpdateDivider=-1
