;=================================================================
;------------------ Settings preview: Sound Deck -----------------
;=================================================================
; The real Sound Deck (Sound Deck.ini) with two example apps. The skin shows each
; app's own icon; the note is the one it uses when an app has none.
; If you change how the real skins look, change this too.

; PvU is one Sound Deck pixel.
[Variables]
PvU=(Min(0.943, 790 / Max(94 + #SliderLength#,1)) * #SettingsScale#)
PvX=((646 * #SettingsScale#) - (94 + #SliderLength#) / 2 * #PvU#)
PvY=((155 * #SettingsScale#) - 78.5 * #PvU#)

[PvDeck]
Meter=Shape
X=#PvX#
Y=#PvY#
Shape=Rectangle 0,0,((94 + #SliderLength#) * #PvU#),(157 * #PvU#),(10 * #PvU#) | Fill Color #BGBase#,(#BGAlpha# * 2.55) | StrokeWidth 0
DynamicVariables=1

[PvDeckGear]
Meter=Image
ImageName=#@#Settings\Images\Gears.png
GrayScale=1
ImageTint=#TextColor#,170
PreserveAspectRatio=1
X=(#PvX# + (10) * #PvU#)
Y=(#PvY# + 16 * #PvU#)
W=(14 * #PvU#)
H=(14 * #PvU#)
DynamicVariables=1

[PvDeckDevice]
Meter=String
X=(#PvX# + (30) * #PvU#)
Y=(#PvY# + 23 * #PvU#)
W=(#SliderLength# * #PvU#)
ClipString=1
FontFace=#SDFont#
FontSize=(8 * #PvU#)
FontColor=#TextColor#,170
StringAlign=LEFTCENTER
StringCase=Upper
AntiAlias=1
Text=SPEAKERS
DynamicVariables=1

[PvDeckDeviceIcon]
Meter=Image
ImageName=#@#Sound Deck\Icons\speakers.png
ImageTint=#TextColor#
PreserveAspectRatio=1
X=(#PvX# + (48 + #SliderLength#) * #PvU#)
Y=(#PvY# + 14 * #PvU#)
W=(18 * #PvU#)
H=(18 * #PvU#)
DynamicVariables=1

[PvDeckDeviceArrow]
Meter=Image
ImageName=#@#Sound Deck\Icons\chevron.png
ImageTint=#TextColor#
PreserveAspectRatio=1
X=(#PvX# + (70 + #SliderLength#) * #PvU#)
Y=(#PvY# + 17 * #PvU#)
W=(12 * #PvU#)
H=(12 * #PvU#)
DynamicVariables=1

[PvDeckMasterIcon]
Meter=Image
ImageName=#@#Sound Deck\Icons\volume.png
ImageTint=#TextColor#
PreserveAspectRatio=1
X=(#PvX# + (10) * #PvU#)
Y=(#PvY# + 43 * #PvU#)
W=(20 * #PvU#)
H=(20 * #PvU#)
DynamicVariables=1

[PvDeckMasterSlider]
Meter=Shape
X=(#PvX# + (38) * #PvU#)
Y=(#PvY# + 36 * #PvU#)
Shape=Rectangle 0,(14 * #PvU#),(#SliderLength# * #PvU#),(6 * #PvU#),(3 * #PvU#) | Fill Color #TrackColor# | StrokeWidth 0
Shape2=Rectangle 0,(14 * #PvU#),((7 + 0.64 * (#SliderLength# - 14)) * #PvU#),(6 * #PvU#),(3 * #PvU#) | Fill Color #AccentColor# | StrokeWidth 0
Shape3=Rectangle 0,(23 * #PvU#),(0.52 * #SliderLength# * #PvU#),(2 * #PvU#),(1 * #PvU#) | Fill Color #LevelColor# | StrokeWidth 0
Shape4=Ellipse ((7 + 0.64 * (#SliderLength# - 14)) * #PvU#),(17 * #PvU#),(7 * #PvU#) | Fill Color #AccentColor# | StrokeWidth (1 * #PvU#) | Stroke Color 0,0,0,120
DynamicVariables=1

[PvDeckMasterValue]
Meter=String
X=(#PvX# + (84 + #SliderLength#) * #PvU#)
Y=(#PvY# + 53 * #PvU#)
FontFace=#SDFont#
FontSize=(10 * #PvU#)
FontColor=#TextColor#
StringAlign=RIGHTCENTER
AntiAlias=1
Text=64
DynamicVariables=1

[PvDeckApp1Icon]
Meter=Image
ImageName=#@#Sound Deck\Icons\app.png
ImageTint=#TextColor#
PreserveAspectRatio=1
X=(#PvX# + (10) * #PvU#)
Y=(#PvY# + 86 * #PvU#)
W=(20 * #PvU#)
H=(20 * #PvU#)
DynamicVariables=1

[PvDeckApp1Slider]
Meter=Shape
X=(#PvX# + (38) * #PvU#)
Y=(#PvY# + 79 * #PvU#)
Shape=Rectangle 0,(14 * #PvU#),(#SliderLength# * #PvU#),(6 * #PvU#),(3 * #PvU#) | Fill Color #TrackColor# | StrokeWidth 0
Shape2=Rectangle 0,(14 * #PvU#),((7 + 0.48 * (#SliderLength# - 14)) * #PvU#),(6 * #PvU#),(3 * #PvU#) | Fill Color #AccentColor# | StrokeWidth 0
Shape3=Rectangle 0,(23 * #PvU#),(0.33 * #SliderLength# * #PvU#),(2 * #PvU#),(1 * #PvU#) | Fill Color #LevelColor# | StrokeWidth 0
Shape4=Ellipse ((7 + 0.48 * (#SliderLength# - 14)) * #PvU#),(17 * #PvU#),(7 * #PvU#) | Fill Color #AccentColor# | StrokeWidth (1 * #PvU#) | Stroke Color 0,0,0,120
DynamicVariables=1

[PvDeckApp1Value]
Meter=String
X=(#PvX# + (84 + #SliderLength#) * #PvU#)
Y=(#PvY# + 96 * #PvU#)
FontFace=#SDFont#
FontSize=(10 * #PvU#)
FontColor=#TextColor#
StringAlign=RIGHTCENTER
AntiAlias=1
Text=48
DynamicVariables=1

[PvDeckApp2Icon]
Meter=Image
ImageName=#@#Sound Deck\Icons\app.png
ImageTint=#TextColor#
PreserveAspectRatio=1
X=(#PvX# + (10) * #PvU#)
Y=(#PvY# + 120 * #PvU#)
W=(20 * #PvU#)
H=(20 * #PvU#)
DynamicVariables=1

[PvDeckApp2Slider]
Meter=Shape
X=(#PvX# + (38) * #PvU#)
Y=(#PvY# + 113 * #PvU#)
Shape=Rectangle 0,(14 * #PvU#),(#SliderLength# * #PvU#),(6 * #PvU#),(3 * #PvU#) | Fill Color #TrackColor# | StrokeWidth 0
Shape2=Rectangle 0,(14 * #PvU#),((7 + 0.8 * (#SliderLength# - 14)) * #PvU#),(6 * #PvU#),(3 * #PvU#) | Fill Color #AccentColor# | StrokeWidth 0
Shape3=Rectangle 0,(23 * #PvU#),(0.7 * #SliderLength# * #PvU#),(2 * #PvU#),(1 * #PvU#) | Fill Color #LevelColor# | StrokeWidth 0
Shape4=Ellipse ((7 + 0.8 * (#SliderLength# - 14)) * #PvU#),(17 * #PvU#),(7 * #PvU#) | Fill Color #AccentColor# | StrokeWidth (1 * #PvU#) | Stroke Color 0,0,0,120
DynamicVariables=1

[PvDeckApp2Value]
Meter=String
X=(#PvX# + (84 + #SliderLength#) * #PvU#)
Y=(#PvY# + 130 * #PvU#)
FontFace=#SDFont#
FontSize=(10 * #PvU#)
FontColor=#TextColor#
StringAlign=RIGHTCENTER
AntiAlias=1
Text=80
DynamicVariables=1

[PvDeckDivider]
Meter=Shape
X=(#PvX# + (10) * #PvU#)
Y=(#PvY# + 74 * #PvU#)
Shape=Rectangle 0,0,((74 + #SliderLength#) * #PvU#),(1 * #PvU#) | Fill Color #DividerColor# | StrokeWidth 0
DynamicVariables=1
