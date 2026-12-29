;=================================================================
;----------- Settings preview: Monitor, Honeycomb style ----------
;=================================================================
; The real gauges (Gauges\Styles) with example readings, one for each level.
; If you change how the real skins look, change this too.

[PvCPUBack]
Meter=Image
ImageName=#@#Gauges\Images\background.png
ImageTint=#PercentLevel1#
X=(265 * #SettingsScale#)
Y=(104 * #SettingsScale#)
H=(102 * #SettingsScale#)
DynamicVariables=1

[PvCPUIcon]
Meter=Image
ImageName=#@#Gauges\Icons\cpuicon.png
ImageTint=#CPUIconTint#
X=(290.5 * #SettingsScale#)
Y=(157.84 * #SettingsScale#)
H=(34 * #SettingsScale#)
DynamicVariables=1

[PvPercent1]
Meter=String
X=((265 + #TextGaugeX# * 1.7) * #SettingsScale#)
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
Meter=Image
ImageName=#@#Gauges\Images\background.png
ImageTint=#PercentLevel2#
X=(378 * #SettingsScale#)
Y=(104 * #SettingsScale#)
H=(102 * #SettingsScale#)
DynamicVariables=1

[PvRAMIcon]
Meter=Image
ImageName=#@#Gauges\Icons\ramicon.png
ImageTint=#RAMIconTint#
X=(393.3 * #SettingsScale#)
Y=(148.2 * #SettingsScale#)
H=(56.1 * #SettingsScale#)
DynamicVariables=1

[PvPercent2]
Meter=String
X=((378 + #TextGaugeX# * 1.7) * #SettingsScale#)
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
Meter=Image
ImageName=#@#Gauges\Images\background.png
ImageTint=#PercentLevel3#
X=(491 * #SettingsScale#)
Y=(104 * #SettingsScale#)
H=(102 * #SettingsScale#)
DynamicVariables=1

[PvGPUIcon]
Meter=Image
ImageName=#@#Gauges\Icons\gpuicon.png
ImageTint=#GPUIconTint#
X=(506.3 * #SettingsScale#)
Y=(148.2 * #SettingsScale#)
H=(56.1 * #SettingsScale#)
DynamicVariables=1

[PvPercent3]
Meter=String
X=((491 + #TextGaugeX# * 1.7) * #SettingsScale#)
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
Meter=Image
ImageName=#@#Gauges\Images\background.png
ImageTint=#PercentLevel4#
X=(604 * #SettingsScale#)
Y=(104 * #SettingsScale#)
H=(102 * #SettingsScale#)
DynamicVariables=1

[PvDiskIcon]
Meter=Image
ImageName=#@#Gauges\Icons\diskicon.png
ImageTint=#DiskIconTint#
X=(629.5 * #SettingsScale#)
Y=(157.84 * #SettingsScale#)
H=(34 * #SettingsScale#)
DynamicVariables=1

[PvPercent4]
Meter=String
X=((604 + #TextGaugeX# * 1.7) * #SettingsScale#)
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
Meter=Image
ImageName=#@#Gauges\Images\background.png
ImageTint=#PercentLevel1#
X=(717 * #SettingsScale#)
Y=(104 * #SettingsScale#)
H=(102 * #SettingsScale#)
DynamicVariables=1

[PvBatteryIcon]
Meter=Image
ImageName=#@#Gauges\Icons\batteryicon.png
ImageTint=#BatteryIconTint#
X=(732.3 * #SettingsScale#)
Y=(148.2 * #SettingsScale#)
H=(56.1 * #SettingsScale#)
DynamicVariables=1

[PvPercent5]
Meter=String
X=((717 + #TextGaugeX# * 1.7) * #SettingsScale#)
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
Meter=Image
ImageName=#@#Gauges\Images\background.png
ImageTint=#TempLevel2#
X=(830 * #SettingsScale#)
Y=(104 * #SettingsScale#)
H=(102 * #SettingsScale#)
DynamicVariables=1

[PvCPUTempIcon]
Meter=Image
ImageName=#@#Gauges\Icons\cpuicon.png
ImageTint=#CPUIconTint#
X=(855.5 * #SettingsScale#)
Y=(157.84 * #SettingsScale#)
H=(34 * #SettingsScale#)
DynamicVariables=1

[PvTemp]
Meter=String
X=((830 + #TextGaugeX# * 1.7) * #SettingsScale#)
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
Meter=Image
ImageName=#@#Gauges\Images\background.png
ImageTint=#TempLevel1#
X=(943 * #SettingsScale#)
Y=(104 * #SettingsScale#)
H=(102 * #SettingsScale#)
DynamicVariables=1

[PvNetIcon]
Meter=Image
ImageName=#@#Gauges\Icons\interneticon.png
Grayscale=1
ImageTint=#NetIconTint#
X=(949.8 * #SettingsScale#)
Y=(121 * #SettingsScale#)
H=(68 * #SettingsScale#)
DynamicVariables=1

[PvNetUp]
Meter=String
X=(1024.6 * #SettingsScale#)
Y=(136.3 * #SettingsScale#)
FontFace=#FontFaceTemp#
FontSize=(14.45 * #SettingsScale#)
FontColor=#FontColorUp#
FontEffectColor=#FontEffectTemp#
StringAlign=RIGHTCENTER
StringStyle=BOLD
StringEffect=BORDER
AntiAlias=1
Text="8.1 MB"
DynamicVariables=1

[PvNetPing]
Meter=String
X=(985.5 * #SettingsScale#)
Y=(157.55 * #SettingsScale#)
FontFace=#FontFaceTemp#
FontSize=(13.6 * #SettingsScale#)
FontColor=#FontColorPing#
FontEffectColor=#FontEffectTemp#
StringAlign=CENTERCENTER
StringStyle=BOLD
StringEffect=BORDER
AntiAlias=1
Text="18ms"
DynamicVariables=1

[PvNetDown]
Meter=String
X=(1024.6 * #SettingsScale#)
Y=(178.8 * #SettingsScale#)
FontFace=#FontFaceTemp#
FontSize=(14.45 * #SettingsScale#)
FontColor=#FontColorDn#
FontEffectColor=#FontEffectTemp#
StringAlign=RIGHTCENTER
StringStyle=BOLD
StringEffect=BORDER
AntiAlias=1
Text="42.6 MB"
DynamicVariables=1
