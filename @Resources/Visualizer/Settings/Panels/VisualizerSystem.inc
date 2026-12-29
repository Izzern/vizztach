;=================================================================
;----------------- Settings > Visualizer > System ----------------
;=================================================================
; Included by Settings\Rings\Window.inc. The window frame, colors and
; shared text styles are there. SettingsPage.lua marks the picked options.

[Variables]
@includeHardware=#@#Gauges\Settings\VariablesHardware.inc
@includeUserVars=#@#Visualizer\Settings\VariablesUser.inc
UiSkin=Visualizer
UiTab=System
UiSkinAccent=177,133,240
@includeUiAccent=#@#Settings\Rings\Accent-#UiTheme#.inc
UiSystemPage=Visualizer\Settings\Panels\VisualizerSystem
UiStylePage=Visualizer\Settings\Panels\VisualizerStyle
UiResetText=The style, colors, size and pictures go back to how they shipped.
UiResetAction=[!CommandMeasure ResetVisualizer "Reset()"][!Refresh "#ROOTCONFIG#\Visualizer"][!Refresh]

;------------------------- Title and tabs ------------------------

[PageTitle]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(38 * #SettingsScale#)
FontSize=(18.75 * #SettingsScale#)
StringStyle=BOLD
Text="Visualizer"

[TabSystem]
Meter=Shape
X=(382 * #SettingsScale#)
Y=(18 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(98 * #SettingsScale#),(40 * #SettingsScale#),(Min(20, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiAccent# | StrokeWidth 0

[TabSystemText]
Meter=String
MeterStyle=UiText
X=(431 * #SettingsScale#)
Y=(38 * #SettingsScale#)
FontSize=(12 * #SettingsScale#)
FontColor=#UiOnAccent#
StringAlign=CENTERCENTER
StringStyle=BOLD
Text="System"

[TabStyle]
Meter=Shape
X=(484 * #SettingsScale#)
Y=(18 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(80 * #SettingsScale#),(40 * #SettingsScale#),(Min(20, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables Selection "#UiStylePage#" "#@#Settings\Selection.user.inc"][!Refresh]

[TabStyleText]
Meter=String
MeterStyle=UiText
X=(524 * #SettingsScale#)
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
@includePreview=#@#Settings\Rings\Preview-Visualizer-#Selection#.inc

;--- Show on desktop: MeterSwitches.lua turns these on and off ---

[LabelShow]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(273 * #SettingsScale#)
Text="Show on desktop"

[ShowVisualizer]
Meter=Shape
X=(929 * #SettingsScale#)
Y=(259 * #SettingsScale#)
Shape=Rectangle 0,0,(125 * #SettingsScale#),(28 * #SettingsScale#) | Fill Color 0,0,0,1 | StrokeWidth 0
Shape2=Rectangle 0,(3 * #SettingsScale#),(40 * #SettingsScale#),(22 * #SettingsScale#),(Min(11, #UiRound#) * #SettingsScale#) | Extend Track
Shape3=#UiDot11_14_8# | Extend KnobOff
Shape4=#UiDot29_14_8# | Extend KnobOn
Track=Fill Color #UiTrack# | StrokeWidth 0
KnobOff=Fill Color 255,255,255 | StrokeWidth 0
KnobOn=Fill Color 0,0,0,0 | StrokeWidth 0
LeftMouseUpAction=[!CommandMeasure MeterSwitches "Toggle('Visualizer')"]
ToolTipType=1
ToolTipText="Turn the Visualizer on or off. Off only hides it: it keeps its settings and its place."
Hex11_14_8=(11 * #SettingsScale#),(5 * #SettingsScale#) | LineTo (18.79 * #SettingsScale#),(9.5 * #SettingsScale#) | LineTo (18.79 * #SettingsScale#),(18.5 * #SettingsScale#) | LineTo (11 * #SettingsScale#),(23 * #SettingsScale#) | LineTo (3.21 * #SettingsScale#),(18.5 * #SettingsScale#) | LineTo (3.21 * #SettingsScale#),(9.5 * #SettingsScale#) | ClosePath 1
Hex29_14_8=(29 * #SettingsScale#),(5 * #SettingsScale#) | LineTo (36.79 * #SettingsScale#),(9.5 * #SettingsScale#) | LineTo (36.79 * #SettingsScale#),(18.5 * #SettingsScale#) | LineTo (29 * #SettingsScale#),(23 * #SettingsScale#) | LineTo (21.21 * #SettingsScale#),(18.5 * #SettingsScale#) | LineTo (21.21 * #SettingsScale#),(9.5 * #SettingsScale#) | ClosePath 1

[ShowVisualizerText]
Meter=String
MeterStyle=UiText
X=(977 * #SettingsScale#)
Y=(273 * #SettingsScale#)
Text="Visualizer"

;----------------------------- Style -----------------------------

[LabelStyle]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(319 * #SettingsScale#)
Text="Style"

[SegStyleTrack]
Meter=Shape
X=(714 * #SettingsScale#)
Y=(301 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(340 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#

[SegStyle1]
Meter=Shape
X=(716 * #SettingsScale#)
Y=(303 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(92 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!CommandMeasure SpectrumScript "Initialize()"][!WriteKeyValue Variables Selection "Spectrum" "#@#Visualizer\Settings\VariablesUser.user.inc"][!ActivateConfig "#ROOTCONFIG#\Visualizer" "Visualizer.ini"][!Refresh "#ROOTCONFIG#\Visualizer"][!Refresh]
ToolTipType=1
ToolTipText="Bars that rise with each frequency band."

[SegStyle1Text]
Meter=String
MeterStyle=UiText
X=(762 * #SettingsScale#)
Y=(319 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Spectrum"

[SegStyle2]
Meter=Shape
X=(808 * #SettingsScale#)
Y=(303 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(117 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables Selection "Spectrogram" "#@#Visualizer\Settings\VariablesUser.user.inc"][!ActivateConfig "#ROOTCONFIG#\Visualizer" "Visualizer.ini"][!Refresh "#ROOTCONFIG#\Visualizer"][!Refresh]
ToolTipType=1
ToolTipText="A scrolling picture of the music: color shows loudness."

[SegStyle2Text]
Meter=String
MeterStyle=UiText
X=(866.5 * #SettingsScale#)
Y=(319 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Spectrogram"

[SegStyle3]
Meter=Shape
X=(925 * #SettingsScale#)
Y=(303 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(59 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables Selection "Wave" "#@#Visualizer\Settings\VariablesUser.user.inc"][!ActivateConfig "#ROOTCONFIG#\Visualizer" "Visualizer.ini"][!Refresh "#ROOTCONFIG#\Visualizer"][!Refresh]
ToolTipType=1
ToolTipText="A line that follows the sound wave."

[SegStyle3Text]
Meter=String
MeterStyle=UiText
X=(954.5 * #SettingsScale#)
Y=(319 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Wave"

[SegStyle4]
Meter=Shape
X=(984 * #SettingsScale#)
Y=(303 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(68 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!CommandMeasure PeaksScript "Initialize()"][!WriteKeyValue Variables Selection "Peaks" "#@#Visualizer\Settings\VariablesUser.user.inc"][!ActivateConfig "#ROOTCONFIG#\Visualizer" "Visualizer.ini"][!Refresh "#ROOTCONFIG#\Visualizer"][!Refresh]
ToolTipType=1
ToolTipText="A filled line through the top of each band."

[SegStyle4Text]
Meter=String
MeterStyle=UiText
X=(1018 * #SettingsScale#)
Y=(319 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Peaks"

[SpectrumScript]
Measure=Script
ScriptFile=#@#Visualizer\Scripts\CreateSpectrum.lua
BandsCount=#Bands#
UpdateDivider=-1
DynamicVariables=1

[PeaksScript]
Measure=Script
ScriptFile=#@#Visualizer\Scripts\CreatePeaks.lua
BandsCount=#Bands#
UpdateDivider=-1
DynamicVariables=1

[];===============================================================

;----------------------------- Bands -----------------------------

[LabelBands]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(365 * #SettingsScale#)
Text="Bands"

[UnitBands]
Meter=String
MeterStyle=UiText
X=(968 * #SettingsScale#)
Y=(365 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
FontColor=#UiDim#
StringAlign=RIGHTCENTER
Text="1 to 64"

[BoxBands]
Meter=Shape
X=(978 * #SettingsScale#)
Y=(347 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(76 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!TextEdit:Focus InputBands]

[InputBands]
Meter=TextEdit
MeterStyle=UiInput
X=(1016 * #SettingsScale#)
Y=(355 * #SettingsScale#)
W=(56 * #SettingsScale#)
InitialText=#Bands#
InputFilter=Decimal
OnSubmitAction=[!WriteKeyValue Variables Bands "[$Input]" "#@#Visualizer\Settings\VariablesUser.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\Visualizer"]
OnDismissAction=[!TextEdit:Reset InputBands]
ToolTipType=1
ToolTipText="How many bars or points to draw, 1 to 64. Press Enter to save, or click away to cancel."

;--------------------------- Frequency ---------------------------

[LabelFreq]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(411 * #SettingsScale#)
Text="Frequency"

[UnitFreqMin]
Meter=String
MeterStyle=UiText
X=(828.52 * #SettingsScale#)
Y=(411 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
FontColor=#UiDim#
StringAlign=RIGHTCENTER
Text="Min"

[BoxFreqMin]
Meter=Shape
X=(838.52 * #SettingsScale#)
Y=(393 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(84 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!TextEdit:Focus InputFreqMin]

[InputFreqMin]
Meter=TextEdit
MeterStyle=UiInput
X=(880.52 * #SettingsScale#)
Y=(401 * #SettingsScale#)
W=(64 * #SettingsScale#)
InitialText=#FreqMin#
InputFilter=Decimal
OnSubmitAction=[!WriteKeyValue Variables FreqMin "[$Input]" "#@#Visualizer\Settings\VariablesUser.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\Visualizer"]
OnDismissAction=[!TextEdit:Reset InputFreqMin]
ToolTipType=1
ToolTipText="Lowest pitch shown, in Hz. 20 is the deepest bass you can hear. Press Enter to save, or click away to cancel."

[UnitFreqMax]
Meter=String
MeterStyle=UiText
X=(960 * #SettingsScale#)
Y=(411 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
FontColor=#UiDim#
StringAlign=RIGHTCENTER
Text="Max"

[BoxFreqMax]
Meter=Shape
X=(970 * #SettingsScale#)
Y=(393 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(84 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!TextEdit:Focus InputFreqMax]

[InputFreqMax]
Meter=TextEdit
MeterStyle=UiInput
X=(1012 * #SettingsScale#)
Y=(401 * #SettingsScale#)
W=(64 * #SettingsScale#)
InitialText=#FreqMax#
InputFilter=Decimal
OnSubmitAction=[!WriteKeyValue Variables FreqMax "[$Input]" "#@#Visualizer\Settings\VariablesUser.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\Visualizer"]
OnDismissAction=[!TextEdit:Reset InputFreqMax]
ToolTipType=1
ToolTipText="Highest pitch shown, in Hz. 20000 is the top of human hearing. Press Enter to save, or click away to cancel."

;------------------------------ Gain -----------------------------

[LabelGain]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(457 * #SettingsScale#)
Text="Gain"

[UnitGain]
Meter=String
MeterStyle=UiText
X=(968 * #SettingsScale#)
Y=(457 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
FontColor=#UiDim#
StringAlign=RIGHTCENTER
Text="1 to 10"

[BoxGain]
Meter=Shape
X=(978 * #SettingsScale#)
Y=(439 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(76 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!TextEdit:Focus InputGain]

[InputGain]
Meter=TextEdit
MeterStyle=UiInput
X=(1016 * #SettingsScale#)
Y=(447 * #SettingsScale#)
W=(56 * #SettingsScale#)
InitialText=#GainUser#
InputFilter=Decimal
OnSubmitAction=[!WriteKeyValue Variables GainUser "[$Input]" "#@#Visualizer\Settings\VariablesUser.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\Visualizer"]
OnDismissAction=[!TextEdit:Reset InputGain]
ToolTipType=1
ToolTipText="How strongly bars react to sound, 1 to 10. Raise it if bars stay low. Press Enter to save, or click away to cancel."

;----------------------------- Scale -----------------------------

[LabelScale]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(503 * #SettingsScale#)
Text="Scale"

[BoxScale]
Meter=Shape
X=(978 * #SettingsScale#)
Y=(485 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(76 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!TextEdit:Focus InputScale]

[InputScale]
Meter=TextEdit
MeterStyle=UiInput
X=(1016 * #SettingsScale#)
Y=(493 * #SettingsScale#)
W=(56 * #SettingsScale#)
InitialText=#ScaleVis#
InputFilter=Decimal
OnSubmitAction=[!WriteKeyValue Variables ScaleVis "[$Input]" "#@#Visualizer\Settings\VariablesUser.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\Visualizer"]
OnDismissAction=[!TextEdit:Reset InputScale]
ToolTipType=1
ToolTipText="Size of the Visualizer. 1 is normal. Press Enter to save, or click away to cancel."

;------------------------ The page script ------------------------

; Choice: control|variable|values. Color: variable|name|skins to refresh|file|Auto kind.
[SettingsPage]
Measure=Script
ScriptFile=#@#Scripts\SettingsPage.lua
UpdateDivider=-1
Choice1=Style|Selection|Spectrum|Spectrogram|Wave|Peaks

;------------------------ Restore defaults -----------------------

[ResetVisualizer]
Measure=Script
ScriptFile=#@#Scripts\ResetUserFiles.lua
Files=Visualizer\Settings\VariablesUser.user.inc
UpdateDivider=-1
