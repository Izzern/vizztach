;=================================================================
;-------------------- Settings > FPS > System --------------------
;=================================================================
; Included by Settings\Rings\Window.inc. The window frame, colors and
; shared text styles are there. SettingsPage.lua marks the picked options.

[Variables]
@includeGaugeVars=#@#Gauges\Settings\VariablesGauges.inc
@includeHardware=#@#Gauges\Settings\VariablesHardware.inc
@includeUserVars=#@#Gauges\Settings\VariablesUser.inc
@includeMeasures=#@#Gauges\Settings\Measures.inc
UiSkin=FPS
UiTab=System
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
Look=Fill Color #UiAccent# | StrokeWidth 0

[TabSystemText]
Meter=String
MeterStyle=UiText
X=(361 * #SettingsScale#)
Y=(38 * #SettingsScale#)
FontSize=(12 * #SettingsScale#)
FontColor=#UiOnAccent#
StringAlign=CENTERCENTER
StringStyle=BOLD
Text="System"

[TabStyle]
Meter=Shape
X=(414 * #SettingsScale#)
Y=(18 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(80 * #SettingsScale#),(40 * #SettingsScale#),(Min(20, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables Selection "#UiStylePage#" "#@#Settings\Selection.user.inc"][!Refresh]

[TabStyleText]
Meter=String
MeterStyle=UiText
X=(454 * #SettingsScale#)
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
@includePreview=#@#Settings\Rings\Preview-FPS-#ActiveStyle#.inc

; Auto text colors point here
[MeasureColor]
Measure=String
String=#UiText#
UpdateDivider=-1

;--- Show on desktop: MeterSwitches.lua turns these on and off ---

[LabelShow]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(273 * #SettingsScale#)
Text="Show on desktop"

[ShowFPSGauge]
Meter=Shape
X=(840 * #SettingsScale#)
Y=(259 * #SettingsScale#)
Shape=Rectangle 0,0,(86 * #SettingsScale#),(28 * #SettingsScale#) | Fill Color 0,0,0,1 | StrokeWidth 0
Shape2=Rectangle 0,(3 * #SettingsScale#),(40 * #SettingsScale#),(22 * #SettingsScale#),(Min(11, #UiRound#) * #SettingsScale#) | Extend Track
Shape3=#UiDot11_14_8# | Extend KnobOff
Shape4=#UiDot29_14_8# | Extend KnobOn
Track=Fill Color #UiTrack# | StrokeWidth 0
KnobOff=Fill Color 255,255,255 | StrokeWidth 0
KnobOn=Fill Color 0,0,0,0 | StrokeWidth 0
LeftMouseUpAction=[!CommandMeasure MeterSwitches "Toggle('FPSGauge')"]
ToolTipType=1
ToolTipText="Turn the FPS gauge on or off. Off only hides it: it keeps its settings and its place. The gauge and the overlay take turns: turning one on turns the other off."
Hex11_14_8=(11 * #SettingsScale#),(5 * #SettingsScale#) | LineTo (18.79 * #SettingsScale#),(9.5 * #SettingsScale#) | LineTo (18.79 * #SettingsScale#),(18.5 * #SettingsScale#) | LineTo (11 * #SettingsScale#),(23 * #SettingsScale#) | LineTo (3.21 * #SettingsScale#),(18.5 * #SettingsScale#) | LineTo (3.21 * #SettingsScale#),(9.5 * #SettingsScale#) | ClosePath 1
Hex29_14_8=(29 * #SettingsScale#),(5 * #SettingsScale#) | LineTo (36.79 * #SettingsScale#),(9.5 * #SettingsScale#) | LineTo (36.79 * #SettingsScale#),(18.5 * #SettingsScale#) | LineTo (29 * #SettingsScale#),(23 * #SettingsScale#) | LineTo (21.21 * #SettingsScale#),(18.5 * #SettingsScale#) | LineTo (21.21 * #SettingsScale#),(9.5 * #SettingsScale#) | ClosePath 1

[ShowFPSGaugeText]
Meter=String
MeterStyle=UiText
X=(888 * #SettingsScale#)
Y=(273 * #SettingsScale#)
Text="Gauge"

[ShowFPSOverlay]
Meter=Shape
X=(952 * #SettingsScale#)
Y=(259 * #SettingsScale#)
Shape=Rectangle 0,0,(102 * #SettingsScale#),(28 * #SettingsScale#) | Fill Color 0,0,0,1 | StrokeWidth 0
Shape2=Rectangle 0,(3 * #SettingsScale#),(40 * #SettingsScale#),(22 * #SettingsScale#),(Min(11, #UiRound#) * #SettingsScale#) | Extend Track
Shape3=#UiDot11_14_8# | Extend KnobOff
Shape4=#UiDot29_14_8# | Extend KnobOn
Track=Fill Color #UiTrack# | StrokeWidth 0
KnobOff=Fill Color 255,255,255 | StrokeWidth 0
KnobOn=Fill Color 0,0,0,0 | StrokeWidth 0
LeftMouseUpAction=[!CommandMeasure MeterSwitches "Toggle('FPSOverlay')"]
ToolTipType=1
ToolTipText="Turn the FPS overlay on or off. Off only hides it: it keeps its settings and its place. The gauge and the overlay take turns: turning one on turns the other off."
Hex11_14_8=(11 * #SettingsScale#),(5 * #SettingsScale#) | LineTo (18.79 * #SettingsScale#),(9.5 * #SettingsScale#) | LineTo (18.79 * #SettingsScale#),(18.5 * #SettingsScale#) | LineTo (11 * #SettingsScale#),(23 * #SettingsScale#) | LineTo (3.21 * #SettingsScale#),(18.5 * #SettingsScale#) | LineTo (3.21 * #SettingsScale#),(9.5 * #SettingsScale#) | ClosePath 1
Hex29_14_8=(29 * #SettingsScale#),(5 * #SettingsScale#) | LineTo (36.79 * #SettingsScale#),(9.5 * #SettingsScale#) | LineTo (36.79 * #SettingsScale#),(18.5 * #SettingsScale#) | LineTo (29 * #SettingsScale#),(23 * #SettingsScale#) | LineTo (21.21 * #SettingsScale#),(18.5 * #SettingsScale#) | LineTo (21.21 * #SettingsScale#),(9.5 * #SettingsScale#) | ClosePath 1

[ShowFPSOverlayText]
Meter=String
MeterStyle=UiText
X=(1000 * #SettingsScale#)
Y=(273 * #SettingsScale#)
Text="Overlay"

;----------------------------- Scale -----------------------------

[LabelScale]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(319 * #SettingsScale#)
Text="Scale"

[BoxScale]
Meter=Shape
X=(978 * #SettingsScale#)
Y=(301 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(76 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!TextEdit:Focus InputScale]

[InputScale]
Meter=TextEdit
MeterStyle=UiInput
X=(1016 * #SettingsScale#)
Y=(309 * #SettingsScale#)
W=(56 * #SettingsScale#)
InitialText=#ScaleFPS#
InputFilter=Decimal
OnSubmitAction=[!WriteKeyValue Variables ScaleFPS "[$Input]" "#@#Gauges\Settings\VariablesUser.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\fps Counter"]
OnDismissAction=[!TextEdit:Reset InputScale]
ToolTipType=1
ToolTipText="Size of the FPS overlay. 1 is normal, 0.5 is half, 2 is double. Press Enter to save, or click away to cancel."

;------------------------ The page script ------------------------

; Choice: control|variable|values. Color: variable|name|skins to refresh|file|Auto kind.
[SettingsPage]
Measure=Script
ScriptFile=#@#Scripts\SettingsPage.lua
UpdateDivider=-1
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

;------------------------ Restore defaults -----------------------

[PageDefaults]
@includeDefaults=#SKINSPATH##ROOTCONFIG#\Settings\Defaults\Default.inc
