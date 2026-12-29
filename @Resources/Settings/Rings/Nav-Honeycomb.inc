;=================================================================
;----------- Settings window: a honeycomb for each skin ----------
;=================================================================
; Used with the Honeycomb style: the same tile as the honeycomb meters.
; MeterSwitches.lua dims the skins that are off.

[NavMonitorTile]
Meter=Image
ImageName=#@#Gauges\Images\background.png
ImageTint=#UiTile#
X=(11 * #SettingsScale#)
Y=(95.48 * #SettingsScale#)
W=(92 * #SettingsScale#)
H=(109.04 * #SettingsScale#)

[NavMonitor]
Meter=Shape
X=(11 * #SettingsScale#)
Y=(95.48 * #SettingsScale#)
Shape=Path TilePath | Fill Color 0,0,0,1 | StrokeWidth 0
TilePath=(46 * #SettingsScale#),(1 * #SettingsScale#) | LineTo (92.35 * #SettingsScale#),(27.76 * #SettingsScale#) | LineTo (92.35 * #SettingsScale#),(81.28 * #SettingsScale#) | LineTo (46 * #SettingsScale#),(108.04 * #SettingsScale#) | LineTo (-0.35 * #SettingsScale#),(81.28 * #SettingsScale#) | LineTo (-0.35 * #SettingsScale#),(27.76 * #SettingsScale#) | ClosePath 1
LeftMouseUpAction=[!WriteKeyValue Variables Selection "Gauges\Settings\Panels\GaugesSystem" "#@#Settings\Selection.user.inc"][!Refresh]

[NavMonitorIcon]
Meter=Image
ImageName=#UiImages#monitor.png
ImageTint=#UiText#
X=(44 * #SettingsScale#)
Y=(122 * #SettingsScale#)
W=(26 * #SettingsScale#)
H=(26 * #SettingsScale#)

[NavMonitorText]
Meter=String
MeterStyle=UiText
X=(57 * #SettingsScale#)
Y=(166 * #SettingsScale#)
FontSize=(10.12 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Monitor"

[NavFPSTile]
Meter=Image
ImageName=#@#Gauges\Images\background.png
ImageTint=#UiTile#
X=(107 * #SettingsScale#)
Y=(95.48 * #SettingsScale#)
W=(92 * #SettingsScale#)
H=(109.04 * #SettingsScale#)

[NavFPS]
Meter=Shape
X=(107 * #SettingsScale#)
Y=(95.48 * #SettingsScale#)
Shape=Path TilePath | Fill Color 0,0,0,1 | StrokeWidth 0
TilePath=(46 * #SettingsScale#),(1 * #SettingsScale#) | LineTo (92.35 * #SettingsScale#),(27.76 * #SettingsScale#) | LineTo (92.35 * #SettingsScale#),(81.28 * #SettingsScale#) | LineTo (46 * #SettingsScale#),(108.04 * #SettingsScale#) | LineTo (-0.35 * #SettingsScale#),(81.28 * #SettingsScale#) | LineTo (-0.35 * #SettingsScale#),(27.76 * #SettingsScale#) | ClosePath 1
LeftMouseUpAction=[!WriteKeyValue Variables Selection "Gauges\Settings\Panels\FPSSystem" "#@#Settings\Selection.user.inc"][!Refresh]

[NavFPSIcon]
Meter=Image
ImageName=#UiImages#fps.png
ImageTint=#UiText#
X=(140 * #SettingsScale#)
Y=(122 * #SettingsScale#)
W=(26 * #SettingsScale#)
H=(26 * #SettingsScale#)

[NavFPSText]
Meter=String
MeterStyle=UiText
X=(153 * #SettingsScale#)
Y=(166 * #SettingsScale#)
FontSize=(10.12 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="FPS"

[NavClockTile]
Meter=Image
ImageName=#@#Gauges\Images\background.png
ImageTint=#UiTile#
X=(59 * #SettingsScale#)
Y=(178.48 * #SettingsScale#)
W=(92 * #SettingsScale#)
H=(109.04 * #SettingsScale#)

[NavClock]
Meter=Shape
X=(59 * #SettingsScale#)
Y=(178.48 * #SettingsScale#)
Shape=Path TilePath | Fill Color 0,0,0,1 | StrokeWidth 0
TilePath=(46 * #SettingsScale#),(1 * #SettingsScale#) | LineTo (92.35 * #SettingsScale#),(27.76 * #SettingsScale#) | LineTo (92.35 * #SettingsScale#),(81.28 * #SettingsScale#) | LineTo (46 * #SettingsScale#),(108.04 * #SettingsScale#) | LineTo (-0.35 * #SettingsScale#),(81.28 * #SettingsScale#) | LineTo (-0.35 * #SettingsScale#),(27.76 * #SettingsScale#) | ClosePath 1
LeftMouseUpAction=[!WriteKeyValue Variables Selection "Clock\Settings\Panels\ClockSystem" "#@#Settings\Selection.user.inc"][!Refresh]

[NavClockIcon]
Meter=Image
ImageName=#UiImages#clock.png
ImageTint=#UiText#
X=(92 * #SettingsScale#)
Y=(205 * #SettingsScale#)
W=(26 * #SettingsScale#)
H=(26 * #SettingsScale#)

[NavClockText]
Meter=String
MeterStyle=UiText
X=(105 * #SettingsScale#)
Y=(249 * #SettingsScale#)
FontSize=(10.12 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Clock"

[NavVisualizerTile]
Meter=Image
ImageName=#@#Gauges\Images\background.png
ImageTint=#UiTile#
X=(11 * #SettingsScale#)
Y=(261.48 * #SettingsScale#)
W=(92 * #SettingsScale#)
H=(109.04 * #SettingsScale#)

[NavVisualizer]
Meter=Shape
X=(11 * #SettingsScale#)
Y=(261.48 * #SettingsScale#)
Shape=Path TilePath | Fill Color 0,0,0,1 | StrokeWidth 0
TilePath=(46 * #SettingsScale#),(1 * #SettingsScale#) | LineTo (92.35 * #SettingsScale#),(27.76 * #SettingsScale#) | LineTo (92.35 * #SettingsScale#),(81.28 * #SettingsScale#) | LineTo (46 * #SettingsScale#),(108.04 * #SettingsScale#) | LineTo (-0.35 * #SettingsScale#),(81.28 * #SettingsScale#) | LineTo (-0.35 * #SettingsScale#),(27.76 * #SettingsScale#) | ClosePath 1
LeftMouseUpAction=[!WriteKeyValue Variables Selection "Visualizer\Settings\Panels\VisualizerSystem" "#@#Settings\Selection.user.inc"][!Refresh]

[NavVisualizerIcon]
Meter=Image
ImageName=#UiImages#visualizer.png
ImageTint=#UiText#
X=(44 * #SettingsScale#)
Y=(288 * #SettingsScale#)
W=(26 * #SettingsScale#)
H=(26 * #SettingsScale#)

[NavVisualizerText]
Meter=String
MeterStyle=UiText
X=(57 * #SettingsScale#)
Y=(332 * #SettingsScale#)
FontSize=(10.12 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Visualizer"

[NavSoundDeckTile]
Meter=Image
ImageName=#@#Gauges\Images\background.png
ImageTint=#UiTile#
X=(107 * #SettingsScale#)
Y=(261.48 * #SettingsScale#)
W=(92 * #SettingsScale#)
H=(109.04 * #SettingsScale#)

[NavSoundDeck]
Meter=Shape
X=(107 * #SettingsScale#)
Y=(261.48 * #SettingsScale#)
Shape=Path TilePath | Fill Color 0,0,0,1 | StrokeWidth 0
TilePath=(46 * #SettingsScale#),(1 * #SettingsScale#) | LineTo (92.35 * #SettingsScale#),(27.76 * #SettingsScale#) | LineTo (92.35 * #SettingsScale#),(81.28 * #SettingsScale#) | LineTo (46 * #SettingsScale#),(108.04 * #SettingsScale#) | LineTo (-0.35 * #SettingsScale#),(81.28 * #SettingsScale#) | LineTo (-0.35 * #SettingsScale#),(27.76 * #SettingsScale#) | ClosePath 1
LeftMouseUpAction=[!WriteKeyValue Variables Selection "Sound Deck\Settings\Panels\SoundDeckSystem" "#@#Settings\Selection.user.inc"][!Refresh]

[NavSoundDeckIcon]
Meter=Image
ImageName=#UiImages#sounddeck.png
ImageTint=#UiText#
X=(140 * #SettingsScale#)
Y=(288 * #SettingsScale#)
W=(26 * #SettingsScale#)
H=(26 * #SettingsScale#)

[NavSoundDeckText]
Meter=String
MeterStyle=UiText
X=(153 * #SettingsScale#)
Y=(332 * #SettingsScale#)
FontSize=(10.12 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Sound Deck"

; Colors the honeycomb of the open skin and makes it a little bigger.
[SettingsNav]
Measure=String
String=#UiSkin#
UpdateDivider=-1
IfMatch=^Monitor$
IfMatchAction=[!SetOption NavMonitorTile ImageTint "#UiAccent#"][!SetOption NavMonitorTile X "(8 * #SettingsScale#)"][!SetOption NavMonitorTile Y "(91.93 * #SettingsScale#)"][!SetOption NavMonitorTile W "(98 * #SettingsScale#)"][!SetOption NavMonitorTile H "(116.15 * #SettingsScale#)"][!SetOption NavMonitorText FontColor "#UiOnAccent#"][!SetOption NavMonitorText StringStyle BOLD][!SetOption NavMonitorIcon ImageTint "#UiOnAccent#"][!UpdateMeter NavMonitorTile][!UpdateMeter NavMonitorText][!UpdateMeter NavMonitorIcon][!Redraw]
IfMatch2=^FPS$
IfMatchAction2=[!SetOption NavFPSTile ImageTint "#UiAccent#"][!SetOption NavFPSTile X "(104 * #SettingsScale#)"][!SetOption NavFPSTile Y "(91.93 * #SettingsScale#)"][!SetOption NavFPSTile W "(98 * #SettingsScale#)"][!SetOption NavFPSTile H "(116.15 * #SettingsScale#)"][!SetOption NavFPSText FontColor "#UiOnAccent#"][!SetOption NavFPSText StringStyle BOLD][!SetOption NavFPSIcon ImageTint "#UiOnAccent#"][!UpdateMeter NavFPSTile][!UpdateMeter NavFPSText][!UpdateMeter NavFPSIcon][!Redraw]
IfMatch3=^Clock$
IfMatchAction3=[!SetOption NavClockTile ImageTint "#UiAccent#"][!SetOption NavClockTile X "(56 * #SettingsScale#)"][!SetOption NavClockTile Y "(174.93 * #SettingsScale#)"][!SetOption NavClockTile W "(98 * #SettingsScale#)"][!SetOption NavClockTile H "(116.15 * #SettingsScale#)"][!SetOption NavClockText FontColor "#UiOnAccent#"][!SetOption NavClockText StringStyle BOLD][!SetOption NavClockIcon ImageTint "#UiOnAccent#"][!UpdateMeter NavClockTile][!UpdateMeter NavClockText][!UpdateMeter NavClockIcon][!Redraw]
IfMatch4=^Visualizer$
IfMatchAction4=[!SetOption NavVisualizerTile ImageTint "#UiAccent#"][!SetOption NavVisualizerTile X "(8 * #SettingsScale#)"][!SetOption NavVisualizerTile Y "(257.93 * #SettingsScale#)"][!SetOption NavVisualizerTile W "(98 * #SettingsScale#)"][!SetOption NavVisualizerTile H "(116.15 * #SettingsScale#)"][!SetOption NavVisualizerText FontColor "#UiOnAccent#"][!SetOption NavVisualizerText StringStyle BOLD][!SetOption NavVisualizerIcon ImageTint "#UiOnAccent#"][!UpdateMeter NavVisualizerTile][!UpdateMeter NavVisualizerText][!UpdateMeter NavVisualizerIcon][!Redraw]
IfMatch5=^Sound Deck$
IfMatchAction5=[!SetOption NavSoundDeckTile ImageTint "#UiAccent#"][!SetOption NavSoundDeckTile X "(104 * #SettingsScale#)"][!SetOption NavSoundDeckTile Y "(257.93 * #SettingsScale#)"][!SetOption NavSoundDeckTile W "(98 * #SettingsScale#)"][!SetOption NavSoundDeckTile H "(116.15 * #SettingsScale#)"][!SetOption NavSoundDeckText FontColor "#UiOnAccent#"][!SetOption NavSoundDeckText StringStyle BOLD][!SetOption NavSoundDeckIcon ImageTint "#UiOnAccent#"][!UpdateMeter NavSoundDeckTile][!UpdateMeter NavSoundDeckText][!UpdateMeter NavSoundDeckIcon][!Redraw]
