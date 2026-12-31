;=================================================================
;------------------- Settings > Monitor > Style ------------------
;=================================================================
; Included by Settings\Rings\Window.inc. The window frame, colors and
; shared text styles are there. SettingsPage.lua marks the picked options.

[Variables]
@includeGaugeVars=#@#Gauges\Settings\VariablesGauges.inc
@includeHardware=#@#Gauges\Settings\VariablesHardware.inc
@includeUserVars=#@#Gauges\Settings\VariablesUser.inc
@includeMeasures=#@#Gauges\Settings\Measures.inc
UiSkin=Monitor
UiTab=Style
UiSkinAccent=0,187,249
@includeUiAccent=#@#Settings\Rings\Accent-#UiTheme#.inc
UiSystemPage=Gauges\Settings\Panels\GaugesSystem
UiStylePage=Gauges\Settings\Panels\GaugesStyle
UiResetText=Every Monitor setting goes back to how it shipped.
UiResetAction=[!CommandMeasure Defaults "Execute 1"]

;------------------------- Title and tabs ------------------------

[PageTitle]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(38 * #SettingsScale#)
FontSize=(18.75 * #SettingsScale#)
StringStyle=BOLD
Text="Monitor"

[TabSystem]
Meter=Shape
X=(358 * #SettingsScale#)
Y=(18 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(98 * #SettingsScale#),(40 * #SettingsScale#),(Min(20, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables Selection "#UiSystemPage#" "#@#Settings\Selection.user.inc"][!Refresh]

[TabSystemText]
Meter=String
MeterStyle=UiText
X=(407 * #SettingsScale#)
Y=(38 * #SettingsScale#)
FontSize=(12 * #SettingsScale#)
FontColor=#UiDim#
StringAlign=CENTERCENTER
Text="System"

[TabStyle]
Meter=Shape
X=(460 * #SettingsScale#)
Y=(18 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(80 * #SettingsScale#),(40 * #SettingsScale#),(Min(20, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiAccent# | StrokeWidth 0

[TabStyleText]
Meter=String
MeterStyle=UiText
X=(500 * #SettingsScale#)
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
@includePreview=#@#Settings\Rings\Preview-Monitor-#ActiveStyle#.inc

; Auto text colors point here
[MeasureColor]
Measure=String
String=#UiText#
UpdateDivider=-1

;-------------------------- Percent font -------------------------

[LabelPercentFont]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(273 * #SettingsScale#)
Text="Percent font"

[SegPercentFontTrack]
Meter=Shape
X=(496 * #SettingsScale#)
Y=(255 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(240 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#

[SegPercentFont1]
Meter=Shape
X=(498 * #SettingsScale#)
Y=(257 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(92 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables FontFacePerct "Segoe UI" "#@#Gauges\Settings\VariablesUser.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\cpu usage"][!Refresh "#ROOTCONFIG#\gpu usage"][!Refresh "#ROOTCONFIG#\vram usage"][!Refresh "#ROOTCONFIG#\memory usage"][!Refresh "#ROOTCONFIG#\disk usage"][!Refresh "#ROOTCONFIG#\battery"]
ToolTipType=1
ToolTipText="The Windows font. Even, bold numbers."

[SegPercentFont1Text]
Meter=String
MeterStyle=UiText
X=(544 * #SettingsScale#)
Y=(273 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Segoe UI"

[SegPercentFont2]
Meter=Shape
X=(590 * #SettingsScale#)
Y=(257 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(76 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables FontFacePerct "Roboto" "#@#Gauges\Settings\VariablesUser.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\cpu usage"][!Refresh "#ROOTCONFIG#\gpu usage"][!Refresh "#ROOTCONFIG#\vram usage"][!Refresh "#ROOTCONFIG#\memory usage"][!Refresh "#ROOTCONFIG#\disk usage"][!Refresh "#ROOTCONFIG#\battery"]
ToolTipType=1
ToolTipText="Clean and modern. Bundled with the skins."

[SegPercentFont2Text]
Meter=String
MeterStyle=UiText
X=(628 * #SettingsScale#)
Y=(273 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Roboto"

[SegPercentFont3]
Meter=Shape
X=(666 * #SettingsScale#)
Y=(257 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(68 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables FontFacePerct "Arial" "#@#Gauges\Settings\VariablesUser.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\cpu usage"][!Refresh "#ROOTCONFIG#\gpu usage"][!Refresh "#ROOTCONFIG#\vram usage"][!Refresh "#ROOTCONFIG#\memory usage"][!Refresh "#ROOTCONFIG#\disk usage"][!Refresh "#ROOTCONFIG#\battery"]
ToolTipType=1
ToolTipText="Simple and familiar."

[SegPercentFont3Text]
Meter=String
MeterStyle=UiText
X=(700 * #SettingsScale#)
Y=(273 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Arial"

;--------------------------- Temp font ---------------------------

[LabelTempFont]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(315 * #SettingsScale#)
Text="Temp font"

[SegTempFontTrack]
Meter=Shape
X=(496 * #SettingsScale#)
Y=(297 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(240 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#

[SegTempFont1]
Meter=Shape
X=(498 * #SettingsScale#)
Y=(299 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(92 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables FontFaceTemp "Segoe UI" "#@#Gauges\Settings\VariablesUser.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\cpu temp"][!Refresh "#ROOTCONFIG#\gpu temp"][!Refresh "#ROOTCONFIG#\network usage"]
ToolTipType=1
ToolTipText="The Windows font. Even, bold numbers."

[SegTempFont1Text]
Meter=String
MeterStyle=UiText
X=(544 * #SettingsScale#)
Y=(315 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Segoe UI"

[SegTempFont2]
Meter=Shape
X=(590 * #SettingsScale#)
Y=(299 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(76 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables FontFaceTemp "Roboto" "#@#Gauges\Settings\VariablesUser.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\cpu temp"][!Refresh "#ROOTCONFIG#\gpu temp"][!Refresh "#ROOTCONFIG#\network usage"]
ToolTipType=1
ToolTipText="Clean and modern. Bundled with the skins."

[SegTempFont2Text]
Meter=String
MeterStyle=UiText
X=(628 * #SettingsScale#)
Y=(315 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Roboto"

[SegTempFont3]
Meter=Shape
X=(666 * #SettingsScale#)
Y=(299 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(68 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables FontFaceTemp "Arial" "#@#Gauges\Settings\VariablesUser.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\cpu temp"][!Refresh "#ROOTCONFIG#\gpu temp"][!Refresh "#ROOTCONFIG#\network usage"]
ToolTipType=1
ToolTipText="Simple and familiar."

[SegTempFont3Text]
Meter=String
MeterStyle=UiText
X=(700 * #SettingsScale#)
Y=(315 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Arial"

;-------------------------- Text offset --------------------------

[LabelOffset]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(357 * #SettingsScale#)
Text="Text offset"

[UnitOffsetX]
Meter=String
MeterStyle=UiText
X=(552.84 * #SettingsScale#)
Y=(357 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
FontColor=#UiDim#
StringAlign=RIGHTCENTER
Text="X"

[BoxOffsetX]
Meter=Shape
X=(562.84 * #SettingsScale#)
Y=(339 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(70 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!TextEdit:Focus InputOffsetX]

[InputOffsetX]
Meter=TextEdit
MeterStyle=UiInput
X=(597.84 * #SettingsScale#)
Y=(347 * #SettingsScale#)
W=(50 * #SettingsScale#)
InitialText=#TextGaugeX#
InputFilter=Decimal
OnSubmitAction=[!WriteKeyValue Variables TextGaugeX "[$Input]" "#@#Gauges\Settings\VariablesUser.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\cpu usage"][!Refresh "#ROOTCONFIG#\gpu usage"][!Refresh "#ROOTCONFIG#\vram usage"][!Refresh "#ROOTCONFIG#\cpu temp"][!Refresh "#ROOTCONFIG#\gpu temp"][!Refresh "#ROOTCONFIG#\memory usage"][!Refresh "#ROOTCONFIG#\disk usage"][!Refresh "#ROOTCONFIG#\battery"][!Refresh "#ROOTCONFIG#\network usage"][!Refresh "#ROOTCONFIG#\fps Counter"]
OnDismissAction=[!TextEdit:Reset InputOffsetX]
ToolTipType=1
ToolTipText="Moves the numbers inside every gauge left or right. Press Enter to save, or click away to cancel."

[UnitOffsetY]
Meter=String
MeterStyle=UiText
X=(656 * #SettingsScale#)
Y=(357 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
FontColor=#UiDim#
StringAlign=RIGHTCENTER
Text="Y"

[BoxOffsetY]
Meter=Shape
X=(666 * #SettingsScale#)
Y=(339 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(70 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!TextEdit:Focus InputOffsetY]

[InputOffsetY]
Meter=TextEdit
MeterStyle=UiInput
X=(701 * #SettingsScale#)
Y=(347 * #SettingsScale#)
W=(50 * #SettingsScale#)
InitialText=#TextGaugeY#
InputFilter=Decimal
OnSubmitAction=[!WriteKeyValue Variables TextGaugeY "[$Input]" "#@#Gauges\Settings\VariablesUser.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\cpu usage"][!Refresh "#ROOTCONFIG#\gpu usage"][!Refresh "#ROOTCONFIG#\vram usage"][!Refresh "#ROOTCONFIG#\cpu temp"][!Refresh "#ROOTCONFIG#\gpu temp"][!Refresh "#ROOTCONFIG#\memory usage"][!Refresh "#ROOTCONFIG#\disk usage"][!Refresh "#ROOTCONFIG#\battery"][!Refresh "#ROOTCONFIG#\network usage"][!Refresh "#ROOTCONFIG#\fps Counter"]
OnDismissAction=[!TextEdit:Reset InputOffsetY]
ToolTipType=1
ToolTipText="Moves the numbers inside every gauge up or down. Press Enter to save, or click away to cancel."

;-------- Auto or one color, for the text and for the bar --------

[LabelPercent]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(399 * #SettingsScale#)
Text="Percent color"

[UnitPercentText]
Meter=String
MeterStyle=UiText
X=(386 * #SettingsScale#)
Y=(399 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
FontColor=#UiDim#
StringAlign=RIGHTCENTER
Text="Text"

[SegPercentTextTrack]
Meter=Shape
X=(396 * #SettingsScale#)
Y=(381 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(140 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#

[SegPercentText1]
Meter=Shape
X=(398 * #SettingsScale#)
Y=(383 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(50 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!CommandMeasure SettingsPage "TextColor('FontColorPerct', 'auto')"]
ToolTipType=1
ToolTipText="Auto: the percent numbers take the color of the level they are at."

[SegPercentText1Text]
Meter=String
MeterStyle=UiText
X=(423 * #SettingsScale#)
Y=(399 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Auto"

[SegPercentText2]
Meter=Shape
X=(448 * #SettingsScale#)
Y=(383 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(86 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!CommandMeasure SettingsPage "TextColor('FontColorPerct', 'one')"]
ToolTipType=1
ToolTipText="One color: the percent numbers take the same color all the time. Pick it below."

[SegPercentText2Text]
Meter=String
MeterStyle=UiText
X=(491 * #SettingsScale#)
Y=(399 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="One color"

[UnitPercentBar]
Meter=String
MeterStyle=UiText
X=(586 * #SettingsScale#)
Y=(399 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
FontColor=#UiDim#
StringAlign=RIGHTCENTER
Text="Bar"

[SegPercentBarTrack]
Meter=Shape
X=(596 * #SettingsScale#)
Y=(381 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(140 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#

[SegPercentBar1]
Meter=Shape
X=(598 * #SettingsScale#)
Y=(383 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(50 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!CommandMeasure SettingsPage "TextColor('RingColorPerct', 'auto')"]
ToolTipType=1
ToolTipText="Auto: the rings or honeycombs of the percent gauges take the color of the level they are at."

[SegPercentBar1Text]
Meter=String
MeterStyle=UiText
X=(623 * #SettingsScale#)
Y=(399 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Auto"

[SegPercentBar2]
Meter=Shape
X=(648 * #SettingsScale#)
Y=(383 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(86 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!CommandMeasure SettingsPage "TextColor('RingColorPerct', 'one')"]
ToolTipType=1
ToolTipText="One color: the rings or honeycombs of the percent gauges take the same color all the time. Pick it below."

[SegPercentBar2Text]
Meter=String
MeterStyle=UiText
X=(691 * #SettingsScale#)
Y=(399 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="One color"

[LabelTemp]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(441 * #SettingsScale#)
Text="Temp color"

[UnitTempText]
Meter=String
MeterStyle=UiText
X=(386 * #SettingsScale#)
Y=(441 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
FontColor=#UiDim#
StringAlign=RIGHTCENTER
Text="Text"

[SegTempTextTrack]
Meter=Shape
X=(396 * #SettingsScale#)
Y=(423 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(140 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#

[SegTempText1]
Meter=Shape
X=(398 * #SettingsScale#)
Y=(425 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(50 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!CommandMeasure SettingsPage "TextColor('FontColorTemp', 'auto')"]
ToolTipType=1
ToolTipText="Auto: the temperature numbers take the color of the level they are at."

[SegTempText1Text]
Meter=String
MeterStyle=UiText
X=(423 * #SettingsScale#)
Y=(441 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Auto"

[SegTempText2]
Meter=Shape
X=(448 * #SettingsScale#)
Y=(425 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(86 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!CommandMeasure SettingsPage "TextColor('FontColorTemp', 'one')"]
ToolTipType=1
ToolTipText="One color: the temperature numbers take the same color all the time. Pick it below."

[SegTempText2Text]
Meter=String
MeterStyle=UiText
X=(491 * #SettingsScale#)
Y=(441 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="One color"

[UnitTempBar]
Meter=String
MeterStyle=UiText
X=(586 * #SettingsScale#)
Y=(441 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
FontColor=#UiDim#
StringAlign=RIGHTCENTER
Text="Bar"

[SegTempBarTrack]
Meter=Shape
X=(596 * #SettingsScale#)
Y=(423 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(140 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#

[SegTempBar1]
Meter=Shape
X=(598 * #SettingsScale#)
Y=(425 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(50 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!CommandMeasure SettingsPage "TextColor('RingColorTemp', 'auto')"]
ToolTipType=1
ToolTipText="Auto: the rings or honeycombs of the temperature gauges, and the Network honeycomb, take the color of the level they are at."

[SegTempBar1Text]
Meter=String
MeterStyle=UiText
X=(623 * #SettingsScale#)
Y=(441 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Auto"

[SegTempBar2]
Meter=Shape
X=(648 * #SettingsScale#)
Y=(425 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(86 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!CommandMeasure SettingsPage "TextColor('RingColorTemp', 'one')"]
ToolTipType=1
ToolTipText="One color: the rings or honeycombs of the temperature gauges, and the Network honeycomb, take the same color all the time. Pick it below."

[SegTempBar2Text]
Meter=String
MeterStyle=UiText
X=(691 * #SettingsScale#)
Y=(441 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="One color"

;------------------------- Percent colors ------------------------

[LabelPercentColors]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(491 * #SettingsScale#)
Text="Percent"

[SwatchPercentLevel1]
Meter=Shape
X=(309 * #SettingsScale#)
Y=(471 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #PercentLevel1#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('PercentLevel1')"]
ToolTipType=1
ToolTipText="Up to 60%."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchPercentLevel1Text]
Meter=String
MeterStyle=UiText
X=(329 * #SettingsScale#)
Y=(518 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Level 1"

[SwatchPercentLevel2]
Meter=Shape
X=(367 * #SettingsScale#)
Y=(471 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #PercentLevel2#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('PercentLevel2')"]
ToolTipType=1
ToolTipText="61 to 80%."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchPercentLevel2Text]
Meter=String
MeterStyle=UiText
X=(387 * #SettingsScale#)
Y=(518 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Level 2"

[SwatchPercentLevel3]
Meter=Shape
X=(425 * #SettingsScale#)
Y=(471 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #PercentLevel3#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('PercentLevel3')"]
ToolTipType=1
ToolTipText="81 to 95%."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchPercentLevel3Text]
Meter=String
MeterStyle=UiText
X=(445 * #SettingsScale#)
Y=(518 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Level 3"

[SwatchPercentLevel4]
Meter=Shape
X=(483 * #SettingsScale#)
Y=(471 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #PercentLevel4#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('PercentLevel4')"]
ToolTipType=1
ToolTipText="Above 95%."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchPercentLevel4Text]
Meter=String
MeterStyle=UiText
X=(503 * #SettingsScale#)
Y=(518 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Level 4"

[SwatchFontColorPerct]
Meter=Shape
X=(541 * #SettingsScale#)
Y=(471 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #FontColorPerct#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('FontColorPerct')"]
ToolTipType=1
ToolTipText="The percent numbers. Auto follows the gauge level."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchFontColorPerctAuto]
Meter=String
MeterStyle=UiText
X=(561 * #SettingsScale#)
Y=(491 * #SettingsScale#)
FontSize=(8.25 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Auto"
Hidden=1

[SwatchFontColorPerctText]
Meter=String
MeterStyle=UiText
X=(561 * #SettingsScale#)
Y=(518 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Text"

[SwatchRingColorPerct]
Meter=Shape
X=(599 * #SettingsScale#)
Y=(471 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #RingColorPerct#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('RingColorPerct')"]
ToolTipType=1
ToolTipText="The ring or honeycomb of the percent gauges. Auto follows the gauge level."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchRingColorPerctAuto]
Meter=String
MeterStyle=UiText
X=(619 * #SettingsScale#)
Y=(491 * #SettingsScale#)
FontSize=(8.25 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Auto"
Hidden=1

[SwatchRingColorPerctText]
Meter=String
MeterStyle=UiText
X=(619 * #SettingsScale#)
Y=(518 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Bar"

[SwatchFontEffectPerct]
Meter=Shape
X=(657 * #SettingsScale#)
Y=(471 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #FontEffectPerct#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('FontEffectPerct')"]
ToolTipType=1
ToolTipText="The outline around the percent numbers."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchFontEffectPerctText]
Meter=String
MeterStyle=UiText
X=(677 * #SettingsScale#)
Y=(518 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Border"

;-------------------------- Temp colors --------------------------

[LabelTempColors]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(548 * #SettingsScale#)
Text="Temp"

[SwatchTempLevel1]
Meter=Shape
X=(309 * #SettingsScale#)
Y=(528 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #TempLevel1#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('TempLevel1')"]
ToolTipType=1
ToolTipText="Up to 60 degrees."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchTempLevel1Text]
Meter=String
MeterStyle=UiText
X=(329 * #SettingsScale#)
Y=(575 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Level 1"

[SwatchTempLevel2]
Meter=Shape
X=(367 * #SettingsScale#)
Y=(528 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #TempLevel2#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('TempLevel2')"]
ToolTipType=1
ToolTipText="61 to 80 degrees."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchTempLevel2Text]
Meter=String
MeterStyle=UiText
X=(387 * #SettingsScale#)
Y=(575 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Level 2"

[SwatchTempLevel3]
Meter=Shape
X=(425 * #SettingsScale#)
Y=(528 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #TempLevel3#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('TempLevel3')"]
ToolTipType=1
ToolTipText="81 to 95 degrees."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchTempLevel3Text]
Meter=String
MeterStyle=UiText
X=(445 * #SettingsScale#)
Y=(575 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Level 3"

[SwatchTempLevel4]
Meter=Shape
X=(483 * #SettingsScale#)
Y=(528 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #TempLevel4#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('TempLevel4')"]
ToolTipType=1
ToolTipText="Above 95 degrees."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchTempLevel4Text]
Meter=String
MeterStyle=UiText
X=(503 * #SettingsScale#)
Y=(575 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Level 4"

[SwatchFontColorTemp]
Meter=Shape
X=(541 * #SettingsScale#)
Y=(528 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #FontColorTemp#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('FontColorTemp')"]
ToolTipType=1
ToolTipText="The temperature numbers. Auto follows the gauge level."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchFontColorTempAuto]
Meter=String
MeterStyle=UiText
X=(561 * #SettingsScale#)
Y=(548 * #SettingsScale#)
FontSize=(8.25 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Auto"
Hidden=1

[SwatchFontColorTempText]
Meter=String
MeterStyle=UiText
X=(561 * #SettingsScale#)
Y=(575 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Text"

[SwatchRingColorTemp]
Meter=Shape
X=(599 * #SettingsScale#)
Y=(528 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #RingColorTemp#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('RingColorTemp')"]
ToolTipType=1
ToolTipText="The ring or honeycomb of the temperature gauges, and the Network honeycomb. Auto follows the level."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchRingColorTempAuto]
Meter=String
MeterStyle=UiText
X=(619 * #SettingsScale#)
Y=(548 * #SettingsScale#)
FontSize=(8.25 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Auto"
Hidden=1

[SwatchRingColorTempText]
Meter=String
MeterStyle=UiText
X=(619 * #SettingsScale#)
Y=(575 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Bar"

[SwatchFontEffectTemp]
Meter=Shape
X=(657 * #SettingsScale#)
Y=(528 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #FontEffectTemp#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('FontEffectTemp')"]
ToolTipType=1
ToolTipText="The outline around the temperature numbers."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchFontEffectTempText]
Meter=String
MeterStyle=UiText
X=(677 * #SettingsScale#)
Y=(575 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Border"

;-------------------------- Icons colors -------------------------

[LabelIconsColors]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(605 * #SettingsScale#)
Text="Icons"

[SwatchCPUIconTint]
Meter=Shape
X=(309 * #SettingsScale#)
Y=(585 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #CPUIconTint#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('CPUIconTint')"]
ToolTipType=1
ToolTipText="CPU icon. Click it, then change it on the right."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchCPUIconTintText]
Meter=String
MeterStyle=UiText
X=(329 * #SettingsScale#)
Y=(632 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="CPU"

[SwatchGPUIconTint]
Meter=Shape
X=(367 * #SettingsScale#)
Y=(585 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #GPUIconTint#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('GPUIconTint')"]
ToolTipType=1
ToolTipText="GPU icon. Click it, then change it on the right."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchGPUIconTintText]
Meter=String
MeterStyle=UiText
X=(387 * #SettingsScale#)
Y=(632 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="GPU"

[SwatchRAMIconTint]
Meter=Shape
X=(425 * #SettingsScale#)
Y=(585 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #RAMIconTint#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('RAMIconTint')"]
ToolTipType=1
ToolTipText="RAM icon. Click it, then change it on the right."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchRAMIconTintText]
Meter=String
MeterStyle=UiText
X=(445 * #SettingsScale#)
Y=(632 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="RAM"

[SwatchNetIconTint]
Meter=Shape
X=(483 * #SettingsScale#)
Y=(585 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #NetIconTint#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('NetIconTint')"]
ToolTipType=1
ToolTipText="Net icon. Click it, then change it on the right."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchNetIconTintText]
Meter=String
MeterStyle=UiText
X=(503 * #SettingsScale#)
Y=(632 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Net"

[SwatchDiskIconTint]
Meter=Shape
X=(541 * #SettingsScale#)
Y=(585 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #DiskIconTint#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('DiskIconTint')"]
ToolTipType=1
ToolTipText="Disk icon. Click it, then change it on the right."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchDiskIconTintText]
Meter=String
MeterStyle=UiText
X=(561 * #SettingsScale#)
Y=(632 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Disk"

[SwatchBatteryIconTint]
Meter=Shape
X=(599 * #SettingsScale#)
Y=(585 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #BatteryIconTint#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('BatteryIconTint')"]
ToolTipType=1
ToolTipText="Battery icon. Click it, then change it on the right."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchBatteryIconTintText]
Meter=String
MeterStyle=UiText
X=(619 * #SettingsScale#)
Y=(632 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Battery"

;-------------------------- Other colors -------------------------

[LabelOtherColors]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(662 * #SettingsScale#)
Text="Other"

[SwatchFontColorDn]
Meter=Shape
X=(309 * #SettingsScale#)
Y=(642 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #FontColorDn#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('FontColorDn')"]
ToolTipType=1
ToolTipText="Net download. Click it, then change it on the right."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchFontColorDnText]
Meter=String
MeterStyle=UiText
X=(329 * #SettingsScale#)
Y=(689 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Down"

[SwatchFontColorUp]
Meter=Shape
X=(367 * #SettingsScale#)
Y=(642 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #FontColorUp#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('FontColorUp')"]
ToolTipType=1
ToolTipText="Net upload. Click it, then change it on the right."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchFontColorUpText]
Meter=String
MeterStyle=UiText
X=(387 * #SettingsScale#)
Y=(689 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Up"

[SwatchBGColor]
Meter=Shape
X=(425 * #SettingsScale#)
Y=(642 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #BGColor#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('BGColor')"]
ToolTipType=1
ToolTipText="The faint disc behind each gauge."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchBGColorText]
Meter=String
MeterStyle=UiText
X=(445 * #SettingsScale#)
Y=(689 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Back"

;------------------------ The page script ------------------------

; Choice: control|variable|values. Color: variable|name|skins to refresh|file|Auto kind.
[SettingsPage]
Measure=Script
ScriptFile=#@#Scripts\SettingsPage.lua
UpdateDivider=-1
Choice1=PercentFont|FontFacePerct|Segoe UI|Roboto|Arial
Choice2=TempFont|FontFaceTemp|Segoe UI|Roboto|Arial
AutoText1=PvPercent1|FontColorPerct|PercentLevel1
AutoText2=PvPercent2|FontColorPerct|PercentLevel2
AutoText3=PvPercent3|FontColorPerct|PercentLevel3
AutoText4=PvPercent4|FontColorPerct|PercentLevel4
AutoText5=PvPercent5|FontColorPerct|PercentLevel1
AutoText6=PvTemp|FontColorTemp|TempLevel2
AutoText7=PvNetPing|FontColorPing|TempLevel1|ActiveStyle|Honeycomb
AutoTint1=PvCPUArcImage|RingColorPerct|PercentLevel1|ActiveStyle|Gauge
AutoTint2=PvCPUBack|RingColorPerct|PercentLevel1|ActiveStyle|Honeycomb
AutoTint3=PvRAMArcImage|RingColorPerct|PercentLevel2|ActiveStyle|Gauge
AutoTint4=PvRAMBack|RingColorPerct|PercentLevel2|ActiveStyle|Honeycomb
AutoTint5=PvGPUArcImage|RingColorPerct|PercentLevel3|ActiveStyle|Gauge
AutoTint6=PvGPUBack|RingColorPerct|PercentLevel3|ActiveStyle|Honeycomb
AutoTint7=PvDiskArcImage|RingColorPerct|PercentLevel4|ActiveStyle|Gauge
AutoTint8=PvDiskBack|RingColorPerct|PercentLevel4|ActiveStyle|Honeycomb
AutoTint9=PvBatteryArcImage|RingColorPerct|PercentLevel1|ActiveStyle|Gauge
AutoTint10=PvBatteryBack|RingColorPerct|PercentLevel1|ActiveStyle|Honeycomb
AutoTint11=PvCPUTempArcImage|RingColorTemp|TempLevel2|ActiveStyle|Gauge
AutoTint12=PvCPUTempBack|RingColorTemp|TempLevel2|ActiveStyle|Honeycomb
AutoTint13=PvNetBack|RingColorTemp|TempLevel1|ActiveStyle|Honeycomb
Auto1=PercentText|FontColorPerct
Auto2=PercentBar|RingColorPerct
Auto3=TempText|FontColorTemp
Auto4=TempBar|RingColorTemp
PickName=UiPickMonitor
Live=1
Color1=PercentLevel1|Percent level 1|P|Gauges\Settings\VariablesUser.user.inc|
Color2=PercentLevel2|Percent level 2|P|Gauges\Settings\VariablesUser.user.inc|
Color3=PercentLevel3|Percent level 3|P|Gauges\Settings\VariablesUser.user.inc|
Color4=PercentLevel4|Percent level 4|P|Gauges\Settings\VariablesUser.user.inc|
Color5=FontColorPerct|Percent text|P|Gauges\Settings\VariablesUser.user.inc|level
Color6=RingColorPerct|Percent bar|P|Gauges\Settings\VariablesUser.user.inc|level
Color7=FontEffectPerct|Percent border|P|Gauges\Settings\VariablesUser.user.inc|
Color8=TempLevel1|Temp level 1|T|Gauges\Settings\VariablesUser.user.inc|
Color9=TempLevel2|Temp level 2|T|Gauges\Settings\VariablesUser.user.inc|
Color10=TempLevel3|Temp level 3|T|Gauges\Settings\VariablesUser.user.inc|
Color11=TempLevel4|Temp level 4|T|Gauges\Settings\VariablesUser.user.inc|
Color12=FontColorTemp|Temp text|T|Gauges\Settings\VariablesUser.user.inc|level
Color13=RingColorTemp|Temp bar|TN|Gauges\Settings\VariablesUser.user.inc|level
Color14=FontEffectTemp|Temp border|T|Gauges\Settings\VariablesUser.user.inc|
Color15=CPUIconTint|CPU icon|C|Gauges\Settings\VariablesUser.user.inc|
Color16=GPUIconTint|GPU icon|U|Gauges\Settings\VariablesUser.user.inc|
Color17=RAMIconTint|RAM icon|M|Gauges\Settings\VariablesUser.user.inc|
Color18=NetIconTint|Net icon|N|Gauges\Settings\VariablesUser.user.inc|
Color19=DiskIconTint|Disk icon|D|Gauges\Settings\VariablesUser.user.inc|
Color20=BatteryIconTint|Battery icon|B|Gauges\Settings\VariablesUser.user.inc|
Color21=FontColorDn|Net download|N|Gauges\Settings\VariablesUser.user.inc|
Color22=FontColorUp|Net upload|N|Gauges\Settings\VariablesUser.user.inc|
Color23=BGColor|Background|A|Gauges\Settings\VariablesUser.user.inc|
RefreshP=cpu usage|gpu usage|vram usage|memory usage|disk usage|battery
RefreshT=cpu temp|gpu temp|network usage
RefreshTN=cpu temp|gpu temp|network usage
RefreshN=network usage
RefreshA=cpu usage|gpu usage|vram usage|cpu temp|gpu temp|memory usage|disk usage|battery|network usage
RefreshC=cpu usage|cpu temp
RefreshU=gpu usage|vram usage|gpu temp
RefreshM=memory usage|disk usage|battery
RefreshD=disk usage
RefreshB=battery

;-------------------------- Color editor -------------------------

[PageColorEditor]
@includeColorEditor=#@#Settings\Rings\ColorEditor.inc

;------------------------ Restore defaults -----------------------

[PageDefaults]
@includeDefaults=#SKINSPATH##ROOTCONFIG#\Settings\Defaults\Default.inc
