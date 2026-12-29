;=================================================================
;------------- Settings preview: Monitor, Gauge style ------------
;=================================================================
; The real gauges (Gauges\Styles) with example readings, one for each level.
; If you change how the real skins look, change this too.

[PvCPUBack]
Meter=Shape
X=(257 * #SettingsScale#)
Y=(104 * #SettingsScale#)
Shape=Ellipse (51 * #SettingsScale#),(51 * #SettingsScale#),(51 * #SettingsScale#) | Fill Color #BGColor#,10 | StrokeWidth (1.7 * #SettingsScale#) | Stroke Color 100,100,100,10
DynamicVariables=1

[PvCPUDark]
Meter=Shape
X=(257 * #SettingsScale#)
Y=(102.3 * #SettingsScale#)
Shape=Path WedgePath | Fill Color 255,255,255,230 | StrokeWidth 0
WedgePath=(51 * #SettingsScale#),(51 * #SettingsScale#) | LineTo (-38.21 * #SettingsScale#),(100.45 * #SettingsScale#) | ArcTo (141.06 * #SettingsScale#),(98.89 * #SettingsScale#),(102 * #SettingsScale#),(102 * #SettingsScale#),0,0,1 | ClosePath 1

[PvCPUDarkImage]
Meter=Image
Container=PvCPUDark
ImageName=#@#Gauges\Images\ArcDark.png
X=(1.7 * #SettingsScale#)
Y=(3.4 * #SettingsScale#)
W=(98.6 * #SettingsScale#)
H=(98.6 * #SettingsScale#)
DynamicVariables=1

[PvCPUArc]
Meter=Shape
X=(257 * #SettingsScale#)
Y=(102.3 * #SettingsScale#)
Shape=Path WedgePath | Fill Color 255,255,255,255 | StrokeWidth 0
WedgePath=(51 * #SettingsScale#),(51 * #SettingsScale#) | LineTo (-38.21 * #SettingsScale#),(100.45 * #SettingsScale#) | ArcTo (18.79 * #SettingsScale#),(-45.78 * #SettingsScale#),(102 * #SettingsScale#),(102 * #SettingsScale#),0,0,0 | ClosePath 1

[PvCPUArcImage]
Meter=Image
Container=PvCPUArc
ImageName=#@#Gauges\Images\ArcLight.png
ImageTint=#PercentLevel1#
X=(1.7 * #SettingsScale#)
Y=(3.4 * #SettingsScale#)
W=(98.6 * #SettingsScale#)
H=(98.6 * #SettingsScale#)
DynamicVariables=1

[PvCPUEndIn]
Meter=Shape
Container=PvCPUArc
X=0
Y=0
Shape=Line (38.51 * #SettingsScale#),(15.03 * #SettingsScale#),(35.17 * #SettingsScale#),(5.39 * #SettingsScale#) | StrokeWidth (4.25 * #SettingsScale#) | Stroke Color 255,255,255,180

[PvCPUEnd]
Meter=Shape
X=(257 * #SettingsScale#)
Y=(104 * #SettingsScale#)
Shape=Line (38.51 * #SettingsScale#),(15.03 * #SettingsScale#),(35.17 * #SettingsScale#),(5.39 * #SettingsScale#) | StrokeWidth (4.25 * #SettingsScale#) | Stroke Color 255,255,255,120

[PvCPUIcon]
Meter=Image
ImageName=#@#Gauges\Icons\cpuicon.png
ImageTint=#CPUIconTint#
X=(291 * #SettingsScale#)
Y=(168.6 * #SettingsScale#)
H=(34 * #SettingsScale#)
DynamicVariables=1

[PvPercent1]
Meter=String
X=((257 + #TextGaugeX# * 1.7) * #SettingsScale#)
Y=((104 + #TextGaugeY# * 1.7) * #SettingsScale#)
FontFace=#FontFacePerct#
FontSize=(18.7 * #SettingsScale#)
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
X=(370 * #SettingsScale#)
Y=(104 * #SettingsScale#)
Shape=Ellipse (51 * #SettingsScale#),(51 * #SettingsScale#),(51 * #SettingsScale#) | Fill Color #BGColor#,10 | StrokeWidth (1.7 * #SettingsScale#) | Stroke Color 100,100,100,10
DynamicVariables=1

[PvRAMDark]
Meter=Shape
X=(370 * #SettingsScale#)
Y=(102.3 * #SettingsScale#)
Shape=Path WedgePath | Fill Color 255,255,255,230 | StrokeWidth 0
WedgePath=(51 * #SettingsScale#),(51 * #SettingsScale#) | LineTo (-38.21 * #SettingsScale#),(100.45 * #SettingsScale#) | ArcTo (141.06 * #SettingsScale#),(98.89 * #SettingsScale#),(102 * #SettingsScale#),(102 * #SettingsScale#),0,0,1 | ClosePath 1

[PvRAMDarkImage]
Meter=Image
Container=PvRAMDark
ImageName=#@#Gauges\Images\ArcDark.png
X=(1.7 * #SettingsScale#)
Y=(3.4 * #SettingsScale#)
W=(98.6 * #SettingsScale#)
H=(98.6 * #SettingsScale#)
DynamicVariables=1

[PvRAMArc]
Meter=Shape
X=(370 * #SettingsScale#)
Y=(102.3 * #SettingsScale#)
Shape=Path WedgePath | Fill Color 255,255,255,255 | StrokeWidth 0
WedgePath=(51 * #SettingsScale#),(51 * #SettingsScale#) | LineTo (-38.21 * #SettingsScale#),(100.45 * #SettingsScale#) | ArcTo (121.68 * #SettingsScale#),(-22.55 * #SettingsScale#),(102 * #SettingsScale#),(102 * #SettingsScale#),0,0,0 | ClosePath 1

[PvRAMArcImage]
Meter=Image
Container=PvRAMArc
ImageName=#@#Gauges\Images\ArcLight.png
ImageTint=#PercentLevel2#
X=(1.7 * #SettingsScale#)
Y=(3.4 * #SettingsScale#)
W=(98.6 * #SettingsScale#)
H=(98.6 * #SettingsScale#)
DynamicVariables=1

[PvRAMEndIn]
Meter=Shape
Container=PvRAMArc
X=0
Y=0
Shape=Line (76.2 * #SettingsScale#),(22.45 * #SettingsScale#),(82.95 * #SettingsScale#),(14.81 * #SettingsScale#) | StrokeWidth (4.25 * #SettingsScale#) | Stroke Color 255,255,255,180

[PvRAMEnd]
Meter=Shape
X=(370 * #SettingsScale#)
Y=(104 * #SettingsScale#)
Shape=Line (76.2 * #SettingsScale#),(22.45 * #SettingsScale#),(82.95 * #SettingsScale#),(14.81 * #SettingsScale#) | StrokeWidth (4.25 * #SettingsScale#) | Stroke Color 255,255,255,120

[PvRAMIcon]
Meter=Image
ImageName=#@#Gauges\Icons\ramicon.png
ImageTint=#RAMIconTint#
X=(392.1 * #SettingsScale#)
Y=(160.1 * #SettingsScale#)
H=(56.1 * #SettingsScale#)
DynamicVariables=1

[PvPercent2]
Meter=String
X=((370 + #TextGaugeX# * 1.7) * #SettingsScale#)
Y=((104 + #TextGaugeY# * 1.7) * #SettingsScale#)
FontFace=#FontFacePerct#
FontSize=(18.7 * #SettingsScale#)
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
X=(483 * #SettingsScale#)
Y=(104 * #SettingsScale#)
Shape=Ellipse (51 * #SettingsScale#),(51 * #SettingsScale#),(51 * #SettingsScale#) | Fill Color #BGColor#,10 | StrokeWidth (1.7 * #SettingsScale#) | Stroke Color 100,100,100,10
DynamicVariables=1

[PvGPUDark]
Meter=Shape
X=(483 * #SettingsScale#)
Y=(102.3 * #SettingsScale#)
Shape=Path WedgePath | Fill Color 255,255,255,230 | StrokeWidth 0
WedgePath=(51 * #SettingsScale#),(51 * #SettingsScale#) | LineTo (-38.21 * #SettingsScale#),(100.45 * #SettingsScale#) | ArcTo (141.06 * #SettingsScale#),(98.89 * #SettingsScale#),(102 * #SettingsScale#),(102 * #SettingsScale#),0,0,1 | ClosePath 1

[PvGPUDarkImage]
Meter=Image
Container=PvGPUDark
ImageName=#@#Gauges\Images\ArcDark.png
X=(1.7 * #SettingsScale#)
Y=(3.4 * #SettingsScale#)
W=(98.6 * #SettingsScale#)
H=(98.6 * #SettingsScale#)
DynamicVariables=1

[PvGPUArc]
Meter=Shape
X=(483 * #SettingsScale#)
Y=(102.3 * #SettingsScale#)
Shape=Path WedgePath | Fill Color 255,255,255,255 | StrokeWidth 0
WedgePath=(51 * #SettingsScale#),(51 * #SettingsScale#) | LineTo (-38.21 * #SettingsScale#),(100.45 * #SettingsScale#) | ArcTo (152.95 * #SettingsScale#),(54.13 * #SettingsScale#),(102 * #SettingsScale#),(102 * #SettingsScale#),0,0,1 | ClosePath 1

[PvGPUArcImage]
Meter=Image
Container=PvGPUArc
ImageName=#@#Gauges\Images\ArcLight.png
ImageTint=#PercentLevel3#
X=(1.7 * #SettingsScale#)
Y=(3.4 * #SettingsScale#)
W=(98.6 * #SettingsScale#)
H=(98.6 * #SettingsScale#)
DynamicVariables=1

[PvGPUEndIn]
Meter=Shape
Container=PvGPUArc
X=0
Y=0
Shape=Line (89.06 * #SettingsScale#),(49.7 * #SettingsScale#),(99.25 * #SettingsScale#),(49.35 * #SettingsScale#) | StrokeWidth (4.25 * #SettingsScale#) | Stroke Color 255,255,255,180

[PvGPUEnd]
Meter=Shape
X=(483 * #SettingsScale#)
Y=(104 * #SettingsScale#)
Shape=Line (89.06 * #SettingsScale#),(49.7 * #SettingsScale#),(99.25 * #SettingsScale#),(49.35 * #SettingsScale#) | StrokeWidth (4.25 * #SettingsScale#) | Stroke Color 255,255,255,120

[PvGPUIcon]
Meter=Image
ImageName=#@#Gauges\Icons\gpuicon.png
ImageTint=#GPUIconTint#
X=(505.1 * #SettingsScale#)
Y=(160.1 * #SettingsScale#)
H=(56.1 * #SettingsScale#)
DynamicVariables=1

[PvPercent3]
Meter=String
X=((483 + #TextGaugeX# * 1.7) * #SettingsScale#)
Y=((104 + #TextGaugeY# * 1.7) * #SettingsScale#)
FontFace=#FontFacePerct#
FontSize=(18.7 * #SettingsScale#)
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
X=(596 * #SettingsScale#)
Y=(104 * #SettingsScale#)
Shape=Ellipse (51 * #SettingsScale#),(51 * #SettingsScale#),(51 * #SettingsScale#) | Fill Color #BGColor#,10 | StrokeWidth (1.7 * #SettingsScale#) | Stroke Color 100,100,100,10
DynamicVariables=1

[PvDiskDark]
Meter=Shape
X=(596 * #SettingsScale#)
Y=(102.3 * #SettingsScale#)
Shape=Path WedgePath | Fill Color 255,255,255,230 | StrokeWidth 0
WedgePath=(51 * #SettingsScale#),(51 * #SettingsScale#) | LineTo (-38.21 * #SettingsScale#),(100.45 * #SettingsScale#) | ArcTo (141.06 * #SettingsScale#),(98.89 * #SettingsScale#),(102 * #SettingsScale#),(102 * #SettingsScale#),0,0,1 | ClosePath 1

[PvDiskDarkImage]
Meter=Image
Container=PvDiskDark
ImageName=#@#Gauges\Images\ArcDark.png
X=(1.7 * #SettingsScale#)
Y=(3.4 * #SettingsScale#)
W=(98.6 * #SettingsScale#)
H=(98.6 * #SettingsScale#)
DynamicVariables=1

[PvDiskArc]
Meter=Shape
X=(596 * #SettingsScale#)
Y=(102.3 * #SettingsScale#)
Shape=Path WedgePath | Fill Color 255,255,255,255 | StrokeWidth 0
WedgePath=(51 * #SettingsScale#),(51 * #SettingsScale#) | LineTo (-38.21 * #SettingsScale#),(100.45 * #SettingsScale#) | ArcTo (144.67 * #SettingsScale#),(91.37 * #SettingsScale#),(102 * #SettingsScale#),(102 * #SettingsScale#),0,0,1 | ClosePath 1

[PvDiskArcImage]
Meter=Image
Container=PvDiskArc
ImageName=#@#Gauges\Images\ArcLight.png
ImageTint=#PercentLevel4#
X=(1.7 * #SettingsScale#)
Y=(3.4 * #SettingsScale#)
W=(98.6 * #SettingsScale#)
H=(98.6 * #SettingsScale#)
DynamicVariables=1

[PvDiskEndIn]
Meter=Shape
Container=PvDiskArc
X=0
Y=0
Shape=Line (87 * #SettingsScale#),(63.4 * #SettingsScale#),(96.65 * #SettingsScale#),(66.73 * #SettingsScale#) | StrokeWidth (4.25 * #SettingsScale#) | Stroke Color 255,255,255,180

[PvDiskEnd]
Meter=Shape
X=(596 * #SettingsScale#)
Y=(104 * #SettingsScale#)
Shape=Line (87 * #SettingsScale#),(63.4 * #SettingsScale#),(96.65 * #SettingsScale#),(66.73 * #SettingsScale#) | StrokeWidth (4.25 * #SettingsScale#) | Stroke Color 255,255,255,120

[PvDiskIcon]
Meter=Image
ImageName=#@#Gauges\Icons\diskicon.png
ImageTint=#DiskIconTint#
X=(630 * #SettingsScale#)
Y=(168.6 * #SettingsScale#)
H=(34 * #SettingsScale#)
DynamicVariables=1

[PvPercent4]
Meter=String
X=((596 + #TextGaugeX# * 1.7) * #SettingsScale#)
Y=((104 + #TextGaugeY# * 1.7) * #SettingsScale#)
FontFace=#FontFacePerct#
FontSize=(18.7 * #SettingsScale#)
FontColor=#FontColorPerct#
FontEffectColor=#FontEffectPerct#
StringAlign=CENTERCENTER
StringStyle=BOLD
StringEffect=BORDER
AntiAlias=1
Text="97%"
DynamicVariables=1

[PvBatteryBack]
Meter=Shape
X=(709 * #SettingsScale#)
Y=(104 * #SettingsScale#)
Shape=Ellipse (51 * #SettingsScale#),(51 * #SettingsScale#),(51 * #SettingsScale#) | Fill Color #BGColor#,10 | StrokeWidth (1.7 * #SettingsScale#) | Stroke Color 100,100,100,10
DynamicVariables=1

[PvBatteryDark]
Meter=Shape
X=(709 * #SettingsScale#)
Y=(102.3 * #SettingsScale#)
Shape=Path WedgePath | Fill Color 255,255,255,230 | StrokeWidth 0
WedgePath=(51 * #SettingsScale#),(51 * #SettingsScale#) | LineTo (-38.21 * #SettingsScale#),(100.45 * #SettingsScale#) | ArcTo (141.06 * #SettingsScale#),(98.89 * #SettingsScale#),(102 * #SettingsScale#),(102 * #SettingsScale#),0,0,1 | ClosePath 1

[PvBatteryDarkImage]
Meter=Image
Container=PvBatteryDark
ImageName=#@#Gauges\Images\ArcDark.png
X=(1.7 * #SettingsScale#)
Y=(3.4 * #SettingsScale#)
W=(98.6 * #SettingsScale#)
H=(98.6 * #SettingsScale#)
DynamicVariables=1

[PvBatteryArc]
Meter=Shape
X=(709 * #SettingsScale#)
Y=(102.3 * #SettingsScale#)
Shape=Path WedgePath | Fill Color 255,255,255,255 | StrokeWidth 0
WedgePath=(51 * #SettingsScale#),(51 * #SettingsScale#) | LineTo (-38.21 * #SettingsScale#),(100.45 * #SettingsScale#) | ArcTo (141.9 * #SettingsScale#),(4.72 * #SettingsScale#),(102 * #SettingsScale#),(102 * #SettingsScale#),0,0,1 | ClosePath 1

[PvBatteryArcImage]
Meter=Image
Container=PvBatteryArc
ImageName=#@#Gauges\Images\ArcLight.png
ImageTint=#PercentLevel1#
X=(1.7 * #SettingsScale#)
Y=(3.4 * #SettingsScale#)
W=(98.6 * #SettingsScale#)
H=(98.6 * #SettingsScale#)
DynamicVariables=1

[PvBatteryEndIn]
Meter=Shape
Container=PvBatteryArc
X=0
Y=0
Shape=Line (84 * #SettingsScale#),(32.01 * #SettingsScale#),(92.85 * #SettingsScale#),(26.92 * #SettingsScale#) | StrokeWidth (4.25 * #SettingsScale#) | Stroke Color 255,255,255,180

[PvBatteryEnd]
Meter=Shape
X=(709 * #SettingsScale#)
Y=(104 * #SettingsScale#)
Shape=Line (84 * #SettingsScale#),(32.01 * #SettingsScale#),(92.85 * #SettingsScale#),(26.92 * #SettingsScale#) | StrokeWidth (4.25 * #SettingsScale#) | Stroke Color 255,255,255,120

[PvBatteryIcon]
Meter=Image
ImageName=#@#Gauges\Icons\batteryicon.png
ImageTint=#BatteryIconTint#
X=(731.1 * #SettingsScale#)
Y=(160.1 * #SettingsScale#)
H=(56.1 * #SettingsScale#)
DynamicVariables=1

[PvPercent5]
Meter=String
X=((709 + #TextGaugeX# * 1.7) * #SettingsScale#)
Y=((104 + #TextGaugeY# * 1.7) * #SettingsScale#)
FontFace=#FontFacePerct#
FontSize=(18.7 * #SettingsScale#)
FontColor=#FontColorPerct#
FontEffectColor=#FontEffectPerct#
StringAlign=CENTERCENTER
StringStyle=BOLD
StringEffect=BORDER
AntiAlias=1
Text="76%"
DynamicVariables=1

[PvCPUTempBack]
Meter=Shape
X=(822 * #SettingsScale#)
Y=(104 * #SettingsScale#)
Shape=Ellipse (51 * #SettingsScale#),(51 * #SettingsScale#),(51 * #SettingsScale#) | Fill Color #BGColor#,10 | StrokeWidth (1.7 * #SettingsScale#) | Stroke Color 100,100,100,10
DynamicVariables=1

[PvCPUTempDark]
Meter=Shape
X=(822 * #SettingsScale#)
Y=(102.3 * #SettingsScale#)
Shape=Path WedgePath | Fill Color 255,255,255,230 | StrokeWidth 0
WedgePath=(51 * #SettingsScale#),(51 * #SettingsScale#) | LineTo (-38.21 * #SettingsScale#),(100.45 * #SettingsScale#) | ArcTo (141.06 * #SettingsScale#),(98.89 * #SettingsScale#),(102 * #SettingsScale#),(102 * #SettingsScale#),0,0,1 | ClosePath 1

[PvCPUTempDarkImage]
Meter=Image
Container=PvCPUTempDark
ImageName=#@#Gauges\Images\ArcDark.png
X=(1.7 * #SettingsScale#)
Y=(3.4 * #SettingsScale#)
W=(98.6 * #SettingsScale#)
H=(98.6 * #SettingsScale#)
DynamicVariables=1

[PvCPUTempArc]
Meter=Shape
X=(822 * #SettingsScale#)
Y=(102.3 * #SettingsScale#)
Shape=Path WedgePath | Fill Color 255,255,255,255 | StrokeWidth 0
WedgePath=(51 * #SettingsScale#),(51 * #SettingsScale#) | LineTo (-38.21 * #SettingsScale#),(100.45 * #SettingsScale#) | ArcTo (17.44 * #SettingsScale#),(-45.32 * #SettingsScale#),(102 * #SettingsScale#),(102 * #SettingsScale#),0,0,0 | ClosePath 1

[PvCPUTempArcImage]
Meter=Image
Container=PvCPUTempArc
ImageName=#@#Gauges\Images\ArcLight.png
ImageTint=#TempLevel2#
X=(1.7 * #SettingsScale#)
Y=(3.4 * #SettingsScale#)
W=(98.6 * #SettingsScale#)
H=(98.6 * #SettingsScale#)
DynamicVariables=1

[PvCPUTempEndIn]
Meter=Shape
Container=PvCPUTempArc
X=0
Y=0
Shape=Line (38.03 * #SettingsScale#),(15.2 * #SettingsScale#),(34.55 * #SettingsScale#),(5.61 * #SettingsScale#) | StrokeWidth (4.25 * #SettingsScale#) | Stroke Color 255,255,255,180

[PvCPUTempEnd]
Meter=Shape
X=(822 * #SettingsScale#)
Y=(104 * #SettingsScale#)
Shape=Line (38.03 * #SettingsScale#),(15.2 * #SettingsScale#),(34.55 * #SettingsScale#),(5.61 * #SettingsScale#) | StrokeWidth (4.25 * #SettingsScale#) | Stroke Color 255,255,255,120

[PvCPUTempIcon]
Meter=Image
ImageName=#@#Gauges\Icons\cpuicon.png
ImageTint=#CPUIconTint#
X=(856 * #SettingsScale#)
Y=(168.6 * #SettingsScale#)
H=(34 * #SettingsScale#)
DynamicVariables=1

[PvTemp]
Meter=String
X=((822 + #TextGaugeX# * 1.7) * #SettingsScale#)
Y=((104 + #TextGaugeY# * 1.7) * #SettingsScale#)
FontFace=#FontFaceTemp#
FontSize=(18.7 * #SettingsScale#)
FontColor=#FontColorTemp#
FontEffectColor=#FontEffectTemp#
StringAlign=CENTERCENTER
StringStyle=BOLD
StringEffect=BORDER
AntiAlias=1
Text="70[\x00B0]C"
DynamicVariables=1

[PvNetBack]
Meter=Shape
X=(935 * #SettingsScale#)
Y=(104 * #SettingsScale#)
Shape=Ellipse (51 * #SettingsScale#),(51 * #SettingsScale#),(51 * #SettingsScale#) | Fill Color #BGColor#,10 | StrokeWidth (1.7 * #SettingsScale#) | Stroke Color 100,100,100,10
DynamicVariables=1

[PvNetIcon]
Meter=Image
ImageName=#@#Gauges\Icons\interneticon.png
Grayscale=1
ImageTint=#NetIconTint#
X=(969 * #SettingsScale#)
Y=(132.9 * #SettingsScale#)
H=(34 * #SettingsScale#)
DynamicVariables=1

[PvNetPing]
Meter=String
X=((935 + #TextGaugeX# * 1.7) * #SettingsScale#)
Y=(185.6 * #SettingsScale#)
FontFace=#FontFaceTemp#
FontSize=(15.3 * #SettingsScale#)
FontColor=#TempLevel1#
FontEffectColor=#FontEffectTemp#
StringAlign=CENTERCENTER
StringStyle=BOLD
StringEffect=BORDER
AntiAlias=1
Text="18ms"
DynamicVariables=1

[PvNetDark]
Meter=Shape
X=(935 * #SettingsScale#)
Y=(102.3 * #SettingsScale#)
Shape=Path WedgePath | Fill Color 255,255,255,230 | StrokeWidth 0
WedgePath=(51 * #SettingsScale#),(51 * #SettingsScale#) | LineTo (-38.21 * #SettingsScale#),(100.45 * #SettingsScale#) | ArcTo (141.06 * #SettingsScale#),(98.89 * #SettingsScale#),(102 * #SettingsScale#),(102 * #SettingsScale#),0,0,1 | ClosePath 1

[PvNetDarkImage]
Meter=Image
Container=PvNetDark
ImageName=#@#Gauges\Images\ArcDark.png
X=(1.7 * #SettingsScale#)
Y=(3.4 * #SettingsScale#)
W=(98.6 * #SettingsScale#)
H=(98.6 * #SettingsScale#)
DynamicVariables=1

[PvNetDown]
Meter=Shape
X=(935 * #SettingsScale#)
Y=(102.3 * #SettingsScale#)
Shape=Path WedgePath | Fill Color 255,255,255,255 | StrokeWidth 0
WedgePath=(51 * #SettingsScale#),(51 * #SettingsScale#) | LineTo (-38.21 * #SettingsScale#),(100.45 * #SettingsScale#) | ArcTo (93.62 * #SettingsScale#),(-41.67 * #SettingsScale#),(102 * #SettingsScale#),(102 * #SettingsScale#),0,0,0 | ClosePath 1

[PvNetDownImage]
Meter=Image
Container=PvNetDown
ImageName=#@#Gauges\Images\ArcLight.png
ImageTint=#FontColorDn#
X=(1.7 * #SettingsScale#)
Y=(3.4 * #SettingsScale#)
W=(98.6 * #SettingsScale#)
H=(98.6 * #SettingsScale#)
DynamicVariables=1

[PvNetDownEnd]
Meter=Shape
X=(935 * #SettingsScale#)
Y=(104 * #SettingsScale#)
Shape=Line (66.09 * #SettingsScale#),(15.11 * #SettingsScale#),(70.37 * #SettingsScale#),(4.93 * #SettingsScale#) | StrokeWidth (4.25 * #SettingsScale#) | Stroke Color 255,255,255,120

[PvNetUpDark]
Meter=Shape
X=(935 * #SettingsScale#)
Y=(104 * #SettingsScale#)
Shape=Path WedgePath | Fill Color 255,255,255,255 | StrokeWidth 0
WedgePath=(51 * #SettingsScale#),(51 * #SettingsScale#) | LineTo (-25.4 * #SettingsScale#),(88.26 * #SettingsScale#) | ArcTo (127.4 * #SettingsScale#),(88.26 * #SettingsScale#),(85 * #SettingsScale#),(85 * #SettingsScale#),0,0,1 | ClosePath 1

[PvNetUpDarkImage]
Meter=Image
Container=PvNetUpDark
ImageName=#@#Gauges\Images\ArcDark.png
X=(13.6 * #SettingsScale#)
Y=(13.6 * #SettingsScale#)
W=(74.8 * #SettingsScale#)
H=(74.8 * #SettingsScale#)
DynamicVariables=1

[PvNetUp]
Meter=Shape
X=(935 * #SettingsScale#)
Y=(104 * #SettingsScale#)
Shape=Path WedgePath | Fill Color 255,255,255,255 | StrokeWidth 0
WedgePath=(51 * #SettingsScale#),(51 * #SettingsScale#) | LineTo (-25.4 * #SettingsScale#),(88.26 * #SettingsScale#) | ArcTo (3.56 * #SettingsScale#),(-19.53 * #SettingsScale#),(85 * #SettingsScale#),(85 * #SettingsScale#),0,0,0 | ClosePath 1

[PvNetUpImage]
Meter=Image
Container=PvNetUp
ImageName=#@#Gauges\Images\ArcLight.png
ImageTint=#FontColorUp#
X=(13.6 * #SettingsScale#)
Y=(13.6 * #SettingsScale#)
W=(74.8 * #SettingsScale#)
H=(74.8 * #SettingsScale#)
DynamicVariables=1

[PvNetUpEnd]
Meter=Shape
X=(935 * #SettingsScale#)
Y=(104 * #SettingsScale#)
Shape=Line (33.92 * #SettingsScale#),(27.16 * #SettingsScale#),(29.46 * #SettingsScale#),(20.94 * #SettingsScale#) | StrokeWidth (3.4 * #SettingsScale#) | Stroke Color 255,255,255,140
