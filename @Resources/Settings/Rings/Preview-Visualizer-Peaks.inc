;=================================================================
;-------------- Settings preview: Visualizer, Peaks --------------
;=================================================================
; Example sound, in your fill, colors, bar width and gap.

[PvBackColor]
Meter=Shape
Group=PvBackColor
Hidden=1
X=(326 * #SettingsScale#)
Y=(88 * #SettingsScale#)
Shape=Rectangle 0,0,(640 * #SettingsScale#),(134 * #SettingsScale#),(8 * #SettingsScale#) | Fill Color #BGColorRGB#,(#BGOpacity# * 2.55) | StrokeWidth 0
DynamicVariables=1

[PvBackImage]
Meter=Image
Group=PvBackImage
Hidden=1
ImageName=#BGImage#
ImageAlpha=(#BGOpacity# * 2.55)
PreserveAspectRatio=2
X=(326 * #SettingsScale#)
Y=(88 * #SettingsScale#)
W=(640 * #SettingsScale#)
H=(134 * #SettingsScale#)

[PvBars]
Meter=Shape
Group=PvBars
Hidden=1
X=((646 - 26 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) / 2) * #SettingsScale#)
Y=(92 * #SettingsScale#)
Shape=Path AreaPath | Extend Fill#FillType#
Shape2=Path LinePath | Fill Color 0,0,0,0 | StrokeWidth (2 * #SettingsScale#) | Stroke Color #StrokeColor#
AreaPath=0,(78 * #SettingsScale#) | LineTo (0 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(9.27 * #SettingsScale#) | LineTo (1 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(36.59 * #SettingsScale#) | LineTo (2 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(24.33 * #SettingsScale#) | LineTo (3 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(56.84 * #SettingsScale#) | LineTo (4 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(51.98 * #SettingsScale#) | LineTo (5 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(58.2 * #SettingsScale#) | LineTo (6 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(17.86 * #SettingsScale#) | LineTo (7 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(44.69 * #SettingsScale#) | LineTo (8 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(19.17 * #SettingsScale#) | LineTo (9 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(41.73 * #SettingsScale#) | LineTo (10 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(48.03 * #SettingsScale#) | LineTo (11 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(62.01 * #SettingsScale#) | LineTo (12 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(52.15 * #SettingsScale#) | LineTo (13 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(33.16 * #SettingsScale#) | LineTo (14 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(50.27 * #SettingsScale#) | LineTo (15 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(23.93 * #SettingsScale#) | LineTo (16 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(62.01 * #SettingsScale#) | LineTo (17 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(44.53 * #SettingsScale#) | LineTo (18 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(64.45 * #SettingsScale#) | LineTo (19 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(54.65 * #SettingsScale#) | LineTo (20 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(55.54 * #SettingsScale#) | LineTo (21 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(39.3 * #SettingsScale#) | LineTo (22 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(45 * #SettingsScale#) | LineTo (23 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(47.45 * #SettingsScale#) | LineTo (24 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(51.37 * #SettingsScale#) | LineTo (25 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(64.45 * #SettingsScale#) | LineTo (25 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(78 * #SettingsScale#) | ClosePath 1
LinePath=0,(9.27 * #SettingsScale#) | LineTo (1 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(36.59 * #SettingsScale#) | LineTo (2 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(24.33 * #SettingsScale#) | LineTo (3 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(56.84 * #SettingsScale#) | LineTo (4 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(51.98 * #SettingsScale#) | LineTo (5 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(58.2 * #SettingsScale#) | LineTo (6 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(17.86 * #SettingsScale#) | LineTo (7 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(44.69 * #SettingsScale#) | LineTo (8 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(19.17 * #SettingsScale#) | LineTo (9 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(41.73 * #SettingsScale#) | LineTo (10 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(48.03 * #SettingsScale#) | LineTo (11 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(62.01 * #SettingsScale#) | LineTo (12 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(52.15 * #SettingsScale#) | LineTo (13 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(33.16 * #SettingsScale#) | LineTo (14 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(50.27 * #SettingsScale#) | LineTo (15 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(23.93 * #SettingsScale#) | LineTo (16 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(62.01 * #SettingsScale#) | LineTo (17 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(44.53 * #SettingsScale#) | LineTo (18 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(64.45 * #SettingsScale#) | LineTo (19 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(54.65 * #SettingsScale#) | LineTo (20 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(55.54 * #SettingsScale#) | LineTo (21 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(39.3 * #SettingsScale#) | LineTo (22 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(45 * #SettingsScale#) | LineTo (23 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(47.45 * #SettingsScale#) | LineTo (24 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(51.37 * #SettingsScale#) | LineTo (25 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(64.45 * #SettingsScale#)
FillSolid=Fill Color #BarColor# | StrokeWidth 0
FillGradient=Fill LinearGradient BarGradient | StrokeWidth 0
FillClassic=Fill LinearGradient ClassicGradient | StrokeWidth 0
FillPicture=Fill Color 255,255,255 | StrokeWidth 0
BarGradient=90 | #GradientBottom# ; 0.0 | #GradientMiddle# ; 0.5 | #GradientTop# ; 1.0
ClassicGradient=90 | 0,90,255 ; 0.0 | 0,220,90 ; 0.35 | 255,220,0 ; 0.65 | 255,0,0 ; 1.0
DynamicVariables=1

[PvPictureMask]
Meter=Shape
Group=PvPicture
Hidden=1
X=((646 - 26 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) / 2) * #SettingsScale#)
Y=(92 * #SettingsScale#)
Shape=Path AreaPath | Extend Fill#FillType#
AreaPath=0,(78 * #SettingsScale#) | LineTo (0 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(9.27 * #SettingsScale#) | LineTo (1 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(36.59 * #SettingsScale#) | LineTo (2 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(24.33 * #SettingsScale#) | LineTo (3 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(56.84 * #SettingsScale#) | LineTo (4 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(51.98 * #SettingsScale#) | LineTo (5 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(58.2 * #SettingsScale#) | LineTo (6 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(17.86 * #SettingsScale#) | LineTo (7 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(44.69 * #SettingsScale#) | LineTo (8 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(19.17 * #SettingsScale#) | LineTo (9 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(41.73 * #SettingsScale#) | LineTo (10 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(48.03 * #SettingsScale#) | LineTo (11 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(62.01 * #SettingsScale#) | LineTo (12 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(52.15 * #SettingsScale#) | LineTo (13 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(33.16 * #SettingsScale#) | LineTo (14 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(50.27 * #SettingsScale#) | LineTo (15 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(23.93 * #SettingsScale#) | LineTo (16 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(62.01 * #SettingsScale#) | LineTo (17 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(44.53 * #SettingsScale#) | LineTo (18 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(64.45 * #SettingsScale#) | LineTo (19 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(54.65 * #SettingsScale#) | LineTo (20 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(55.54 * #SettingsScale#) | LineTo (21 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(39.3 * #SettingsScale#) | LineTo (22 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(45 * #SettingsScale#) | LineTo (23 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(47.45 * #SettingsScale#) | LineTo (24 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(51.37 * #SettingsScale#) | LineTo (25 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(64.45 * #SettingsScale#) | LineTo (25 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(78 * #SettingsScale#) | ClosePath 1
LinePath=0,(9.27 * #SettingsScale#) | LineTo (1 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(36.59 * #SettingsScale#) | LineTo (2 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(24.33 * #SettingsScale#) | LineTo (3 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(56.84 * #SettingsScale#) | LineTo (4 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(51.98 * #SettingsScale#) | LineTo (5 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(58.2 * #SettingsScale#) | LineTo (6 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(17.86 * #SettingsScale#) | LineTo (7 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(44.69 * #SettingsScale#) | LineTo (8 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(19.17 * #SettingsScale#) | LineTo (9 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(41.73 * #SettingsScale#) | LineTo (10 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(48.03 * #SettingsScale#) | LineTo (11 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(62.01 * #SettingsScale#) | LineTo (12 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(52.15 * #SettingsScale#) | LineTo (13 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(33.16 * #SettingsScale#) | LineTo (14 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(50.27 * #SettingsScale#) | LineTo (15 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(23.93 * #SettingsScale#) | LineTo (16 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(62.01 * #SettingsScale#) | LineTo (17 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(44.53 * #SettingsScale#) | LineTo (18 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(64.45 * #SettingsScale#) | LineTo (19 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(54.65 * #SettingsScale#) | LineTo (20 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(55.54 * #SettingsScale#) | LineTo (21 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(39.3 * #SettingsScale#) | LineTo (22 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(45 * #SettingsScale#) | LineTo (23 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(47.45 * #SettingsScale#) | LineTo (24 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(51.37 * #SettingsScale#) | LineTo (25 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),(64.45 * #SettingsScale#)
FillSolid=Fill Color #BarColor# | StrokeWidth 0
FillGradient=Fill LinearGradient BarGradient | StrokeWidth 0
FillClassic=Fill LinearGradient ClassicGradient | StrokeWidth 0
FillPicture=Fill Color 255,255,255 | StrokeWidth 0
BarGradient=90 | #GradientBottom# ; 0.0 | #GradientMiddle# ; 0.5 | #GradientTop# ; 1.0
ClassicGradient=90 | 0,90,255 ; 0.0 | 0,220,90 ; 0.35 | 255,220,0 ; 0.65 | 255,0,0 ; 1.0
DynamicVariables=1

[PvPictureImage]
Meter=Image
Group=PvPicture
Hidden=1
Container=PvPictureMask
ImageName=#FillImage#
X=0
Y=0
W=(26 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#)
H=(78 * #SettingsScale#)
DynamicVariables=1

[PvMirror]
Meter=Shape
Group=PvReflection
Hidden=1
X=((646 - 26 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) / 2) * #SettingsScale#)
Y=(172 * #SettingsScale#)
Shape=Rectangle (0 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),0,(Clamp(#BarWidth#,1,16) * #SettingsScale#),(26.43 * #SettingsScale#) | Fill Color #ReflectionColor#,(#AlphaUser# * 2.55) | StrokeWidth 0
Shape2=Rectangle (1 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),0,(Clamp(#BarWidth#,1,16) * #SettingsScale#),(15.93 * #SettingsScale#) | Fill Color #ReflectionColor#,(#AlphaUser# * 2.55) | StrokeWidth 0
Shape3=Rectangle (2 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),0,(Clamp(#BarWidth#,1,16) * #SettingsScale#),(20.64 * #SettingsScale#) | Fill Color #ReflectionColor#,(#AlphaUser# * 2.55) | StrokeWidth 0
Shape4=Rectangle (3 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),0,(Clamp(#BarWidth#,1,16) * #SettingsScale#),(8.14 * #SettingsScale#) | Fill Color #ReflectionColor#,(#AlphaUser# * 2.55) | StrokeWidth 0
Shape5=Rectangle (4 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),0,(Clamp(#BarWidth#,1,16) * #SettingsScale#),(10.01 * #SettingsScale#) | Fill Color #ReflectionColor#,(#AlphaUser# * 2.55) | StrokeWidth 0
Shape6=Rectangle (5 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),0,(Clamp(#BarWidth#,1,16) * #SettingsScale#),(7.62 * #SettingsScale#) | Fill Color #ReflectionColor#,(#AlphaUser# * 2.55) | StrokeWidth 0
Shape7=Rectangle (6 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),0,(Clamp(#BarWidth#,1,16) * #SettingsScale#),(23.13 * #SettingsScale#) | Fill Color #ReflectionColor#,(#AlphaUser# * 2.55) | StrokeWidth 0
Shape8=Rectangle (7 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),0,(Clamp(#BarWidth#,1,16) * #SettingsScale#),(12.81 * #SettingsScale#) | Fill Color #ReflectionColor#,(#AlphaUser# * 2.55) | StrokeWidth 0
Shape9=Rectangle (8 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),0,(Clamp(#BarWidth#,1,16) * #SettingsScale#),(22.63 * #SettingsScale#) | Fill Color #ReflectionColor#,(#AlphaUser# * 2.55) | StrokeWidth 0
Shape10=Rectangle (9 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),0,(Clamp(#BarWidth#,1,16) * #SettingsScale#),(13.95 * #SettingsScale#) | Fill Color #ReflectionColor#,(#AlphaUser# * 2.55) | StrokeWidth 0
Shape11=Rectangle (10 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),0,(Clamp(#BarWidth#,1,16) * #SettingsScale#),(11.53 * #SettingsScale#) | Fill Color #ReflectionColor#,(#AlphaUser# * 2.55) | StrokeWidth 0
Shape12=Rectangle (11 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),0,(Clamp(#BarWidth#,1,16) * #SettingsScale#),(6.15 * #SettingsScale#) | Fill Color #ReflectionColor#,(#AlphaUser# * 2.55) | StrokeWidth 0
Shape13=Rectangle (12 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),0,(Clamp(#BarWidth#,1,16) * #SettingsScale#),(9.94 * #SettingsScale#) | Fill Color #ReflectionColor#,(#AlphaUser# * 2.55) | StrokeWidth 0
Shape14=Rectangle (13 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),0,(Clamp(#BarWidth#,1,16) * #SettingsScale#),(17.24 * #SettingsScale#) | Fill Color #ReflectionColor#,(#AlphaUser# * 2.55) | StrokeWidth 0
Shape15=Rectangle (14 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),0,(Clamp(#BarWidth#,1,16) * #SettingsScale#),(10.67 * #SettingsScale#) | Fill Color #ReflectionColor#,(#AlphaUser# * 2.55) | StrokeWidth 0
Shape16=Rectangle (15 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),0,(Clamp(#BarWidth#,1,16) * #SettingsScale#),(20.8 * #SettingsScale#) | Fill Color #ReflectionColor#,(#AlphaUser# * 2.55) | StrokeWidth 0
Shape17=Rectangle (16 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),0,(Clamp(#BarWidth#,1,16) * #SettingsScale#),(6.15 * #SettingsScale#) | Fill Color #ReflectionColor#,(#AlphaUser# * 2.55) | StrokeWidth 0
Shape18=Rectangle (17 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),0,(Clamp(#BarWidth#,1,16) * #SettingsScale#),(12.87 * #SettingsScale#) | Fill Color #ReflectionColor#,(#AlphaUser# * 2.55) | StrokeWidth 0
Shape19=Rectangle (18 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),0,(Clamp(#BarWidth#,1,16) * #SettingsScale#),(5.21 * #SettingsScale#) | Fill Color #ReflectionColor#,(#AlphaUser# * 2.55) | StrokeWidth 0
Shape20=Rectangle (19 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),0,(Clamp(#BarWidth#,1,16) * #SettingsScale#),(8.98 * #SettingsScale#) | Fill Color #ReflectionColor#,(#AlphaUser# * 2.55) | StrokeWidth 0
Shape21=Rectangle (20 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),0,(Clamp(#BarWidth#,1,16) * #SettingsScale#),(8.64 * #SettingsScale#) | Fill Color #ReflectionColor#,(#AlphaUser# * 2.55) | StrokeWidth 0
Shape22=Rectangle (21 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),0,(Clamp(#BarWidth#,1,16) * #SettingsScale#),(14.88 * #SettingsScale#) | Fill Color #ReflectionColor#,(#AlphaUser# * 2.55) | StrokeWidth 0
Shape23=Rectangle (22 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),0,(Clamp(#BarWidth#,1,16) * #SettingsScale#),(12.69 * #SettingsScale#) | Fill Color #ReflectionColor#,(#AlphaUser# * 2.55) | StrokeWidth 0
Shape24=Rectangle (23 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),0,(Clamp(#BarWidth#,1,16) * #SettingsScale#),(11.75 * #SettingsScale#) | Fill Color #ReflectionColor#,(#AlphaUser# * 2.55) | StrokeWidth 0
Shape25=Rectangle (24 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),0,(Clamp(#BarWidth#,1,16) * #SettingsScale#),(10.24 * #SettingsScale#) | Fill Color #ReflectionColor#,(#AlphaUser# * 2.55) | StrokeWidth 0
Shape26=Rectangle (25 * (Clamp(#BarWidth#,1,16) + Clamp(#BarSpacingX#,0,8)) * #SettingsScale#),0,(Clamp(#BarWidth#,1,16) * #SettingsScale#),(5.21 * #SettingsScale#) | Fill Color #ReflectionColor#,(#AlphaUser# * 2.55) | StrokeWidth 0
DynamicVariables=1
