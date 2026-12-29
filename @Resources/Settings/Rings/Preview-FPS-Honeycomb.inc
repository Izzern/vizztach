;=================================================================
;------------- Settings preview: FPS, Honeycomb style ------------
;=================================================================
; Example readings, one for each level, then the overlay.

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
FontSize=(25.2 * #SettingsScale#)
FontColor=#FontColorPerct#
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
FontSize=(25.2 * #SettingsScale#)
FontColor=#FontColorPerct#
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
FontSize=(25.2 * #SettingsScale#)
FontColor=#FontColorPerct#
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
FontSize=(25.2 * #SettingsScale#)
FontColor=#FontColorPerct#
FontEffectColor=#BorderColorFPS#
StringAlign=CENTERCENTER
StringStyle=BOLD
StringEffect=BORDER
AntiAlias=1
Text="144"
DynamicVariables=1

[PvOverlay]
Meter=Shape
X=((895 * #SettingsScale#) - (Min(#OverlayW#,140) * 1.6 * #SettingsScale#) / 2)
Y=((155 * #SettingsScale#) - (Min(#OverlayH#,80) * 1.6 * #SettingsScale#) / 2)
Shape=Rectangle 0,0,(Min(#OverlayW#,140) * 1.6 * #SettingsScale#),(Min(#OverlayH#,80) * 1.6 * #SettingsScale#),(6.4 * #SettingsScale#) | Fill Color #BGColorFPS# | StrokeWidth 0
DynamicVariables=1

[PvOverlayGear]
Meter=Image
ImageName=#@#Gauges\Images\gears.png
Grayscale=1
ImageTint=#GearTint#
H=(32 * #SettingsScale#)
X=((895 * #SettingsScale#) + (Min(#OverlayW#,140) * 1.6 * #SettingsScale#) / 2 - (27 * #SettingsScale#))
Y=(139 * #SettingsScale#)
DynamicVariables=1

[PvOverlayText]
Meter=String
X=((895 * #SettingsScale#) - (13.6 * #SettingsScale#))
Y=(155 * #SettingsScale#)
FontFace=#FontFaceFPS#
FontSize=(30 * #SettingsScale#)
FontColor=#PercentLevel4FPS#
FontEffectColor=#BorderColorFPS#
StringAlign=CENTERCENTER
StringStyle=BOLD
StringEffect=BORDER
AntiAlias=1
Text=144
DynamicVariables=1
