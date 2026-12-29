;=================================================================
;------------------ Settings preview: Sound Deck -----------------
;=================================================================
; Example apps, in your colors, font and background.

[PvDeck]
Meter=Shape
X=(456 * #SettingsScale#)
Y=(88 * #SettingsScale#)
Shape=Rectangle 0,0,(380 * #SettingsScale#),(134 * #SettingsScale#),(14 * #SettingsScale#) | Fill Color #BGBase#,(#BGAlpha# * 2.55) | StrokeWidth 0
Shape2=Rectangle (110 * #SettingsScale#),(20 * #SettingsScale#),(200 * #SettingsScale#),(8 * #SettingsScale#),(4 * #SettingsScale#) | Fill Color #TrackColor# | StrokeWidth 0
Shape3=Rectangle (110 * #SettingsScale#),(20 * #SettingsScale#),(128 * #SettingsScale#),(8 * #SettingsScale#),(4 * #SettingsScale#) | Fill Color #AccentColor# | StrokeWidth 0
Shape4=Ellipse (238 * #SettingsScale#),(24 * #SettingsScale#),(9 * #SettingsScale#) | Fill Color #AccentColor# | StrokeWidth 0
Shape5=Rectangle (110 * #SettingsScale#),(36 * #SettingsScale#),(89.6 * #SettingsScale#),(3 * #SettingsScale#),(1.5 * #SettingsScale#) | Fill Color #LevelColor# | StrokeWidth 0
Shape6=Rectangle (110 * #SettingsScale#),(63 * #SettingsScale#),(200 * #SettingsScale#),(8 * #SettingsScale#),(4 * #SettingsScale#) | Fill Color #TrackColor# | StrokeWidth 0
Shape7=Rectangle (110 * #SettingsScale#),(63 * #SettingsScale#),(96 * #SettingsScale#),(8 * #SettingsScale#),(4 * #SettingsScale#) | Fill Color #AccentColor# | StrokeWidth 0
Shape8=Ellipse (206 * #SettingsScale#),(67 * #SettingsScale#),(9 * #SettingsScale#) | Fill Color #AccentColor# | StrokeWidth 0
Shape9=Rectangle (110 * #SettingsScale#),(79 * #SettingsScale#),(67.2 * #SettingsScale#),(3 * #SettingsScale#),(1.5 * #SettingsScale#) | Fill Color #LevelColor# | StrokeWidth 0
Shape10=Rectangle (110 * #SettingsScale#),(106 * #SettingsScale#),(200 * #SettingsScale#),(8 * #SettingsScale#),(4 * #SettingsScale#) | Fill Color #TrackColor# | StrokeWidth 0
Shape11=Rectangle (110 * #SettingsScale#),(106 * #SettingsScale#),(160 * #SettingsScale#),(8 * #SettingsScale#),(4 * #SettingsScale#) | Fill Color #AccentColor# | StrokeWidth 0
Shape12=Ellipse (270 * #SettingsScale#),(110 * #SettingsScale#),(9 * #SettingsScale#) | Fill Color #AccentColor# | StrokeWidth 0
Shape13=Rectangle (110 * #SettingsScale#),(122 * #SettingsScale#),(112 * #SettingsScale#),(3 * #SettingsScale#),(1.5 * #SettingsScale#) | Fill Color #LevelColor# | StrokeWidth 0
DynamicVariables=1

[PvDeckName1]
Meter=String
MeterStyle=UiText
X=(474 * #SettingsScale#)
Y=(112 * #SettingsScale#)
FontColor=#TextColor#
Text="Master"
FontFace=#SDFont#
DynamicVariables=1

[PvDeckValue1]
Meter=String
MeterStyle=UiText
X=(820 * #SettingsScale#)
Y=(112 * #SettingsScale#)
FontColor=#TextColor#
StringAlign=RIGHTCENTER
Text="64"
FontFace=#SDFont#
DynamicVariables=1

[PvDeckName2]
Meter=String
MeterStyle=UiText
X=(474 * #SettingsScale#)
Y=(155 * #SettingsScale#)
FontColor=#TextColor#
Text="Browser"
FontFace=#SDFont#
DynamicVariables=1

[PvDeckValue2]
Meter=String
MeterStyle=UiText
X=(820 * #SettingsScale#)
Y=(155 * #SettingsScale#)
FontColor=#TextColor#
StringAlign=RIGHTCENTER
Text="48"
FontFace=#SDFont#
DynamicVariables=1

[PvDeckName3]
Meter=String
MeterStyle=UiText
X=(474 * #SettingsScale#)
Y=(198 * #SettingsScale#)
FontColor=#TextColor#
Text="Game"
FontFace=#SDFont#
DynamicVariables=1

[PvDeckValue3]
Meter=String
MeterStyle=UiText
X=(820 * #SettingsScale#)
Y=(198 * #SettingsScale#)
FontColor=#TextColor#
StringAlign=RIGHTCENTER
Text="80"
FontFace=#SDFont#
DynamicVariables=1
