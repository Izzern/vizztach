;=================================================================
;----------- Settings preview: Monitor, Honeycomb style ----------
;=================================================================
; Example readings, one for each level, in your colors and fonts.

[PvCPUBack]
Meter=Image
ImageName=#@#Gauges\Images\background.png
ImageTint=#PercentLevel1#
X=(286 * #SettingsScale#)
Y=(101 * #SettingsScale#)
H=(108 * #SettingsScale#)
DynamicVariables=1

[PvCPUIcon]
Meter=Image
ImageName=#@#Gauges\Icons\cpuicon.png
ImageTint=#CPUIconTint#
X=(313 * #SettingsScale#)
Y=(158.01 * #SettingsScale#)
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
Meter=Image
ImageName=#@#Gauges\Images\background.png
ImageTint=#PercentLevel2#
X=(408 * #SettingsScale#)
Y=(101 * #SettingsScale#)
H=(108 * #SettingsScale#)
DynamicVariables=1

[PvRAMIcon]
Meter=Image
ImageName=#@#Gauges\Icons\ramicon.png
ImageTint=#RAMIconTint#
X=(424.2 * #SettingsScale#)
Y=(147.8 * #SettingsScale#)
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
Meter=Image
ImageName=#@#Gauges\Images\background.png
ImageTint=#PercentLevel3#
X=(530 * #SettingsScale#)
Y=(101 * #SettingsScale#)
H=(108 * #SettingsScale#)
DynamicVariables=1

[PvGPUIcon]
Meter=Image
ImageName=#@#Gauges\Icons\gpuicon.png
ImageTint=#GPUIconTint#
X=(546.2 * #SettingsScale#)
Y=(147.8 * #SettingsScale#)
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
Meter=Image
ImageName=#@#Gauges\Images\background.png
ImageTint=#PercentLevel4#
X=(652 * #SettingsScale#)
Y=(101 * #SettingsScale#)
H=(108 * #SettingsScale#)
DynamicVariables=1

[PvDiskIcon]
Meter=Image
ImageName=#@#Gauges\Icons\diskicon.png
ImageTint=#DiskIconTint#
X=(679 * #SettingsScale#)
Y=(158.01 * #SettingsScale#)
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
Meter=Image
ImageName=#@#Gauges\Images\background.png
ImageTint=#TempLevel2#
X=(774 * #SettingsScale#)
Y=(101 * #SettingsScale#)
H=(108 * #SettingsScale#)
DynamicVariables=1

[PvCPUTempIcon]
Meter=Image
ImageName=#@#Gauges\Icons\cpuicon.png
ImageTint=#CPUIconTint#
X=(801 * #SettingsScale#)
Y=(158.01 * #SettingsScale#)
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
Meter=Image
ImageName=#@#Gauges\Images\background.png
ImageTint=#TempLevel1#
X=(896 * #SettingsScale#)
Y=(101 * #SettingsScale#)
H=(108 * #SettingsScale#)
DynamicVariables=1

[PvNetIcon]
Meter=Image
ImageName=#@#Gauges\Icons\interneticon.png
Grayscale=1
ImageTint=#NetIconTint#
X=(903.2 * #SettingsScale#)
Y=(119 * #SettingsScale#)
H=(72 * #SettingsScale#)
DynamicVariables=1

[PvNetUp]
Meter=String
X=(982.4 * #SettingsScale#)
Y=(135.2 * #SettingsScale#)
FontFace=#FontFaceTemp#
FontSize=(15.3 * #SettingsScale#)
FontColor=#FontColorUp#
FontEffectColor=#FontEffectTemp#
StringAlign=RIGHTCENTER
StringStyle=BOLD
StringEffect=BORDER
AntiAlias=1
Text=8.1M
DynamicVariables=1

[PvNetDown]
Meter=String
X=(982.4 * #SettingsScale#)
Y=(180.2 * #SettingsScale#)
FontFace=#FontFaceTemp#
FontSize=(15.3 * #SettingsScale#)
FontColor=#FontColorDn#
FontEffectColor=#FontEffectTemp#
StringAlign=RIGHTCENTER
StringStyle=BOLD
StringEffect=BORDER
AntiAlias=1
Text=43M
DynamicVariables=1
