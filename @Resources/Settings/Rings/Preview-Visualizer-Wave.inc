;=================================================================
;--------------- Settings preview: Visualizer, Wave --------------
;=================================================================
; Styles\Wave.inc with an example picture (the real one is drawn from the sound).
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

[PvWaveLine]
Meter=Shape
X=#PvX#
Y=#PvY#
Shape=Rectangle 0,(#PvH# / 2),#PvW#,#PvU# | StrokeWidth 0 | Fill Color #StrokeColor#,20
DynamicVariables=1

[PvWave]
Meter=Image
ImageName=#@#Settings\Images\Rings\wave.png
ImageTint=#BarColor#,200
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
