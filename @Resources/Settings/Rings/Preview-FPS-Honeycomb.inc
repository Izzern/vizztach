;=================================================================
;------------- Settings preview: FPS, Honeycomb style ------------
;=================================================================
; The real FPS gauge with example readings, one for each level, then the
; overlay (FPS Counter).
; If you change how the real skins look, change this too.

[PvG1Back]
Meter=Image
ImageName=#@#Gauges\Images\background.png
ImageTint=#PercentLevel1FPS#
X=(268 * #SettingsScale#)
Y=(101 * #SettingsScale#)
H=(108 * #SettingsScale#)
DynamicVariables=1

[PvG1Icon]
Meter=Image
ImageName=#@#Gauges\Icons\fpsicon.png
Grayscale=1
ImageTint=#FPSIconTint#
X=(282.4 * #SettingsScale#)
Y=(167.01 * #SettingsScale#)
H=(23.4 * #SettingsScale#)
DynamicVariables=1

[PvFPS1]
Meter=String
X=((268 + (#TextFPSX# - 5) * 1.8) * #SettingsScale#)
Y=((101 + (#TextFPSY# - 1) * 1.8) * #SettingsScale#)
FontFace=#FontFaceFPS#
FontSize=(28.8 * #SettingsScale#)
FontColor=#PercentLevel1FPS#
FontEffectColor=#BorderColorFPS#
StringAlign=CENTERCENTER
StringStyle=BOLD
StringEffect=BORDER
AntiAlias=1
Text="18"
DynamicVariables=1

[PvG2Back]
Meter=Image
ImageName=#@#Gauges\Images\background.png
ImageTint=#PercentLevel2FPS#
X=(390 * #SettingsScale#)
Y=(101 * #SettingsScale#)
H=(108 * #SettingsScale#)
DynamicVariables=1

[PvG2Icon]
Meter=Image
ImageName=#@#Gauges\Icons\fpsicon.png
Grayscale=1
ImageTint=#FPSIconTint#
X=(404.4 * #SettingsScale#)
Y=(167.01 * #SettingsScale#)
H=(23.4 * #SettingsScale#)
DynamicVariables=1

[PvFPS2]
Meter=String
X=((390 + (#TextFPSX# - 5) * 1.8) * #SettingsScale#)
Y=((101 + (#TextFPSY# - 1) * 1.8) * #SettingsScale#)
FontFace=#FontFaceFPS#
FontSize=(28.8 * #SettingsScale#)
FontColor=#PercentLevel2FPS#
FontEffectColor=#BorderColorFPS#
StringAlign=CENTERCENTER
StringStyle=BOLD
StringEffect=BORDER
AntiAlias=1
Text="45"
DynamicVariables=1

[PvG3Back]
Meter=Image
ImageName=#@#Gauges\Images\background.png
ImageTint=#PercentLevel3FPS#
X=(512 * #SettingsScale#)
Y=(101 * #SettingsScale#)
H=(108 * #SettingsScale#)
DynamicVariables=1

[PvG3Icon]
Meter=Image
ImageName=#@#Gauges\Icons\fpsicon.png
Grayscale=1
ImageTint=#FPSIconTint#
X=(526.4 * #SettingsScale#)
Y=(167.01 * #SettingsScale#)
H=(23.4 * #SettingsScale#)
DynamicVariables=1

[PvFPS3]
Meter=String
X=((512 + (#TextFPSX# - 5) * 1.8) * #SettingsScale#)
Y=((101 + (#TextFPSY# - 1) * 1.8) * #SettingsScale#)
FontFace=#FontFaceFPS#
FontSize=(28.8 * #SettingsScale#)
FontColor=#PercentLevel3FPS#
FontEffectColor=#BorderColorFPS#
StringAlign=CENTERCENTER
StringStyle=BOLD
StringEffect=BORDER
AntiAlias=1
Text="62"
DynamicVariables=1

[PvG4Back]
Meter=Image
ImageName=#@#Gauges\Images\background.png
ImageTint=#PercentLevel4FPS#
X=(634 * #SettingsScale#)
Y=(101 * #SettingsScale#)
H=(108 * #SettingsScale#)
DynamicVariables=1

[PvG4Icon]
Meter=Image
ImageName=#@#Gauges\Icons\fpsicon.png
Grayscale=1
ImageTint=#FPSIconTint#
X=(648.4 * #SettingsScale#)
Y=(167.01 * #SettingsScale#)
H=(23.4 * #SettingsScale#)
DynamicVariables=1

[PvFPS4]
Meter=String
X=((634 + (#TextFPSX# - 5) * 1.8) * #SettingsScale#)
Y=((101 + (#TextFPSY# - 1) * 1.8) * #SettingsScale#)
FontFace=#FontFaceFPS#
FontSize=(28.8 * #SettingsScale#)
FontColor=#PercentLevel4FPS#
FontEffectColor=#BorderColorFPS#
StringAlign=CENTERCENTER
StringStyle=BOLD
StringEffect=BORDER
AntiAlias=1
Text="144"
DynamicVariables=1

[Variables]
PvOvU=(Min(1.8, Min(230 / Max(#OverlayW#,1), 140 / Max(#OverlayH#,1))) * #SettingsScale#)
PvOvX=((900 * #SettingsScale#) - #OverlayW# / 2 * #PvOvU#)
PvOvY=((155 * #SettingsScale#) - #OverlayH# / 2 * #PvOvU#)

[PvOverlay]
Meter=Shape
X=#PvOvX#
Y=#PvOvY#
Shape=Rectangle 0,0,(#OverlayW# * #PvOvU#),(#OverlayH# * #PvOvU#),(4 * #PvOvU#) | Fill Color #BGColorFPS#,3 | StrokeWidth 0
DynamicVariables=1

[PvOverlayGear]
Meter=Image
ImageName=#@#Gauges\Images\gears.png
Grayscale=1
ImageTint=#GearTint#
H=(20 * #PvOvU#)
X=(#PvOvX# + (#OverlayW# - 17) * #PvOvU#)
Y=(#PvOvY# + (#OverlayH# - 20) / 2 * #PvOvU#)
DynamicVariables=1

[PvOverlayText]
Meter=String
X=(#PvOvX# + (#OverlayW# - 17) / 2 * #PvOvU#)
Y=(#PvOvY# + #OverlayH# / 2 * #PvOvU#)
FontFace=#FontFaceFPS#
FontSize=(22 * #PvOvU#)
FontColor=#PercentLevel4FPS#
FontEffectColor=#BorderColorFPS#
StringAlign=CENTERCENTER
StringStyle=BOLD
StringEffect=BORDER
AntiAlias=1
Text=144
DynamicVariables=1
