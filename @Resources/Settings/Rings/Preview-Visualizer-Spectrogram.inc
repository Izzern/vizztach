;=================================================================
;----------- Settings preview: Visualizer, Spectrogram -----------
;=================================================================
; Styles\Spectrogram.inc with an example picture (the real one is drawn from the
; sound), colored like SpectrogramColors in VariablesVisualizer.inc.
; If you change how the real skins look, change this too.

[Variables]
@includePvVisualizer=#@#Visualizer\Settings\VariablesVisualizer.inc
PvU=(Min(1.2, Min(146 / Max(#BarHeight#,1), 790 / Max(#SpectrogramW#,1))) * #SettingsScale#)
PvStep=((#BarWidth# + #BarSpacingX#) * #PvU#)
PvGain=(40 * #GainUser#)
PvW=(#SpectrogramW# * #PvU#)
PvH=(#BarHeight# * #PvU#)
PvX=((646 * #SettingsScale#) - #SpectrogramW# / 2 * #PvU#)
PvY=((155 * #SettingsScale#) - #BarHeight# / 2 * #PvU#)

[PvBackFill]
Meter=Shape
X=#PvX#
Y=#PvY#
Shape=Rectangle 0,0,#PvW#,#PvH# | StrokeWidth 0 | Extend BackFill#BGType#
BackFillNone=Fill Color 0,0,0,0
BackFillColor=Fill Color #BGColorRGB#,((#BGOpacity# / 100) * 255)
BackFillImage=Fill Color 0,0,0,0
DynamicVariables=1

[PvBackImage]
Meter=Image
ImageName=#BGImage#
Hidden=[#BackHidden[#BGType]]
ImageAlpha=#BGImageAlpha#
PreserveAspectRatio=2
X=#PvX#
Y=#PvY#
W=#PvW#
H=#PvH#

; 1 hides the picture. The Picture fill shows Classic, like the real one.
[Variables]
PvSpecClassicSolid=1
PvSpecClassicGradient=1
PvSpecClassicClassic=0
PvSpecClassicPicture=0
PvSpecSolidSolid=0
PvSpecSolidGradient=1
PvSpecSolidClassic=1
PvSpecSolidPicture=1
PvSpecGradientSolid=1
PvSpecGradientGradient=0
PvSpecGradientClassic=1
PvSpecGradientPicture=1

[PvSpectrogramClassic]
Meter=Image
ImageName=#@#Settings\Images\Rings\spectrogram-classic.png
Hidden=[#PvSpecClassic[#FillType]]
X=#PvX#
Y=#PvY#
W=#PvW#
H=#PvH#
DynamicVariables=1

[PvSpectrogramSolid]
Meter=Image
ImageName=#@#Settings\Images\Rings\spectrogram-solid.png
Hidden=[#PvSpecSolid[#FillType]]
ImageTint=#BarColor#
X=#PvX#
Y=#PvY#
W=#PvW#
H=#PvH#
DynamicVariables=1

[PvSpectrogramLow]
Meter=Image
ImageName=#@#Settings\Images\Rings\spectrogram-low.png
Hidden=[#PvSpecGradient[#FillType]]
ImageTint=#GradientBottom#
X=#PvX#
Y=#PvY#
W=#PvW#
H=#PvH#
DynamicVariables=1

[PvSpectrogramMid]
Meter=Image
ImageName=#@#Settings\Images\Rings\spectrogram-mid.png
Hidden=[#PvSpecGradient[#FillType]]
ImageTint=#GradientMiddle#
X=#PvX#
Y=#PvY#
W=#PvW#
H=#PvH#
DynamicVariables=1

[PvSpectrogramHigh]
Meter=Image
ImageName=#@#Settings\Images\Rings\spectrogram-high.png
Hidden=[#PvSpecGradient[#FillType]]
ImageTint=#GradientTop#
X=#PvX#
Y=#PvY#
W=#PvW#
H=#PvH#
DynamicVariables=1

[PvGear]
Meter=Image
ImageName=#@#Visualizer\Icons\Gears.png
GrayScale=1
ImageTint=#StrokeColor#
X=#PvX#
Y=(#PvY# + (#BarHeight# - 22) * #PvU#)
H=(20 * #PvU#)
DynamicVariables=1
