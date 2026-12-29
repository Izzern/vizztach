;=================================================================
;--------------- Settings preview: FPS, Gauge style --------------
;=================================================================
; Example readings, one for each level, then the overlay.

[PvG1Back]
Meter=Shape
X=(268 * #SettingsScale#)
Y=(101 * #SettingsScale#)
Shape=Ellipse (54 * #SettingsScale#),(54 * #SettingsScale#),(54 * #SettingsScale#) | Fill Color #BGColor#,26 | StrokeWidth 0
DynamicVariables=1

[PvG1Dark]
Meter=Shape
X=(268 * #SettingsScale#)
Y=(99.2 * #SettingsScale#)
W=(108 * #SettingsScale#)
H=(108 * #SettingsScale#)
Shape=Path WedgePath | Fill Color 255,255,255 | StrokeWidth 0
WedgePath=(54 * #SettingsScale#),(54 * #SettingsScale#) | LineTo (6.77 * #SettingsScale#),(80.18 * #SettingsScale#) | ArcTo (101.23 * #SettingsScale#),(80.18 * #SettingsScale#),(54 * #SettingsScale#),(54 * #SettingsScale#),0,0,1 | ClosePath 1

[PvG1DarkImage]
Meter=Image
Container=PvG1Dark
ImageName=#@#Gauges\Images\ArcDark.png
X=(1.8 * #SettingsScale#)
Y=(3.6 * #SettingsScale#)
W=(104.4 * #SettingsScale#)
H=(104.4 * #SettingsScale#)
DynamicVariables=1

[PvG1Arc]
Meter=Shape
X=(268 * #SettingsScale#)
Y=(99.2 * #SettingsScale#)
W=(108 * #SettingsScale#)
H=(108 * #SettingsScale#)
Shape=Path WedgePath | Fill Color 255,255,255 | StrokeWidth 0
WedgePath=(54 * #SettingsScale#),(54 * #SettingsScale#) | LineTo (6.77 * #SettingsScale#),(80.18 * #SettingsScale#) | ArcTo (0.47 * #SettingsScale#),(61.12 * #SettingsScale#),(54 * #SettingsScale#),(54 * #SettingsScale#),0,0,0 | ClosePath 1

[PvG1ArcImage]
Meter=Image
Container=PvG1Arc
ImageName=#@#Gauges\Images\ArcLight.png
ImageTint=#PercentLevel1FPS#
X=(1.8 * #SettingsScale#)
Y=(3.6 * #SettingsScale#)
W=(104.4 * #SettingsScale#)
H=(104.4 * #SettingsScale#)
DynamicVariables=1

[PvG1Icon]
Meter=Image
ImageName=#@#Gauges\Icons\fpsicon.png
Grayscale=1
ImageTint=#FPSIconTint#
X=(287.8 * #SettingsScale#)
Y=(169.4 * #SettingsScale#)
H=(23.4 * #SettingsScale#)
DynamicVariables=1

[PvFPS1]
Meter=String
X=((268 + (#TextFPSX#) * 1.8) * #SettingsScale#)
Y=((101 + (#TextFPSY#) * 1.8) * #SettingsScale#)
FontFace=#FontFaceFPS#
FontSize=(25.2 * #SettingsScale#)
FontColor=#PercentLevel1FPS#
FontEffectColor=#BorderColorFPS#
StringAlign=CENTERCENTER
StringStyle=BOLD
StringEffect=BORDER
AntiAlias=1
Text="18"
DynamicVariables=1

[PvG2Back]
Meter=Shape
X=(390 * #SettingsScale#)
Y=(101 * #SettingsScale#)
Shape=Ellipse (54 * #SettingsScale#),(54 * #SettingsScale#),(54 * #SettingsScale#) | Fill Color #BGColor#,26 | StrokeWidth 0
DynamicVariables=1

[PvG2Dark]
Meter=Shape
X=(390 * #SettingsScale#)
Y=(99.2 * #SettingsScale#)
W=(108 * #SettingsScale#)
H=(108 * #SettingsScale#)
Shape=Path WedgePath | Fill Color 255,255,255 | StrokeWidth 0
WedgePath=(54 * #SettingsScale#),(54 * #SettingsScale#) | LineTo (6.77 * #SettingsScale#),(80.18 * #SettingsScale#) | ArcTo (101.23 * #SettingsScale#),(80.18 * #SettingsScale#),(54 * #SettingsScale#),(54 * #SettingsScale#),0,0,1 | ClosePath 1

[PvG2DarkImage]
Meter=Image
Container=PvG2Dark
ImageName=#@#Gauges\Images\ArcDark.png
X=(1.8 * #SettingsScale#)
Y=(3.6 * #SettingsScale#)
W=(104.4 * #SettingsScale#)
H=(104.4 * #SettingsScale#)
DynamicVariables=1

[PvG2Arc]
Meter=Shape
X=(390 * #SettingsScale#)
Y=(99.2 * #SettingsScale#)
W=(108 * #SettingsScale#)
H=(108 * #SettingsScale#)
Shape=Path WedgePath | Fill Color 255,255,255 | StrokeWidth 0
WedgePath=(54 * #SettingsScale#),(54 * #SettingsScale#) | LineTo (6.77 * #SettingsScale#),(80.18 * #SettingsScale#) | ArcTo (2.82 * #SettingsScale#),(36.78 * #SettingsScale#),(54 * #SettingsScale#),(54 * #SettingsScale#),0,0,0 | ClosePath 1

[PvG2ArcImage]
Meter=Image
Container=PvG2Arc
ImageName=#@#Gauges\Images\ArcLight.png
ImageTint=#PercentLevel2FPS#
X=(1.8 * #SettingsScale#)
Y=(3.6 * #SettingsScale#)
W=(104.4 * #SettingsScale#)
H=(104.4 * #SettingsScale#)
DynamicVariables=1

[PvG2Icon]
Meter=Image
ImageName=#@#Gauges\Icons\fpsicon.png
Grayscale=1
ImageTint=#FPSIconTint#
X=(409.8 * #SettingsScale#)
Y=(169.4 * #SettingsScale#)
H=(23.4 * #SettingsScale#)
DynamicVariables=1

[PvFPS2]
Meter=String
X=((390 + (#TextFPSX#) * 1.8) * #SettingsScale#)
Y=((101 + (#TextFPSY#) * 1.8) * #SettingsScale#)
FontFace=#FontFaceFPS#
FontSize=(25.2 * #SettingsScale#)
FontColor=#PercentLevel2FPS#
FontEffectColor=#BorderColorFPS#
StringAlign=CENTERCENTER
StringStyle=BOLD
StringEffect=BORDER
AntiAlias=1
Text="45"
DynamicVariables=1

[PvG3Back]
Meter=Shape
X=(512 * #SettingsScale#)
Y=(101 * #SettingsScale#)
Shape=Ellipse (54 * #SettingsScale#),(54 * #SettingsScale#),(54 * #SettingsScale#) | Fill Color #BGColor#,26 | StrokeWidth 0
DynamicVariables=1

[PvG3Dark]
Meter=Shape
X=(512 * #SettingsScale#)
Y=(99.2 * #SettingsScale#)
W=(108 * #SettingsScale#)
H=(108 * #SettingsScale#)
Shape=Path WedgePath | Fill Color 255,255,255 | StrokeWidth 0
WedgePath=(54 * #SettingsScale#),(54 * #SettingsScale#) | LineTo (6.77 * #SettingsScale#),(80.18 * #SettingsScale#) | ArcTo (101.23 * #SettingsScale#),(80.18 * #SettingsScale#),(54 * #SettingsScale#),(54 * #SettingsScale#),0,0,1 | ClosePath 1

[PvG3DarkImage]
Meter=Image
Container=PvG3Dark
ImageName=#@#Gauges\Images\ArcDark.png
X=(1.8 * #SettingsScale#)
Y=(3.6 * #SettingsScale#)
W=(104.4 * #SettingsScale#)
H=(104.4 * #SettingsScale#)
DynamicVariables=1

[PvG3Arc]
Meter=Shape
X=(512 * #SettingsScale#)
Y=(99.2 * #SettingsScale#)
W=(108 * #SettingsScale#)
H=(108 * #SettingsScale#)
Shape=Path WedgePath | Fill Color 255,255,255 | StrokeWidth 0
WedgePath=(54 * #SettingsScale#),(54 * #SettingsScale#) | LineTo (6.77 * #SettingsScale#),(80.18 * #SettingsScale#) | ArcTo (9.91 * #SettingsScale#),(22.83 * #SettingsScale#),(54 * #SettingsScale#),(54 * #SettingsScale#),0,0,0 | ClosePath 1

[PvG3ArcImage]
Meter=Image
Container=PvG3Arc
ImageName=#@#Gauges\Images\ArcLight.png
ImageTint=#PercentLevel3FPS#
X=(1.8 * #SettingsScale#)
Y=(3.6 * #SettingsScale#)
W=(104.4 * #SettingsScale#)
H=(104.4 * #SettingsScale#)
DynamicVariables=1

[PvG3Icon]
Meter=Image
ImageName=#@#Gauges\Icons\fpsicon.png
Grayscale=1
ImageTint=#FPSIconTint#
X=(531.8 * #SettingsScale#)
Y=(169.4 * #SettingsScale#)
H=(23.4 * #SettingsScale#)
DynamicVariables=1

[PvFPS3]
Meter=String
X=((512 + (#TextFPSX#) * 1.8) * #SettingsScale#)
Y=((101 + (#TextFPSY#) * 1.8) * #SettingsScale#)
FontFace=#FontFaceFPS#
FontSize=(25.2 * #SettingsScale#)
FontColor=#PercentLevel3FPS#
FontEffectColor=#BorderColorFPS#
StringAlign=CENTERCENTER
StringStyle=BOLD
StringEffect=BORDER
AntiAlias=1
Text="62"
DynamicVariables=1

[PvG4Back]
Meter=Shape
X=(634 * #SettingsScale#)
Y=(101 * #SettingsScale#)
Shape=Ellipse (54 * #SettingsScale#),(54 * #SettingsScale#),(54 * #SettingsScale#) | Fill Color #BGColor#,26 | StrokeWidth 0
DynamicVariables=1

[PvG4Dark]
Meter=Shape
X=(634 * #SettingsScale#)
Y=(99.2 * #SettingsScale#)
W=(108 * #SettingsScale#)
H=(108 * #SettingsScale#)
Shape=Path WedgePath | Fill Color 255,255,255 | StrokeWidth 0
WedgePath=(54 * #SettingsScale#),(54 * #SettingsScale#) | LineTo (6.77 * #SettingsScale#),(80.18 * #SettingsScale#) | ArcTo (101.23 * #SettingsScale#),(80.18 * #SettingsScale#),(54 * #SettingsScale#),(54 * #SettingsScale#),0,0,1 | ClosePath 1

[PvG4DarkImage]
Meter=Image
Container=PvG4Dark
ImageName=#@#Gauges\Images\ArcDark.png
X=(1.8 * #SettingsScale#)
Y=(3.6 * #SettingsScale#)
W=(104.4 * #SettingsScale#)
H=(104.4 * #SettingsScale#)
DynamicVariables=1

[PvG4Arc]
Meter=Shape
X=(634 * #SettingsScale#)
Y=(99.2 * #SettingsScale#)
W=(108 * #SettingsScale#)
H=(108 * #SettingsScale#)
Shape=Path WedgePath | Fill Color 255,255,255 | StrokeWidth 0
WedgePath=(54 * #SettingsScale#),(54 * #SettingsScale#) | LineTo (6.77 * #SettingsScale#),(80.18 * #SettingsScale#) | ArcTo (75.79 * #SettingsScale#),(4.59 * #SettingsScale#),(54 * #SettingsScale#),(54 * #SettingsScale#),0,0,0 | ClosePath 1

[PvG4ArcImage]
Meter=Image
Container=PvG4Arc
ImageName=#@#Gauges\Images\ArcLight.png
ImageTint=#PercentLevel4FPS#
X=(1.8 * #SettingsScale#)
Y=(3.6 * #SettingsScale#)
W=(104.4 * #SettingsScale#)
H=(104.4 * #SettingsScale#)
DynamicVariables=1

[PvG4Icon]
Meter=Image
ImageName=#@#Gauges\Icons\fpsicon.png
Grayscale=1
ImageTint=#FPSIconTint#
X=(653.8 * #SettingsScale#)
Y=(169.4 * #SettingsScale#)
H=(23.4 * #SettingsScale#)
DynamicVariables=1

[PvFPS4]
Meter=String
X=((634 + (#TextFPSX#) * 1.8) * #SettingsScale#)
Y=((101 + (#TextFPSY#) * 1.8) * #SettingsScale#)
FontFace=#FontFaceFPS#
FontSize=(25.2 * #SettingsScale#)
FontColor=#PercentLevel4FPS#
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
