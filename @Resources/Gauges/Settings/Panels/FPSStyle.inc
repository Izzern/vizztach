;=================================================================
;--------------------- Settings > FPS > Style --------------------
;=================================================================
; Included by Settings\Rings\Window.inc. The window frame, colors and
; shared text styles are there. SettingsPage.lua marks the picked options.

[Variables]
@includeGaugeVars=#@#Gauges\Settings\VariablesGauges.inc
@includeHardware=#@#Gauges\Settings\VariablesHardware.inc
@includeUserVars=#@#Gauges\Settings\VariablesUser.inc
@includeMeasures=#@#Gauges\Settings\Measures.inc
UiSkin=FPS
UiTab=Style
UiSkinAccent=245,135,200
@includeUiAccent=#@#Settings\Rings\Accent-#UiTheme#.inc
UiSystemPage=Gauges\Settings\Panels\FPSSystem
UiStylePage=Gauges\Settings\Panels\FPSStyle
UiResetText=Every FPS setting goes back to how it shipped.
UiResetAction=[!CommandMeasure Defaults "Execute 2"]

;------------------------- Title and tabs ------------------------

[PageTitle]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(38 * #SettingsScale#)
FontSize=(18.75 * #SettingsScale#)
StringStyle=BOLD
Text="FPS"

[TabSystem]
Meter=Shape
X=(312 * #SettingsScale#)
Y=(18 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(98 * #SettingsScale#),(40 * #SettingsScale#),(Min(20, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables Selection "#UiSystemPage#" "#@#Settings\Selection.user.inc"][!Refresh]

[TabSystemText]
Meter=String
MeterStyle=UiText
X=(361 * #SettingsScale#)
Y=(38 * #SettingsScale#)
FontSize=(12 * #SettingsScale#)
FontColor=#UiDim#
StringAlign=CENTERCENTER
Text="System"

[TabStyle]
Meter=Shape
X=(414 * #SettingsScale#)
Y=(18 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(80 * #SettingsScale#),(40 * #SettingsScale#),(Min(20, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiAccent# | StrokeWidth 0

[TabStyleText]
Meter=String
MeterStyle=UiText
X=(454 * #SettingsScale#)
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
@includePreview=#@#Settings\Rings\Preview-FPS-#ActiveStyle#.inc

; Auto text colors point here
[MeasureColor]
Measure=String
String=#UiText#
UpdateDivider=-1

;------------------------------ Font -----------------------------

[LabelFont]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(273 * #SettingsScale#)
Text="Font"

[SegFontTrack]
Meter=Shape
X=(496 * #SettingsScale#)
Y=(255 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(240 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#

[SegFont1]
Meter=Shape
X=(498 * #SettingsScale#)
Y=(257 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(92 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables FontFaceFPS "Segoe UI" "#@#Gauges\Settings\VariablesUser.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\fps Counter"]
ToolTipType=1
ToolTipText="The Windows font. Even, bold numbers."

[SegFont1Text]
Meter=String
MeterStyle=UiText
X=(544 * #SettingsScale#)
Y=(273 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Segoe UI"

[SegFont2]
Meter=Shape
X=(590 * #SettingsScale#)
Y=(257 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(76 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables FontFaceFPS "Roboto" "#@#Gauges\Settings\VariablesUser.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\fps Counter"]
ToolTipType=1
ToolTipText="Clean and modern. Bundled with the skins."

[SegFont2Text]
Meter=String
MeterStyle=UiText
X=(628 * #SettingsScale#)
Y=(273 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Roboto"

[SegFont3]
Meter=Shape
X=(666 * #SettingsScale#)
Y=(257 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(68 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables FontFaceFPS "Arial" "#@#Gauges\Settings\VariablesUser.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\fps Counter"]
ToolTipType=1
ToolTipText="Simple and familiar."

[SegFont3Text]
Meter=String
MeterStyle=UiText
X=(700 * #SettingsScale#)
Y=(273 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Arial"

;-------------------------- Text offset --------------------------

[LabelOffset]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(319 * #SettingsScale#)
Text="Text offset"

[UnitOffsetX]
Meter=String
MeterStyle=UiText
X=(552.84 * #SettingsScale#)
Y=(319 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
FontColor=#UiDim#
StringAlign=RIGHTCENTER
Text="X"

[BoxOffsetX]
Meter=Shape
X=(562.84 * #SettingsScale#)
Y=(301 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(70 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!TextEdit:Focus InputOffsetX]

[InputOffsetX]
Meter=TextEdit
MeterStyle=UiInput
X=(597.84 * #SettingsScale#)
Y=(309 * #SettingsScale#)
W=(50 * #SettingsScale#)
InitialText=#TextFPSX#
InputFilter=Decimal
OnSubmitAction=[!WriteKeyValue Variables TextFPSX "[$Input]" "#@#Gauges\Settings\VariablesUser.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\cpu usage"][!Refresh "#ROOTCONFIG#\gpu usage"][!Refresh "#ROOTCONFIG#\vram usage"][!Refresh "#ROOTCONFIG#\cpu temp"][!Refresh "#ROOTCONFIG#\gpu temp"][!Refresh "#ROOTCONFIG#\memory usage"][!Refresh "#ROOTCONFIG#\disk usage"][!Refresh "#ROOTCONFIG#\battery"][!Refresh "#ROOTCONFIG#\network usage"][!Refresh "#ROOTCONFIG#\fps Counter"]
OnDismissAction=[!TextEdit:Reset InputOffsetX]
ToolTipType=1
ToolTipText="Moves the number inside the FPS gauge left or right. Press Enter to save, or click away to cancel."

[UnitOffsetY]
Meter=String
MeterStyle=UiText
X=(656 * #SettingsScale#)
Y=(319 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
FontColor=#UiDim#
StringAlign=RIGHTCENTER
Text="Y"

[BoxOffsetY]
Meter=Shape
X=(666 * #SettingsScale#)
Y=(301 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(70 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!TextEdit:Focus InputOffsetY]

[InputOffsetY]
Meter=TextEdit
MeterStyle=UiInput
X=(701 * #SettingsScale#)
Y=(309 * #SettingsScale#)
W=(50 * #SettingsScale#)
InitialText=#TextFPSY#
InputFilter=Decimal
OnSubmitAction=[!WriteKeyValue Variables TextFPSY "[$Input]" "#@#Gauges\Settings\VariablesUser.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\cpu usage"][!Refresh "#ROOTCONFIG#\gpu usage"][!Refresh "#ROOTCONFIG#\vram usage"][!Refresh "#ROOTCONFIG#\cpu temp"][!Refresh "#ROOTCONFIG#\gpu temp"][!Refresh "#ROOTCONFIG#\memory usage"][!Refresh "#ROOTCONFIG#\disk usage"][!Refresh "#ROOTCONFIG#\battery"][!Refresh "#ROOTCONFIG#\network usage"][!Refresh "#ROOTCONFIG#\fps Counter"]
OnDismissAction=[!TextEdit:Reset InputOffsetY]
ToolTipType=1
ToolTipText="Moves the number inside the FPS gauge up or down. Press Enter to save, or click away to cancel."

;-------------------------- Overlay size -------------------------

[LabelOverlay]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(365 * #SettingsScale#)
Text="Overlay size"

[UnitOverlayW]
Meter=String
MeterStyle=UiText
X=(552.84 * #SettingsScale#)
Y=(365 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
FontColor=#UiDim#
StringAlign=RIGHTCENTER
Text="W"

[BoxOverlayW]
Meter=Shape
X=(562.84 * #SettingsScale#)
Y=(347 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(70 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!TextEdit:Focus InputOverlayW]

[InputOverlayW]
Meter=TextEdit
MeterStyle=UiInput
X=(597.84 * #SettingsScale#)
Y=(355 * #SettingsScale#)
W=(50 * #SettingsScale#)
InitialText=#OverlayW#
InputFilter=Decimal
OnSubmitAction=[!WriteKeyValue Variables OverlayW "[$Input]" "#@#Gauges\Settings\VariablesUser.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\cpu usage"][!Refresh "#ROOTCONFIG#\gpu usage"][!Refresh "#ROOTCONFIG#\vram usage"][!Refresh "#ROOTCONFIG#\cpu temp"][!Refresh "#ROOTCONFIG#\gpu temp"][!Refresh "#ROOTCONFIG#\memory usage"][!Refresh "#ROOTCONFIG#\disk usage"][!Refresh "#ROOTCONFIG#\battery"][!Refresh "#ROOTCONFIG#\network usage"][!Refresh "#ROOTCONFIG#\fps Counter"]
OnDismissAction=[!TextEdit:Reset InputOverlayW]
ToolTipType=1
ToolTipText="Width of the FPS overlay box. Press Enter to save, or click away to cancel."

[UnitOverlayH]
Meter=String
MeterStyle=UiText
X=(656 * #SettingsScale#)
Y=(365 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
FontColor=#UiDim#
StringAlign=RIGHTCENTER
Text="H"

[BoxOverlayH]
Meter=Shape
X=(666 * #SettingsScale#)
Y=(347 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(70 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!TextEdit:Focus InputOverlayH]

[InputOverlayH]
Meter=TextEdit
MeterStyle=UiInput
X=(701 * #SettingsScale#)
Y=(355 * #SettingsScale#)
W=(50 * #SettingsScale#)
InitialText=#OverlayH#
InputFilter=Decimal
OnSubmitAction=[!WriteKeyValue Variables OverlayH "[$Input]" "#@#Gauges\Settings\VariablesUser.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\cpu usage"][!Refresh "#ROOTCONFIG#\gpu usage"][!Refresh "#ROOTCONFIG#\vram usage"][!Refresh "#ROOTCONFIG#\cpu temp"][!Refresh "#ROOTCONFIG#\gpu temp"][!Refresh "#ROOTCONFIG#\memory usage"][!Refresh "#ROOTCONFIG#\disk usage"][!Refresh "#ROOTCONFIG#\battery"][!Refresh "#ROOTCONFIG#\network usage"][!Refresh "#ROOTCONFIG#\fps Counter"]
OnDismissAction=[!TextEdit:Reset InputOverlayH]
ToolTipType=1
ToolTipText="Height of the FPS overlay box. Press Enter to save, or click away to cancel."

;-------- Auto or one color, for the text and for the bar --------

[LabelFPS]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(411 * #SettingsScale#)
Text="FPS color"

[UnitFPSText]
Meter=String
MeterStyle=UiText
X=(386 * #SettingsScale#)
Y=(411 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
FontColor=#UiDim#
StringAlign=RIGHTCENTER
Text="Text"

[SegFPSTextTrack]
Meter=Shape
X=(396 * #SettingsScale#)
Y=(393 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(140 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#

[SegFPSText1]
Meter=Shape
X=(398 * #SettingsScale#)
Y=(395 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(50 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!CommandMeasure SettingsPage "TextColor('FontColorFPS', 'auto')"]
ToolTipType=1
ToolTipText="Auto: the FPS numbers take the color of the level they are at."

[SegFPSText1Text]
Meter=String
MeterStyle=UiText
X=(423 * #SettingsScale#)
Y=(411 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Auto"

[SegFPSText2]
Meter=Shape
X=(448 * #SettingsScale#)
Y=(395 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(86 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!CommandMeasure SettingsPage "TextColor('FontColorFPS', 'one')"]
ToolTipType=1
ToolTipText="One color: the FPS numbers take the same color all the time. Pick it below."

[SegFPSText2Text]
Meter=String
MeterStyle=UiText
X=(491 * #SettingsScale#)
Y=(411 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="One color"

[UnitFPSBar]
Meter=String
MeterStyle=UiText
X=(586 * #SettingsScale#)
Y=(411 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
FontColor=#UiDim#
StringAlign=RIGHTCENTER
Text="Bar"

[SegFPSBarTrack]
Meter=Shape
X=(596 * #SettingsScale#)
Y=(393 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(140 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#

[SegFPSBar1]
Meter=Shape
X=(598 * #SettingsScale#)
Y=(395 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(50 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!CommandMeasure SettingsPage "TextColor('RingColorFPS', 'auto')"]
ToolTipType=1
ToolTipText="Auto: the ring or honeycomb of the FPS gauge takes the color of the level they are at."

[SegFPSBar1Text]
Meter=String
MeterStyle=UiText
X=(623 * #SettingsScale#)
Y=(411 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Auto"

[SegFPSBar2]
Meter=Shape
X=(648 * #SettingsScale#)
Y=(395 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(86 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!CommandMeasure SettingsPage "TextColor('RingColorFPS', 'one')"]
ToolTipType=1
ToolTipText="One color: the ring or honeycomb of the FPS gauge takes the same color all the time. Pick it below."

[SegFPSBar2Text]
Meter=String
MeterStyle=UiText
X=(691 * #SettingsScale#)
Y=(411 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="One color"

;--------------------------- FPS colors --------------------------

[LabelFPSColors]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(465 * #SettingsScale#)
Text="FPS"

[SwatchPercentLevel1FPS]
Meter=Shape
X=(309 * #SettingsScale#)
Y=(445 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #PercentLevel1FPS#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('PercentLevel1FPS')"]
ToolTipType=1
ToolTipText="Up to 20 FPS."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchPercentLevel1FPSText]
Meter=String
MeterStyle=UiText
X=(329 * #SettingsScale#)
Y=(492 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Level 1"

[SwatchPercentLevel2FPS]
Meter=Shape
X=(367 * #SettingsScale#)
Y=(445 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #PercentLevel2FPS#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('PercentLevel2FPS')"]
ToolTipType=1
ToolTipText="21 to 50 FPS."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchPercentLevel2FPSText]
Meter=String
MeterStyle=UiText
X=(387 * #SettingsScale#)
Y=(492 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Level 2"

[SwatchPercentLevel3FPS]
Meter=Shape
X=(425 * #SettingsScale#)
Y=(445 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #PercentLevel3FPS#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('PercentLevel3FPS')"]
ToolTipType=1
ToolTipText="51 to 70 FPS."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchPercentLevel3FPSText]
Meter=String
MeterStyle=UiText
X=(445 * #SettingsScale#)
Y=(492 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Level 3"

[SwatchPercentLevel4FPS]
Meter=Shape
X=(483 * #SettingsScale#)
Y=(445 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #PercentLevel4FPS#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('PercentLevel4FPS')"]
ToolTipType=1
ToolTipText="Above 70 FPS."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchPercentLevel4FPSText]
Meter=String
MeterStyle=UiText
X=(503 * #SettingsScale#)
Y=(492 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Level 4"

[SwatchFontColorFPS]
Meter=Shape
X=(541 * #SettingsScale#)
Y=(445 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #FontColorFPS#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('FontColorFPS')"]
ToolTipType=1
ToolTipText="The number on the FPS gauge and the overlay. Auto follows the FPS level."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchFontColorFPSAuto]
Meter=String
MeterStyle=UiText
X=(561 * #SettingsScale#)
Y=(465 * #SettingsScale#)
FontSize=(8.25 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Auto"
Hidden=1

[SwatchFontColorFPSText]
Meter=String
MeterStyle=UiText
X=(561 * #SettingsScale#)
Y=(492 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Text"

[SwatchRingColorFPS]
Meter=Shape
X=(599 * #SettingsScale#)
Y=(445 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #RingColorFPS#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('RingColorFPS')"]
ToolTipType=1
ToolTipText="The ring or honeycomb of the FPS gauge. Auto follows the FPS level."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchRingColorFPSAuto]
Meter=String
MeterStyle=UiText
X=(619 * #SettingsScale#)
Y=(465 * #SettingsScale#)
FontSize=(8.25 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Auto"
Hidden=1

[SwatchRingColorFPSText]
Meter=String
MeterStyle=UiText
X=(619 * #SettingsScale#)
Y=(492 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Bar"

;-------------------------- Other colors -------------------------

[LabelOtherColors]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(527 * #SettingsScale#)
Text="Other"

[SwatchBGColorFPS]
Meter=Shape
X=(309 * #SettingsScale#)
Y=(507 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #BGColorFPS#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('BGColorFPS')"]
ToolTipType=1
ToolTipText="The box behind the FPS overlay."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchBGColorFPSText]
Meter=String
MeterStyle=UiText
X=(329 * #SettingsScale#)
Y=(554 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Back"

[SwatchGearTint]
Meter=Shape
X=(367 * #SettingsScale#)
Y=(507 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #GearTint#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('GearTint')"]
ToolTipType=1
ToolTipText="The gear on the FPS overlay."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchGearTintText]
Meter=String
MeterStyle=UiText
X=(387 * #SettingsScale#)
Y=(554 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Gear"

[SwatchFPSIconTint]
Meter=Shape
X=(425 * #SettingsScale#)
Y=(507 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #FPSIconTint#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('FPSIconTint')"]
ToolTipType=1
ToolTipText="The icon on the FPS gauge."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchFPSIconTintText]
Meter=String
MeterStyle=UiText
X=(445 * #SettingsScale#)
Y=(554 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Icon"

[SwatchBorderColorFPS]
Meter=Shape
X=(483 * #SettingsScale#)
Y=(507 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #BorderColorFPS#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('BorderColorFPS')"]
ToolTipType=1
ToolTipText="The outline around the FPS number."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchBorderColorFPSText]
Meter=String
MeterStyle=UiText
X=(503 * #SettingsScale#)
Y=(554 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Border"

;------------------------ The page script ------------------------

; Choice: control|variable|values. Color: variable|name|skins to refresh|file|Auto kind.
[SettingsPage]
Measure=Script
ScriptFile=#@#Scripts\SettingsPage.lua
UpdateDivider=-1
Choice1=Font|FontFaceFPS|Segoe UI|Roboto|Arial
AutoText1=PvFPS1|FontColorFPS|PercentLevel1FPS
AutoText2=PvFPS2|FontColorFPS|PercentLevel2FPS
AutoText3=PvFPS3|FontColorFPS|PercentLevel3FPS
AutoText4=PvFPS4|FontColorFPS|PercentLevel4FPS
AutoText5=PvOverlayText|FontColorFPS|PercentLevel4FPS
AutoTint1=PvG1ArcImage|RingColorFPS|PercentLevel1FPS|ActiveStyle|Gauge
AutoTint2=PvG1Back|RingColorFPS|PercentLevel1FPS|ActiveStyle|Honeycomb
AutoTint3=PvG2ArcImage|RingColorFPS|PercentLevel2FPS|ActiveStyle|Gauge
AutoTint4=PvG2Back|RingColorFPS|PercentLevel2FPS|ActiveStyle|Honeycomb
AutoTint5=PvG3ArcImage|RingColorFPS|PercentLevel3FPS|ActiveStyle|Gauge
AutoTint6=PvG3Back|RingColorFPS|PercentLevel3FPS|ActiveStyle|Honeycomb
AutoTint7=PvG4ArcImage|RingColorFPS|PercentLevel4FPS|ActiveStyle|Gauge
AutoTint8=PvG4Back|RingColorFPS|PercentLevel4FPS|ActiveStyle|Honeycomb
Auto1=FPSText|FontColorFPS
Auto2=FPSBar|RingColorFPS
PickName=UiPickFPS
Live=1
Color1=PercentLevel1FPS|FPS level 1|F|Gauges\Settings\VariablesUser.user.inc|
Color2=PercentLevel2FPS|FPS level 2|F|Gauges\Settings\VariablesUser.user.inc|
Color3=PercentLevel3FPS|FPS level 3|F|Gauges\Settings\VariablesUser.user.inc|
Color4=PercentLevel4FPS|FPS level 4|F|Gauges\Settings\VariablesUser.user.inc|
Color5=FontColorFPS|FPS text|F|Gauges\Settings\VariablesUser.user.inc|level
Color6=RingColorFPS|FPS bar|F|Gauges\Settings\VariablesUser.user.inc|level
Color7=BGColorFPS|Background|F|Gauges\Settings\VariablesUser.user.inc|
Color8=GearTint|Gear|F|Gauges\Settings\VariablesUser.user.inc|
Color9=FPSIconTint|Icon|F|Gauges\Settings\VariablesUser.user.inc|
Color10=BorderColorFPS|Text border|F|Gauges\Settings\VariablesUser.user.inc|
RefreshF=fps Counter

;-------------------------- Color editor -------------------------

[PageColorEditor]
@includeColorEditor=#@#Settings\Rings\ColorEditor.inc

;------------------------ Restore defaults -----------------------

[PageDefaults]
@includeDefaults=#SKINSPATH##ROOTCONFIG#\Settings\Defaults\Default.inc
