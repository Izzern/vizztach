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
Shape=Rectangle 0.5,0.5,(98 * #SettingsScale#),(40 * #SettingsScale#),(20 * #SettingsScale#) | Extend Look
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
Shape=Rectangle 0.5,0.5,(80 * #SettingsScale#),(40 * #SettingsScale#),(20 * #SettingsScale#) | Extend Look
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
Shape=Rectangle 0,0,(816 * #SettingsScale#),(158 * #SettingsScale#),(20 * #SettingsScale#) | Fill Color #UiStrip# | StrokeWidth 0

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
Shape=Rectangle 0.5,0.5,(240 * #SettingsScale#),(36 * #SettingsScale#),(18 * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#

[SegFont1]
Meter=Shape
X=(498 * #SettingsScale#)
Y=(257 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(92 * #SettingsScale#),(32 * #SettingsScale#),(16 * #SettingsScale#) | Extend Look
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
Shape=Rectangle 0.5,0.5,(76 * #SettingsScale#),(32 * #SettingsScale#),(16 * #SettingsScale#) | Extend Look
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
Shape=Rectangle 0.5,0.5,(68 * #SettingsScale#),(32 * #SettingsScale#),(16 * #SettingsScale#) | Extend Look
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
Shape=Rectangle 0.5,0.5,(70 * #SettingsScale#),(36 * #SettingsScale#),(18 * #SettingsScale#) | Extend Look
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
Shape=Rectangle 0.5,0.5,(70 * #SettingsScale#),(36 * #SettingsScale#),(18 * #SettingsScale#) | Extend Look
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
Shape=Rectangle 0.5,0.5,(70 * #SettingsScale#),(36 * #SettingsScale#),(18 * #SettingsScale#) | Extend Look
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
Shape=Rectangle 0.5,0.5,(70 * #SettingsScale#),(36 * #SettingsScale#),(18 * #SettingsScale#) | Extend Look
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

;--------------------------- FPS colors --------------------------

[LabelFPSColors]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(419 * #SettingsScale#)
Text="FPS"

[SwatchPercentLevel1FPS]
Meter=Shape
X=(309 * #SettingsScale#)
Y=(399 * #SettingsScale#)
Shape=Ellipse (20 * #SettingsScale#),(20 * #SettingsScale#),(18 * #SettingsScale#) | Fill Color 0,0,0,1 | Extend Ring
Shape2=Ellipse (20 * #SettingsScale#),(20 * #SettingsScale#),(13 * #SettingsScale#) | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #PercentLevel1FPS#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('PercentLevel1FPS')"]
ToolTipType=1
ToolTipText="Up to 20 FPS."

[SwatchPercentLevel1FPSText]
Meter=String
MeterStyle=UiText
X=(329 * #SettingsScale#)
Y=(446 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Level 1"

[SwatchPercentLevel2FPS]
Meter=Shape
X=(367 * #SettingsScale#)
Y=(399 * #SettingsScale#)
Shape=Ellipse (20 * #SettingsScale#),(20 * #SettingsScale#),(18 * #SettingsScale#) | Fill Color 0,0,0,1 | Extend Ring
Shape2=Ellipse (20 * #SettingsScale#),(20 * #SettingsScale#),(13 * #SettingsScale#) | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #PercentLevel2FPS#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('PercentLevel2FPS')"]
ToolTipType=1
ToolTipText="21 to 50 FPS."

[SwatchPercentLevel2FPSText]
Meter=String
MeterStyle=UiText
X=(387 * #SettingsScale#)
Y=(446 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Level 2"

[SwatchPercentLevel3FPS]
Meter=Shape
X=(425 * #SettingsScale#)
Y=(399 * #SettingsScale#)
Shape=Ellipse (20 * #SettingsScale#),(20 * #SettingsScale#),(18 * #SettingsScale#) | Fill Color 0,0,0,1 | Extend Ring
Shape2=Ellipse (20 * #SettingsScale#),(20 * #SettingsScale#),(13 * #SettingsScale#) | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #PercentLevel3FPS#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('PercentLevel3FPS')"]
ToolTipType=1
ToolTipText="51 to 70 FPS."

[SwatchPercentLevel3FPSText]
Meter=String
MeterStyle=UiText
X=(445 * #SettingsScale#)
Y=(446 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Level 3"

[SwatchPercentLevel4FPS]
Meter=Shape
X=(483 * #SettingsScale#)
Y=(399 * #SettingsScale#)
Shape=Ellipse (20 * #SettingsScale#),(20 * #SettingsScale#),(18 * #SettingsScale#) | Fill Color 0,0,0,1 | Extend Ring
Shape2=Ellipse (20 * #SettingsScale#),(20 * #SettingsScale#),(13 * #SettingsScale#) | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #PercentLevel4FPS#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('PercentLevel4FPS')"]
ToolTipType=1
ToolTipText="Above 70 FPS."

[SwatchPercentLevel4FPSText]
Meter=String
MeterStyle=UiText
X=(503 * #SettingsScale#)
Y=(446 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Level 4"

;-------------------------- Other colors -------------------------

[LabelOtherColors]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(481 * #SettingsScale#)
Text="Other"

[SwatchBGColorFPS]
Meter=Shape
X=(309 * #SettingsScale#)
Y=(461 * #SettingsScale#)
Shape=Ellipse (20 * #SettingsScale#),(20 * #SettingsScale#),(18 * #SettingsScale#) | Fill Color 0,0,0,1 | Extend Ring
Shape2=Ellipse (20 * #SettingsScale#),(20 * #SettingsScale#),(13 * #SettingsScale#) | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #BGColorFPS#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('BGColorFPS')"]
ToolTipType=1
ToolTipText="The box behind the FPS overlay."

[SwatchBGColorFPSText]
Meter=String
MeterStyle=UiText
X=(329 * #SettingsScale#)
Y=(508 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Back"

[SwatchGearTint]
Meter=Shape
X=(367 * #SettingsScale#)
Y=(461 * #SettingsScale#)
Shape=Ellipse (20 * #SettingsScale#),(20 * #SettingsScale#),(18 * #SettingsScale#) | Fill Color 0,0,0,1 | Extend Ring
Shape2=Ellipse (20 * #SettingsScale#),(20 * #SettingsScale#),(13 * #SettingsScale#) | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #GearTint#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('GearTint')"]
ToolTipType=1
ToolTipText="The gear on the FPS overlay."

[SwatchGearTintText]
Meter=String
MeterStyle=UiText
X=(387 * #SettingsScale#)
Y=(508 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Gear"

[SwatchFPSIconTint]
Meter=Shape
X=(425 * #SettingsScale#)
Y=(461 * #SettingsScale#)
Shape=Ellipse (20 * #SettingsScale#),(20 * #SettingsScale#),(18 * #SettingsScale#) | Fill Color 0,0,0,1 | Extend Ring
Shape2=Ellipse (20 * #SettingsScale#),(20 * #SettingsScale#),(13 * #SettingsScale#) | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #FPSIconTint#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('FPSIconTint')"]
ToolTipType=1
ToolTipText="The icon on the FPS gauge."

[SwatchFPSIconTintText]
Meter=String
MeterStyle=UiText
X=(445 * #SettingsScale#)
Y=(508 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Icon"

[SwatchBorderColorFPS]
Meter=Shape
X=(483 * #SettingsScale#)
Y=(461 * #SettingsScale#)
Shape=Ellipse (20 * #SettingsScale#),(20 * #SettingsScale#),(18 * #SettingsScale#) | Fill Color 0,0,0,1 | Extend Ring
Shape2=Ellipse (20 * #SettingsScale#),(20 * #SettingsScale#),(13 * #SettingsScale#) | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #BorderColorFPS#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('BorderColorFPS')"]
ToolTipType=1
ToolTipText="The outline around the FPS number."

[SwatchBorderColorFPSText]
Meter=String
MeterStyle=UiText
X=(503 * #SettingsScale#)
Y=(508 * #SettingsScale#)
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
AutoText1=PvFPS1|FontColorPerct|PercentLevel1FPS|ActiveStyle|Honeycomb
AutoText2=PvFPS2|FontColorPerct|PercentLevel2FPS|ActiveStyle|Honeycomb
AutoText3=PvFPS3|FontColorPerct|PercentLevel3FPS|ActiveStyle|Honeycomb
AutoText4=PvFPS4|FontColorPerct|PercentLevel4FPS|ActiveStyle|Honeycomb
PickName=UiPickFPS
Color1=PercentLevel1FPS|FPS level 1|F|Gauges\Settings\VariablesUser.user.inc|
Color2=PercentLevel2FPS|FPS level 2|F|Gauges\Settings\VariablesUser.user.inc|
Color3=PercentLevel3FPS|FPS level 3|F|Gauges\Settings\VariablesUser.user.inc|
Color4=PercentLevel4FPS|FPS level 4|F|Gauges\Settings\VariablesUser.user.inc|
Color5=BGColorFPS|Background|F|Gauges\Settings\VariablesUser.user.inc|
Color6=GearTint|Gear|F|Gauges\Settings\VariablesUser.user.inc|
Color7=FPSIconTint|Icon|F|Gauges\Settings\VariablesUser.user.inc|
Color8=BorderColorFPS|Text border|F|Gauges\Settings\VariablesUser.user.inc|
RefreshF=fps Counter

;-------------------------- Color editor -------------------------

[PageColorEditor]
@includeColorEditor=#@#Settings\Rings\ColorEditor.inc

;------------------------ Restore defaults -----------------------

[PageDefaults]
@includeDefaults=#SKINSPATH##ROOTCONFIG#\Settings\Defaults\Default.inc
