;=================================================================
;--------------- Settings preview: FPS, Gauge style --------------
;=================================================================
; The real FPS gauge with example readings, one for each level, then the
; overlay (FPS Counter).
; If you change how the real skins look, change this too.

[PvG1Back]
Meter=Shape
X=(268 * #SettingsScale#)
Y=(101 * #SettingsScale#)
Shape=Ellipse (54 * #SettingsScale#),(54 * #SettingsScale#),(54 * #SettingsScale#) | Fill Color #BGColor#,10 | StrokeWidth (1.8 * #SettingsScale#) | Stroke Color 100,100,100,10
DynamicVariables=1

[PvG1Dark]
Meter=Shape
X=(268 * #SettingsScale#)
Y=(99.2 * #SettingsScale#)
Shape=Path WedgePath | Fill Color 255,255,255,230 | StrokeWidth 0
WedgePath=(54 * #SettingsScale#),(54 * #SettingsScale#) | LineTo (-40.46 * #SettingsScale#),(106.36 * #SettingsScale#) | ArcTo (149.36 * #SettingsScale#),(104.7 * #SettingsScale#),(108 * #SettingsScale#),(108 * #SettingsScale#),0,0,1 | ClosePath 1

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
Shape=Path WedgePath | Fill Color 255,255,255,255 | StrokeWidth 0
WedgePath=(54 * #SettingsScale#),(54 * #SettingsScale#) | LineTo (-40.46 * #SettingsScale#),(106.36 * #SettingsScale#) | ArcTo (-51.89 * #SettingsScale#),(75.22 * #SettingsScale#),(108 * #SettingsScale#),(108 * #SettingsScale#),0,0,0 | ClosePath 1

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

[PvG1EndIn]
Meter=Shape
Container=PvG1Arc
X=0
Y=0
Shape=Line (14.27 * #SettingsScale#),(60.87 * #SettingsScale#),(3.63 * #SettingsScale#),(62.71 * #SettingsScale#) | StrokeWidth (4.5 * #SettingsScale#) | Stroke Color 255,255,255,180

[PvG1End]
Meter=Shape
X=(268 * #SettingsScale#)
Y=(101 * #SettingsScale#)
Shape=Line (14.27 * #SettingsScale#),(60.87 * #SettingsScale#),(3.63 * #SettingsScale#),(62.71 * #SettingsScale#) | StrokeWidth (4.5 * #SettingsScale#) | Stroke Color 255,255,255,120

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
X=((268 + #TextFPSX# * 1.8) * #SettingsScale#)
Y=((101 + #TextFPSY# * 1.8) * #SettingsScale#)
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
Meter=Shape
X=(390 * #SettingsScale#)
Y=(101 * #SettingsScale#)
Shape=Ellipse (54 * #SettingsScale#),(54 * #SettingsScale#),(54 * #SettingsScale#) | Fill Color #BGColor#,10 | StrokeWidth (1.8 * #SettingsScale#) | Stroke Color 100,100,100,10
DynamicVariables=1

[PvG2Dark]
Meter=Shape
X=(390 * #SettingsScale#)
Y=(99.2 * #SettingsScale#)
Shape=Path WedgePath | Fill Color 255,255,255,230 | StrokeWidth 0
WedgePath=(54 * #SettingsScale#),(54 * #SettingsScale#) | LineTo (-40.46 * #SettingsScale#),(106.36 * #SettingsScale#) | ArcTo (149.36 * #SettingsScale#),(104.7 * #SettingsScale#),(108 * #SettingsScale#),(108 * #SettingsScale#),0,0,1 | ClosePath 1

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
Shape=Path WedgePath | Fill Color 255,255,255,255 | StrokeWidth 0
WedgePath=(54 * #SettingsScale#),(54 * #SettingsScale#) | LineTo (-40.46 * #SettingsScale#),(106.36 * #SettingsScale#) | ArcTo (-50.24 * #SettingsScale#),(25.74 * #SettingsScale#),(108 * #SettingsScale#),(108 * #SettingsScale#),0,0,0 | ClosePath 1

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

[PvG2EndIn]
Meter=Shape
Container=PvG2Arc
X=0
Y=0
Shape=Line (15.24 * #SettingsScale#),(42.91 * #SettingsScale#),(4.85 * #SettingsScale#),(39.93 * #SettingsScale#) | StrokeWidth (4.5 * #SettingsScale#) | Stroke Color 255,255,255,180

[PvG2End]
Meter=Shape
X=(390 * #SettingsScale#)
Y=(101 * #SettingsScale#)
Shape=Line (15.24 * #SettingsScale#),(42.91 * #SettingsScale#),(4.85 * #SettingsScale#),(39.93 * #SettingsScale#) | StrokeWidth (4.5 * #SettingsScale#) | Stroke Color 255,255,255,120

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
X=((390 + #TextFPSX# * 1.8) * #SettingsScale#)
Y=((101 + #TextFPSY# * 1.8) * #SettingsScale#)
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
Meter=Shape
X=(512 * #SettingsScale#)
Y=(101 * #SettingsScale#)
Shape=Ellipse (54 * #SettingsScale#),(54 * #SettingsScale#),(54 * #SettingsScale#) | Fill Color #BGColor#,10 | StrokeWidth (1.8 * #SettingsScale#) | Stroke Color 100,100,100,10
DynamicVariables=1

[PvG3Dark]
Meter=Shape
X=(512 * #SettingsScale#)
Y=(99.2 * #SettingsScale#)
Shape=Path WedgePath | Fill Color 255,255,255,230 | StrokeWidth 0
WedgePath=(54 * #SettingsScale#),(54 * #SettingsScale#) | LineTo (-40.46 * #SettingsScale#),(106.36 * #SettingsScale#) | ArcTo (149.36 * #SettingsScale#),(104.7 * #SettingsScale#),(108 * #SettingsScale#),(108 * #SettingsScale#),0,0,1 | ClosePath 1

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
Shape=Path WedgePath | Fill Color 255,255,255,255 | StrokeWidth 0
WedgePath=(54 * #SettingsScale#),(54 * #SettingsScale#) | LineTo (-40.46 * #SettingsScale#),(106.36 * #SettingsScale#) | ArcTo (-37.73 * #SettingsScale#),(-3 * #SettingsScale#),(108 * #SettingsScale#),(108 * #SettingsScale#),0,0,0 | ClosePath 1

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

[PvG3EndIn]
Meter=Shape
Container=PvG3Arc
X=0
Y=0
Shape=Line (19.88 * #SettingsScale#),(32.51 * #SettingsScale#),(10.74 * #SettingsScale#),(26.76 * #SettingsScale#) | StrokeWidth (4.5 * #SettingsScale#) | Stroke Color 255,255,255,180

[PvG3End]
Meter=Shape
X=(512 * #SettingsScale#)
Y=(101 * #SettingsScale#)
Shape=Line (19.88 * #SettingsScale#),(32.51 * #SettingsScale#),(10.74 * #SettingsScale#),(26.76 * #SettingsScale#) | StrokeWidth (4.5 * #SettingsScale#) | Stroke Color 255,255,255,120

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
X=((512 + #TextFPSX# * 1.8) * #SettingsScale#)
Y=((101 + #TextFPSY# * 1.8) * #SettingsScale#)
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
Meter=Shape
X=(634 * #SettingsScale#)
Y=(101 * #SettingsScale#)
Shape=Ellipse (54 * #SettingsScale#),(54 * #SettingsScale#),(54 * #SettingsScale#) | Fill Color #BGColor#,10 | StrokeWidth (1.8 * #SettingsScale#) | Stroke Color 100,100,100,10
DynamicVariables=1

[PvG4Dark]
Meter=Shape
X=(634 * #SettingsScale#)
Y=(99.2 * #SettingsScale#)
Shape=Path WedgePath | Fill Color 255,255,255,230 | StrokeWidth 0
WedgePath=(54 * #SettingsScale#),(54 * #SettingsScale#) | LineTo (-40.46 * #SettingsScale#),(106.36 * #SettingsScale#) | ArcTo (149.36 * #SettingsScale#),(104.7 * #SettingsScale#),(108 * #SettingsScale#),(108 * #SettingsScale#),0,0,1 | ClosePath 1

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
Shape=Path WedgePath | Fill Color 255,255,255,255 | StrokeWidth 0
WedgePath=(54 * #SettingsScale#),(54 * #SettingsScale#) | LineTo (-40.46 * #SettingsScale#),(106.36 * #SettingsScale#) | ArcTo (95.06 * #SettingsScale#),(-45.89 * #SettingsScale#),(108 * #SettingsScale#),(108 * #SettingsScale#),0,0,0 | ClosePath 1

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

[PvG4EndIn]
Meter=Shape
Container=PvG4Arc
X=0
Y=0
Shape=Line (68.13 * #SettingsScale#),(16.24 * #SettingsScale#),(71.91 * #SettingsScale#),(6.12 * #SettingsScale#) | StrokeWidth (4.5 * #SettingsScale#) | Stroke Color 255,255,255,180

[PvG4End]
Meter=Shape
X=(634 * #SettingsScale#)
Y=(101 * #SettingsScale#)
Shape=Line (68.13 * #SettingsScale#),(16.24 * #SettingsScale#),(71.91 * #SettingsScale#),(6.12 * #SettingsScale#) | StrokeWidth (4.5 * #SettingsScale#) | Stroke Color 255,255,255,120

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
X=((634 + #TextFPSX# * 1.8) * #SettingsScale#)
Y=((101 + #TextFPSY# * 1.8) * #SettingsScale#)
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
