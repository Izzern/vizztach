;=================================================================
;------------- Settings preview: Monitor, Gauge style ------------
;=================================================================
; Example readings, one for each level, in your colors and fonts.

[PvCPUBack]
Meter=Shape
X=(286 * #SettingsScale#)
Y=(101 * #SettingsScale#)
Shape=Ellipse (54 * #SettingsScale#),(54 * #SettingsScale#),(54 * #SettingsScale#) | Fill Color #BGColor#,26 | StrokeWidth 0
DynamicVariables=1

[PvCPUDark]
Meter=Shape
X=(286 * #SettingsScale#)
Y=(99.2 * #SettingsScale#)
W=(108 * #SettingsScale#)
H=(108 * #SettingsScale#)
Shape=Path WedgePath | Fill Color 255,255,255 | StrokeWidth 0
WedgePath=(54 * #SettingsScale#),(54 * #SettingsScale#) | LineTo (6.77 * #SettingsScale#),(80.18 * #SettingsScale#) | ArcTo (101.23 * #SettingsScale#),(80.18 * #SettingsScale#),(54 * #SettingsScale#),(54 * #SettingsScale#),0,0,1 | ClosePath 1

[PvCPUDarkImage]
Meter=Image
Container=PvCPUDark
ImageName=#@#Gauges\Images\ArcDark.png
X=(1.8 * #SettingsScale#)
Y=(3.6 * #SettingsScale#)
W=(104.4 * #SettingsScale#)
H=(104.4 * #SettingsScale#)
DynamicVariables=1

[PvCPUArc]
Meter=Shape
X=(286 * #SettingsScale#)
Y=(99.2 * #SettingsScale#)
W=(108 * #SettingsScale#)
H=(108 * #SettingsScale#)
Shape=Path WedgePath | Fill Color 255,255,255 | StrokeWidth 0
WedgePath=(54 * #SettingsScale#),(54 * #SettingsScale#) | LineTo (6.77 * #SettingsScale#),(80.18 * #SettingsScale#) | ArcTo (36.38 * #SettingsScale#),(2.95 * #SettingsScale#),(54 * #SettingsScale#),(54 * #SettingsScale#),0,0,0 | ClosePath 1

[PvCPUArcImage]
Meter=Image
Container=PvCPUArc
ImageName=#@#Gauges\Images\ArcLight.png
ImageTint=#PercentLevel1#
X=(1.8 * #SettingsScale#)
Y=(3.6 * #SettingsScale#)
W=(104.4 * #SettingsScale#)
H=(104.4 * #SettingsScale#)
DynamicVariables=1

[PvCPUIcon]
Meter=Image
ImageName=#@#Gauges\Icons\cpuicon.png
ImageTint=#CPUIconTint#
X=(322 * #SettingsScale#)
Y=(169.4 * #SettingsScale#)
H=(36 * #SettingsScale#)
DynamicVariables=1

[PvPercent1]
Meter=String
X=((286 + #TextGaugeX# * 1.8) * #SettingsScale#)
Y=((101 + #TextGaugeY# * 1.8) * #SettingsScale#)
FontFace=#FontFacePerct#
FontSize=(19.8 * #SettingsScale#)
FontColor=#FontColorPerct#
FontEffectColor=#FontEffectPerct#
StringAlign=CENTERCENTER
StringStyle=BOLD
StringEffect=BORDER
AntiAlias=1
Text="42%"
DynamicVariables=1

[PvRAMBack]
Meter=Shape
X=(408 * #SettingsScale#)
Y=(101 * #SettingsScale#)
Shape=Ellipse (54 * #SettingsScale#),(54 * #SettingsScale#),(54 * #SettingsScale#) | Fill Color #BGColor#,26 | StrokeWidth 0
DynamicVariables=1

[PvRAMDark]
Meter=Shape
X=(408 * #SettingsScale#)
Y=(99.2 * #SettingsScale#)
W=(108 * #SettingsScale#)
H=(108 * #SettingsScale#)
Shape=Path WedgePath | Fill Color 255,255,255 | StrokeWidth 0
WedgePath=(54 * #SettingsScale#),(54 * #SettingsScale#) | LineTo (6.77 * #SettingsScale#),(80.18 * #SettingsScale#) | ArcTo (101.23 * #SettingsScale#),(80.18 * #SettingsScale#),(54 * #SettingsScale#),(54 * #SettingsScale#),0,0,1 | ClosePath 1

[PvRAMDarkImage]
Meter=Image
Container=PvRAMDark
ImageName=#@#Gauges\Images\ArcDark.png
X=(1.8 * #SettingsScale#)
Y=(3.6 * #SettingsScale#)
W=(104.4 * #SettingsScale#)
H=(104.4 * #SettingsScale#)
DynamicVariables=1

[PvRAMArc]
Meter=Shape
X=(408 * #SettingsScale#)
Y=(99.2 * #SettingsScale#)
W=(108 * #SettingsScale#)
H=(108 * #SettingsScale#)
Shape=Path WedgePath | Fill Color 255,255,255 | StrokeWidth 0
WedgePath=(54 * #SettingsScale#),(54 * #SettingsScale#) | LineTo (6.77 * #SettingsScale#),(80.18 * #SettingsScale#) | ArcTo (90.72 * #SettingsScale#),(14.4 * #SettingsScale#),(54 * #SettingsScale#),(54 * #SettingsScale#),0,0,0 | ClosePath 1

[PvRAMArcImage]
Meter=Image
Container=PvRAMArc
ImageName=#@#Gauges\Images\ArcLight.png
ImageTint=#PercentLevel2#
X=(1.8 * #SettingsScale#)
Y=(3.6 * #SettingsScale#)
W=(104.4 * #SettingsScale#)
H=(104.4 * #SettingsScale#)
DynamicVariables=1

[PvRAMIcon]
Meter=Image
ImageName=#@#Gauges\Icons\ramicon.png
ImageTint=#RAMIconTint#
X=(431.4 * #SettingsScale#)
Y=(160.4 * #SettingsScale#)
H=(59.4 * #SettingsScale#)
DynamicVariables=1

[PvPercent2]
Meter=String
X=((408 + #TextGaugeX# * 1.8) * #SettingsScale#)
Y=((101 + #TextGaugeY# * 1.8) * #SettingsScale#)
FontFace=#FontFacePerct#
FontSize=(19.8 * #SettingsScale#)
FontColor=#FontColorPerct#
FontEffectColor=#FontEffectPerct#
StringAlign=CENTERCENTER
StringStyle=BOLD
StringEffect=BORDER
AntiAlias=1
Text="68%"
DynamicVariables=1

[PvGPUBack]
Meter=Shape
X=(530 * #SettingsScale#)
Y=(101 * #SettingsScale#)
Shape=Ellipse (54 * #SettingsScale#),(54 * #SettingsScale#),(54 * #SettingsScale#) | Fill Color #BGColor#,26 | StrokeWidth 0
DynamicVariables=1

[PvGPUDark]
Meter=Shape
X=(530 * #SettingsScale#)
Y=(99.2 * #SettingsScale#)
W=(108 * #SettingsScale#)
H=(108 * #SettingsScale#)
Shape=Path WedgePath | Fill Color 255,255,255 | StrokeWidth 0
WedgePath=(54 * #SettingsScale#),(54 * #SettingsScale#) | LineTo (6.77 * #SettingsScale#),(80.18 * #SettingsScale#) | ArcTo (101.23 * #SettingsScale#),(80.18 * #SettingsScale#),(54 * #SettingsScale#),(54 * #SettingsScale#),0,0,1 | ClosePath 1

[PvGPUDarkImage]
Meter=Image
Container=PvGPUDark
ImageName=#@#Gauges\Images\ArcDark.png
X=(1.8 * #SettingsScale#)
Y=(3.6 * #SettingsScale#)
W=(104.4 * #SettingsScale#)
H=(104.4 * #SettingsScale#)
DynamicVariables=1

[PvGPUArc]
Meter=Shape
X=(530 * #SettingsScale#)
Y=(99.2 * #SettingsScale#)
W=(108 * #SettingsScale#)
H=(108 * #SettingsScale#)
Shape=Path WedgePath | Fill Color 255,255,255 | StrokeWidth 0
WedgePath=(54 * #SettingsScale#),(54 * #SettingsScale#) | LineTo (6.77 * #SettingsScale#),(80.18 * #SettingsScale#) | ArcTo (108 * #SettingsScale#),(54.41 * #SettingsScale#),(54 * #SettingsScale#),(54 * #SettingsScale#),0,0,1 | ClosePath 1

[PvGPUArcImage]
Meter=Image
Container=PvGPUArc
ImageName=#@#Gauges\Images\ArcLight.png
ImageTint=#PercentLevel3#
X=(1.8 * #SettingsScale#)
Y=(3.6 * #SettingsScale#)
W=(104.4 * #SettingsScale#)
H=(104.4 * #SettingsScale#)
DynamicVariables=1

[PvGPUIcon]
Meter=Image
ImageName=#@#Gauges\Icons\gpuicon.png
ImageTint=#GPUIconTint#
X=(553.4 * #SettingsScale#)
Y=(160.4 * #SettingsScale#)
H=(59.4 * #SettingsScale#)
DynamicVariables=1

[PvPercent3]
Meter=String
X=((530 + #TextGaugeX# * 1.8) * #SettingsScale#)
Y=((101 + #TextGaugeY# * 1.8) * #SettingsScale#)
FontFace=#FontFacePerct#
FontSize=(19.8 * #SettingsScale#)
FontColor=#FontColorPerct#
FontEffectColor=#FontEffectPerct#
StringAlign=CENTERCENTER
StringStyle=BOLD
StringEffect=BORDER
AntiAlias=1
Text="88%"
DynamicVariables=1

[PvDiskBack]
Meter=Shape
X=(652 * #SettingsScale#)
Y=(101 * #SettingsScale#)
Shape=Ellipse (54 * #SettingsScale#),(54 * #SettingsScale#),(54 * #SettingsScale#) | Fill Color #BGColor#,26 | StrokeWidth 0
DynamicVariables=1

[PvDiskDark]
Meter=Shape
X=(652 * #SettingsScale#)
Y=(99.2 * #SettingsScale#)
W=(108 * #SettingsScale#)
H=(108 * #SettingsScale#)
Shape=Path WedgePath | Fill Color 255,255,255 | StrokeWidth 0
WedgePath=(54 * #SettingsScale#),(54 * #SettingsScale#) | LineTo (6.77 * #SettingsScale#),(80.18 * #SettingsScale#) | ArcTo (101.23 * #SettingsScale#),(80.18 * #SettingsScale#),(54 * #SettingsScale#),(54 * #SettingsScale#),0,0,1 | ClosePath 1

[PvDiskDarkImage]
Meter=Image
Container=PvDiskDark
ImageName=#@#Gauges\Images\ArcDark.png
X=(1.8 * #SettingsScale#)
Y=(3.6 * #SettingsScale#)
W=(104.4 * #SettingsScale#)
H=(104.4 * #SettingsScale#)
DynamicVariables=1

[PvDiskArc]
Meter=Shape
X=(652 * #SettingsScale#)
Y=(99.2 * #SettingsScale#)
W=(108 * #SettingsScale#)
H=(108 * #SettingsScale#)
Shape=Path WedgePath | Fill Color 255,255,255 | StrokeWidth 0
WedgePath=(54 * #SettingsScale#),(54 * #SettingsScale#) | LineTo (6.77 * #SettingsScale#),(80.18 * #SettingsScale#) | ArcTo (104.12 * #SettingsScale#),(74.11 * #SettingsScale#),(54 * #SettingsScale#),(54 * #SettingsScale#),0,0,1 | ClosePath 1

[PvDiskArcImage]
Meter=Image
Container=PvDiskArc
ImageName=#@#Gauges\Images\ArcLight.png
ImageTint=#PercentLevel4#
X=(1.8 * #SettingsScale#)
Y=(3.6 * #SettingsScale#)
W=(104.4 * #SettingsScale#)
H=(104.4 * #SettingsScale#)
DynamicVariables=1

[PvDiskIcon]
Meter=Image
ImageName=#@#Gauges\Icons\diskicon.png
ImageTint=#DiskIconTint#
X=(688 * #SettingsScale#)
Y=(169.4 * #SettingsScale#)
H=(36 * #SettingsScale#)
DynamicVariables=1

[PvPercent4]
Meter=String
X=((652 + #TextGaugeX# * 1.8) * #SettingsScale#)
Y=((101 + #TextGaugeY# * 1.8) * #SettingsScale#)
FontFace=#FontFacePerct#
FontSize=(19.8 * #SettingsScale#)
FontColor=#FontColorPerct#
FontEffectColor=#FontEffectPerct#
StringAlign=CENTERCENTER
StringStyle=BOLD
StringEffect=BORDER
AntiAlias=1
Text="97%"
DynamicVariables=1

[PvCPUTempBack]
Meter=Shape
X=(774 * #SettingsScale#)
Y=(101 * #SettingsScale#)
Shape=Ellipse (54 * #SettingsScale#),(54 * #SettingsScale#),(54 * #SettingsScale#) | Fill Color #BGColor#,26 | StrokeWidth 0
DynamicVariables=1

[PvCPUTempDark]
Meter=Shape
X=(774 * #SettingsScale#)
Y=(99.2 * #SettingsScale#)
W=(108 * #SettingsScale#)
H=(108 * #SettingsScale#)
Shape=Path WedgePath | Fill Color 255,255,255 | StrokeWidth 0
WedgePath=(54 * #SettingsScale#),(54 * #SettingsScale#) | LineTo (6.77 * #SettingsScale#),(80.18 * #SettingsScale#) | ArcTo (101.23 * #SettingsScale#),(80.18 * #SettingsScale#),(54 * #SettingsScale#),(54 * #SettingsScale#),0,0,1 | ClosePath 1

[PvCPUTempDarkImage]
Meter=Image
Container=PvCPUTempDark
ImageName=#@#Gauges\Images\ArcDark.png
X=(1.8 * #SettingsScale#)
Y=(3.6 * #SettingsScale#)
W=(104.4 * #SettingsScale#)
H=(104.4 * #SettingsScale#)
DynamicVariables=1

[PvCPUTempArc]
Meter=Shape
X=(774 * #SettingsScale#)
Y=(99.2 * #SettingsScale#)
W=(108 * #SettingsScale#)
H=(108 * #SettingsScale#)
Shape=Path WedgePath | Fill Color 255,255,255 | StrokeWidth 0
WedgePath=(54 * #SettingsScale#),(54 * #SettingsScale#) | LineTo (6.77 * #SettingsScale#),(80.18 * #SettingsScale#) | ArcTo (93.88 * #SettingsScale#),(17.59 * #SettingsScale#),(54 * #SettingsScale#),(54 * #SettingsScale#),0,0,0 | ClosePath 1

[PvCPUTempArcImage]
Meter=Image
Container=PvCPUTempArc
ImageName=#@#Gauges\Images\ArcLight.png
ImageTint=#TempLevel2#
X=(1.8 * #SettingsScale#)
Y=(3.6 * #SettingsScale#)
W=(104.4 * #SettingsScale#)
H=(104.4 * #SettingsScale#)
DynamicVariables=1

[PvCPUTempIcon]
Meter=Image
ImageName=#@#Gauges\Icons\cpuicon.png
ImageTint=#CPUIconTint#
X=(810 * #SettingsScale#)
Y=(169.4 * #SettingsScale#)
H=(36 * #SettingsScale#)
DynamicVariables=1

[PvTemp]
Meter=String
X=((774 + #TextGaugeX# * 1.8) * #SettingsScale#)
Y=((101 + #TextGaugeY# * 1.8) * #SettingsScale#)
FontFace=#FontFaceTemp#
FontSize=(19.8 * #SettingsScale#)
FontColor=#FontColorTemp#
FontEffectColor=#FontEffectTemp#
StringAlign=CENTERCENTER
StringStyle=BOLD
StringEffect=BORDER
AntiAlias=1
Text="70[\x00B0]"
DynamicVariables=1

[PvNetBack]
Meter=Shape
X=(896 * #SettingsScale#)
Y=(101 * #SettingsScale#)
Shape=Ellipse (54 * #SettingsScale#),(54 * #SettingsScale#),(54 * #SettingsScale#) | Fill Color #BGColor#,26 | StrokeWidth 0
DynamicVariables=1

[PvNetDark]
Meter=Shape
X=(896 * #SettingsScale#)
Y=(99.2 * #SettingsScale#)
W=(108 * #SettingsScale#)
H=(108 * #SettingsScale#)
Shape=Path WedgePath | Fill Color 255,255,255 | StrokeWidth 0
WedgePath=(54 * #SettingsScale#),(54 * #SettingsScale#) | LineTo (6.77 * #SettingsScale#),(80.18 * #SettingsScale#) | ArcTo (101.23 * #SettingsScale#),(80.18 * #SettingsScale#),(54 * #SettingsScale#),(54 * #SettingsScale#),0,0,1 | ClosePath 1

[PvNetDarkImage]
Meter=Image
Container=PvNetDark
ImageName=#@#Gauges\Images\ArcDark.png
X=(1.8 * #SettingsScale#)
Y=(3.6 * #SettingsScale#)
W=(104.4 * #SettingsScale#)
H=(104.4 * #SettingsScale#)
DynamicVariables=1

[PvNetArc]
Meter=Shape
X=(896 * #SettingsScale#)
Y=(99.2 * #SettingsScale#)
W=(108 * #SettingsScale#)
H=(108 * #SettingsScale#)
Shape=Path WedgePath | Fill Color 255,255,255 | StrokeWidth 0
WedgePath=(54 * #SettingsScale#),(54 * #SettingsScale#) | LineTo (6.77 * #SettingsScale#),(80.18 * #SettingsScale#) | ArcTo (75.79 * #SettingsScale#),(4.59 * #SettingsScale#),(54 * #SettingsScale#),(54 * #SettingsScale#),0,0,0 | ClosePath 1

[PvNetArcImage]
Meter=Image
Container=PvNetArc
ImageName=#@#Gauges\Images\ArcLight.png
ImageTint=#FontColorDn#
X=(1.8 * #SettingsScale#)
Y=(3.6 * #SettingsScale#)
W=(104.4 * #SettingsScale#)
H=(104.4 * #SettingsScale#)
DynamicVariables=1

[PvNetIn]
Meter=Shape
X=(896 * #SettingsScale#)
Y=(99.2 * #SettingsScale#)
W=(108 * #SettingsScale#)
H=(108 * #SettingsScale#)
Shape=Path WedgePath | Fill Color 255,255,255 | StrokeWidth 0
WedgePath=(54 * #SettingsScale#),(54 * #SettingsScale#) | LineTo (6.77 * #SettingsScale#),(80.18 * #SettingsScale#) | ArcTo (22.49 * #SettingsScale#),(10.15 * #SettingsScale#),(54 * #SettingsScale#),(54 * #SettingsScale#),0,0,0 | ClosePath 1

[PvNetInImage]
Meter=Image
Container=PvNetIn
ImageName=#@#Gauges\Images\ArcLight.png
ImageTint=#FontColorUp#
X=(14.4 * #SettingsScale#)
Y=(16.2 * #SettingsScale#)
W=(79.2 * #SettingsScale#)
H=(79.2 * #SettingsScale#)
DynamicVariables=1

[PvNetIcon]
Meter=Image
ImageName=#@#Gauges\Icons\interneticon.png
Grayscale=1
ImageTint=#NetIconTint#
X=(932 * #SettingsScale#)
Y=(169.4 * #SettingsScale#)
H=(36 * #SettingsScale#)
DynamicVariables=1

[PvNetText]
Meter=String
X=((896 + #TextGaugeX# * 1.8) * #SettingsScale#)
Y=((101 + #TextGaugeY# * 1.8) * #SettingsScale#)
FontFace=#FontFaceTemp#
FontSize=(19.8 * #SettingsScale#)
FontColor=#FontColorDn#
FontEffectColor=#FontEffectTemp#
StringAlign=CENTERCENTER
StringStyle=BOLD
StringEffect=BORDER
AntiAlias=1
Text="43"
DynamicVariables=1
