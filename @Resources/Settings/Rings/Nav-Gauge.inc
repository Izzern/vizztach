;=================================================================
;------------- Settings window: a ring for each skin -------------
;=================================================================
; Used with the round Gauge style. MeterSwitches.lua dims the skins that are off.

[NavMonitor]
Meter=Shape
X=0
Y=(65 * #SettingsScale#)
Shape=Rectangle (8 * #SettingsScale#),0,(198 * #SettingsScale#),(76 * #SettingsScale#),(20 * #SettingsScale#) | Fill Color 0,0,0,1 | StrokeWidth 0
Shape2=Ellipse (56 * #SettingsScale#),(38 * #SettingsScale#),(29 * #SettingsScale#) | Fill Color #UiDisc# | StrokeWidth 0
Shape3=Path TrackPath | Fill Color 0,0,0,0 | StrokeWidth (5.5 * #SettingsScale#) | Stroke Color #UiTrack# | StrokeStartCap Round | StrokeEndCap Round
Shape4=Path ArcPath | Extend RingLook
RingLook=#UiRingMonitor#
TrackPath=(34.13 * #SettingsScale#),(50.12 * #SettingsScale#) | ArcTo (77.87 * #SettingsScale#),(50.12 * #SettingsScale#),(25 * #SettingsScale#),(25 * #SettingsScale#),0,0,1
ArcPath=(34.13 * #SettingsScale#),(50.12 * #SettingsScale#) | ArcTo (34.35 * #SettingsScale#),(25.5 * #SettingsScale#),(25 * #SettingsScale#),(25 * #SettingsScale#),0,0,0
LeftMouseUpAction=[!WriteKeyValue Variables Selection "Gauges\Settings\Panels\GaugesSystem" "#@#Settings\Selection.user.inc"][!Refresh]

[NavMonitorIcon]
Meter=Image
ImageName=#UiImages#monitor.png
ImageTint=#UiDim#
X=(45 * #SettingsScale#)
Y=(92 * #SettingsScale#)
W=(22 * #SettingsScale#)
H=(22 * #SettingsScale#)

[NavMonitorText]
Meter=String
MeterStyle=UiText
X=(102 * #SettingsScale#)
Y=(103 * #SettingsScale#)
FontSize=(12.75 * #SettingsScale#)
FontColor=#UiDim#
Text="Monitor"

[NavFPS]
Meter=Shape
X=0
Y=(149 * #SettingsScale#)
Shape=Rectangle (8 * #SettingsScale#),0,(198 * #SettingsScale#),(76 * #SettingsScale#),(20 * #SettingsScale#) | Fill Color 0,0,0,1 | StrokeWidth 0
Shape2=Ellipse (56 * #SettingsScale#),(38 * #SettingsScale#),(29 * #SettingsScale#) | Fill Color #UiDisc# | StrokeWidth 0
Shape3=Path TrackPath | Fill Color 0,0,0,0 | StrokeWidth (5.5 * #SettingsScale#) | Stroke Color #UiTrack# | StrokeStartCap Round | StrokeEndCap Round
Shape4=Path ArcPath | Extend RingLook
RingLook=#UiRingFPS#
TrackPath=(34.13 * #SettingsScale#),(50.12 * #SettingsScale#) | ArcTo (77.87 * #SettingsScale#),(50.12 * #SettingsScale#),(25 * #SettingsScale#),(25 * #SettingsScale#),0,0,1
ArcPath=(34.13 * #SettingsScale#),(50.12 * #SettingsScale#) | ArcTo (34.35 * #SettingsScale#),(25.5 * #SettingsScale#),(25 * #SettingsScale#),(25 * #SettingsScale#),0,0,0
LeftMouseUpAction=[!WriteKeyValue Variables Selection "Gauges\Settings\Panels\FPSSystem" "#@#Settings\Selection.user.inc"][!Refresh]

[NavFPSIcon]
Meter=Image
ImageName=#UiImages#fps.png
ImageTint=#UiDim#
X=(45 * #SettingsScale#)
Y=(176 * #SettingsScale#)
W=(22 * #SettingsScale#)
H=(22 * #SettingsScale#)

[NavFPSText]
Meter=String
MeterStyle=UiText
X=(102 * #SettingsScale#)
Y=(187 * #SettingsScale#)
FontSize=(12.75 * #SettingsScale#)
FontColor=#UiDim#
Text="FPS"

[NavClock]
Meter=Shape
X=0
Y=(233 * #SettingsScale#)
Shape=Rectangle (8 * #SettingsScale#),0,(198 * #SettingsScale#),(76 * #SettingsScale#),(20 * #SettingsScale#) | Fill Color 0,0,0,1 | StrokeWidth 0
Shape2=Ellipse (56 * #SettingsScale#),(38 * #SettingsScale#),(29 * #SettingsScale#) | Fill Color #UiDisc# | StrokeWidth 0
Shape3=Path TrackPath | Fill Color 0,0,0,0 | StrokeWidth (5.5 * #SettingsScale#) | Stroke Color #UiTrack# | StrokeStartCap Round | StrokeEndCap Round
Shape4=Path ArcPath | Extend RingLook
RingLook=#UiRingClock#
TrackPath=(34.13 * #SettingsScale#),(50.12 * #SettingsScale#) | ArcTo (77.87 * #SettingsScale#),(50.12 * #SettingsScale#),(25 * #SettingsScale#),(25 * #SettingsScale#),0,0,1
ArcPath=(34.13 * #SettingsScale#),(50.12 * #SettingsScale#) | ArcTo (34.35 * #SettingsScale#),(25.5 * #SettingsScale#),(25 * #SettingsScale#),(25 * #SettingsScale#),0,0,0
LeftMouseUpAction=[!WriteKeyValue Variables Selection "Clock\Settings\Panels\ClockSystem" "#@#Settings\Selection.user.inc"][!Refresh]

[NavClockIcon]
Meter=Image
ImageName=#UiImages#clock.png
ImageTint=#UiDim#
X=(45 * #SettingsScale#)
Y=(260 * #SettingsScale#)
W=(22 * #SettingsScale#)
H=(22 * #SettingsScale#)

[NavClockText]
Meter=String
MeterStyle=UiText
X=(102 * #SettingsScale#)
Y=(271 * #SettingsScale#)
FontSize=(12.75 * #SettingsScale#)
FontColor=#UiDim#
Text="Clock"

[NavVisualizer]
Meter=Shape
X=0
Y=(317 * #SettingsScale#)
Shape=Rectangle (8 * #SettingsScale#),0,(198 * #SettingsScale#),(76 * #SettingsScale#),(20 * #SettingsScale#) | Fill Color 0,0,0,1 | StrokeWidth 0
Shape2=Ellipse (56 * #SettingsScale#),(38 * #SettingsScale#),(29 * #SettingsScale#) | Fill Color #UiDisc# | StrokeWidth 0
Shape3=Path TrackPath | Fill Color 0,0,0,0 | StrokeWidth (5.5 * #SettingsScale#) | Stroke Color #UiTrack# | StrokeStartCap Round | StrokeEndCap Round
Shape4=Path ArcPath | Extend RingLook
RingLook=#UiRingVisualizer#
TrackPath=(34.13 * #SettingsScale#),(50.12 * #SettingsScale#) | ArcTo (77.87 * #SettingsScale#),(50.12 * #SettingsScale#),(25 * #SettingsScale#),(25 * #SettingsScale#),0,0,1
ArcPath=(34.13 * #SettingsScale#),(50.12 * #SettingsScale#) | ArcTo (34.35 * #SettingsScale#),(25.5 * #SettingsScale#),(25 * #SettingsScale#),(25 * #SettingsScale#),0,0,0
LeftMouseUpAction=[!WriteKeyValue Variables Selection "Visualizer\Settings\Panels\VisualizerSystem" "#@#Settings\Selection.user.inc"][!Refresh]

[NavVisualizerIcon]
Meter=Image
ImageName=#UiImages#visualizer.png
ImageTint=#UiDim#
X=(45 * #SettingsScale#)
Y=(344 * #SettingsScale#)
W=(22 * #SettingsScale#)
H=(22 * #SettingsScale#)

[NavVisualizerText]
Meter=String
MeterStyle=UiText
X=(102 * #SettingsScale#)
Y=(355 * #SettingsScale#)
FontSize=(12.75 * #SettingsScale#)
FontColor=#UiDim#
Text="Visualizer"

[NavSoundDeck]
Meter=Shape
X=0
Y=(401 * #SettingsScale#)
Shape=Rectangle (8 * #SettingsScale#),0,(198 * #SettingsScale#),(76 * #SettingsScale#),(20 * #SettingsScale#) | Fill Color 0,0,0,1 | StrokeWidth 0
Shape2=Ellipse (56 * #SettingsScale#),(38 * #SettingsScale#),(29 * #SettingsScale#) | Fill Color #UiDisc# | StrokeWidth 0
Shape3=Path TrackPath | Fill Color 0,0,0,0 | StrokeWidth (5.5 * #SettingsScale#) | Stroke Color #UiTrack# | StrokeStartCap Round | StrokeEndCap Round
Shape4=Path ArcPath | Extend RingLook
RingLook=#UiRingSoundDeck#
TrackPath=(34.13 * #SettingsScale#),(50.12 * #SettingsScale#) | ArcTo (77.87 * #SettingsScale#),(50.12 * #SettingsScale#),(25 * #SettingsScale#),(25 * #SettingsScale#),0,0,1
ArcPath=(34.13 * #SettingsScale#),(50.12 * #SettingsScale#) | ArcTo (34.35 * #SettingsScale#),(25.5 * #SettingsScale#),(25 * #SettingsScale#),(25 * #SettingsScale#),0,0,0
LeftMouseUpAction=[!WriteKeyValue Variables Selection "Sound Deck\Settings\Panels\SoundDeckSystem" "#@#Settings\Selection.user.inc"][!Refresh]

[NavSoundDeckIcon]
Meter=Image
ImageName=#UiImages#sounddeck.png
ImageTint=#UiDim#
X=(45 * #SettingsScale#)
Y=(428 * #SettingsScale#)
W=(22 * #SettingsScale#)
H=(22 * #SettingsScale#)

[NavSoundDeckText]
Meter=String
MeterStyle=UiText
X=(102 * #SettingsScale#)
Y=(439 * #SettingsScale#)
FontSize=(12.75 * #SettingsScale#)
FontColor=#UiDim#
Text="Sound Deck"

; The full ring around the open skin. SettingsNav puts it in place.
[NavRing]
Meter=Shape
X=0
Y=0
Shape=Path ArcPath | Fill Color 0,0,0,0 | StrokeWidth (5.5 * #SettingsScale#) | Stroke Color #UiAccent# | StrokeStartCap Round | StrokeEndCap Round
ArcPath=(34.13 * #SettingsScale#),(50.12 * #SettingsScale#) | ArcTo (77.87 * #SettingsScale#),(50.12 * #SettingsScale#),(25 * #SettingsScale#),(25 * #SettingsScale#),0,0,1
Hidden=1

[SettingsNav]
Measure=String
String=#UiSkin#
UpdateDivider=-1
IfMatch=^Monitor$
IfMatchAction=[!SetOption NavRing Y "(65 * #SettingsScale#)"][!SetOption NavMonitorText FontColor "#UiText#"][!SetOption NavMonitorText StringStyle BOLD][!SetOption NavMonitorIcon ImageTint "#UiText#"][!ShowMeter NavRing][!UpdateMeter NavRing][!UpdateMeter NavMonitorText][!UpdateMeter NavMonitorIcon][!Redraw]
IfMatch2=^FPS$
IfMatchAction2=[!SetOption NavRing Y "(149 * #SettingsScale#)"][!SetOption NavFPSText FontColor "#UiText#"][!SetOption NavFPSText StringStyle BOLD][!SetOption NavFPSIcon ImageTint "#UiText#"][!ShowMeter NavRing][!UpdateMeter NavRing][!UpdateMeter NavFPSText][!UpdateMeter NavFPSIcon][!Redraw]
IfMatch3=^Clock$
IfMatchAction3=[!SetOption NavRing Y "(233 * #SettingsScale#)"][!SetOption NavClockText FontColor "#UiText#"][!SetOption NavClockText StringStyle BOLD][!SetOption NavClockIcon ImageTint "#UiText#"][!ShowMeter NavRing][!UpdateMeter NavRing][!UpdateMeter NavClockText][!UpdateMeter NavClockIcon][!Redraw]
IfMatch4=^Visualizer$
IfMatchAction4=[!SetOption NavRing Y "(317 * #SettingsScale#)"][!SetOption NavVisualizerText FontColor "#UiText#"][!SetOption NavVisualizerText StringStyle BOLD][!SetOption NavVisualizerIcon ImageTint "#UiText#"][!ShowMeter NavRing][!UpdateMeter NavRing][!UpdateMeter NavVisualizerText][!UpdateMeter NavVisualizerIcon][!Redraw]
IfMatch5=^Sound Deck$
IfMatchAction5=[!SetOption NavRing Y "(401 * #SettingsScale#)"][!SetOption NavSoundDeckText FontColor "#UiText#"][!SetOption NavSoundDeckText StringStyle BOLD][!SetOption NavSoundDeckIcon ImageTint "#UiText#"][!ShowMeter NavRing][!UpdateMeter NavRing][!UpdateMeter NavSoundDeckText][!UpdateMeter NavSoundDeckIcon][!Redraw]
