;=================================================================
;--------------- Settings preview: Visualizer, Wave --------------
;=================================================================
; Example sound, in your Main color.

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

[PvWave]
Meter=Shape
X=(362 * #SettingsScale#)
Y=(105 * #SettingsScale#)
Shape=Path LinePath | Fill Color 0,0,0,0 | StrokeWidth (3 * #SettingsScale#) | Stroke Color #BarColor#,(#AlphaUser# * 2.55)
LinePath=0,(50 * #SettingsScale#) | LineTo (8 * #SettingsScale#),(60.2 * #SettingsScale#) | LineTo (16 * #SettingsScale#),(70.67 * #SettingsScale#) | LineTo (24 * #SettingsScale#),(76.48 * #SettingsScale#) | LineTo (32 * #SettingsScale#),(73.9 * #SettingsScale#) | LineTo (40 * #SettingsScale#),(62.27 * #SettingsScale#) | LineTo (48 * #SettingsScale#),(44.59 * #SettingsScale#) | LineTo (56 * #SettingsScale#),(26.6 * #SettingsScale#) | LineTo (64 * #SettingsScale#),(14.65 * #SettingsScale#) | LineTo (72 * #SettingsScale#),(13.24 * #SettingsScale#) | LineTo (80 * #SettingsScale#),(23.19 * #SettingsScale#) | LineTo (88 * #SettingsScale#),(41.3 * #SettingsScale#) | LineTo (96 * #SettingsScale#),(61.48 * #SettingsScale#) | LineTo (104 * #SettingsScale#),(77.11 * #SettingsScale#) | LineTo (112 * #SettingsScale#),(83.45 * #SettingsScale#) | LineTo (120 * #SettingsScale#),(79.27 * #SettingsScale#) | LineTo (128 * #SettingsScale#),(67.11 * #SettingsScale#) | LineTo (136 * #SettingsScale#),(51.98 * #SettingsScale#) | LineTo (144 * #SettingsScale#),(39.29 * #SettingsScale#) | LineTo (152 * #SettingsScale#),(32.76 * #SettingsScale#) | LineTo (160 * #SettingsScale#),(33.22 * #SettingsScale#) | LineTo (168 * #SettingsScale#),(38.68 * #SettingsScale#) | LineTo (176 * #SettingsScale#),(45.59 * #SettingsScale#) | LineTo (184 * #SettingsScale#),(50.53 * #SettingsScale#) | LineTo (192 * #SettingsScale#),(51.77 * #SettingsScale#) | LineTo (200 * #SettingsScale#),(49.78 * #SettingsScale#) | LineTo (208 * #SettingsScale#),(46.77 * #SettingsScale#) | LineTo (216 * #SettingsScale#),(45.41 * #SettingsScale#) | LineTo (224 * #SettingsScale#),(47.4 * #SettingsScale#) | LineTo (232 * #SettingsScale#),(52.59 * #SettingsScale#) | LineTo (240 * #SettingsScale#),(59.02 * #SettingsScale#) | LineTo (248 * #SettingsScale#),(63.83 * #SettingsScale#) | LineTo (256 * #SettingsScale#),(64.58 * #SettingsScale#) | LineTo (264 * #SettingsScale#),(60.41 * #SettingsScale#) | LineTo (272 * #SettingsScale#),(52.48 * #SettingsScale#) | LineTo (280 * #SettingsScale#),(43.48 * #SettingsScale#) | LineTo (288 * #SettingsScale#),(36.58 * #SettingsScale#) | LineTo (296 * #SettingsScale#),(34.07 * #SettingsScale#) | LineTo (304 * #SettingsScale#),(36.54 * #SettingsScale#) | LineTo (312 * #SettingsScale#),(42.71 * #SettingsScale#) | LineTo (320 * #SettingsScale#),(50.11 * #SettingsScale#) | LineTo (328 * #SettingsScale#),(56.14 * #SettingsScale#) | LineTo (336 * #SettingsScale#),(59.06 * #SettingsScale#) | LineTo (344 * #SettingsScale#),(58.58 * #SettingsScale#) | LineTo (352 * #SettingsScale#),(55.7 * #SettingsScale#) | LineTo (360 * #SettingsScale#),(52.1 * #SettingsScale#) | LineTo (368 * #SettingsScale#),(49.3 * #SettingsScale#) | LineTo (376 * #SettingsScale#),(48.05 * #SettingsScale#) | LineTo (384 * #SettingsScale#),(48.21 * #SettingsScale#) | LineTo (392 * #SettingsScale#),(49.05 * #SettingsScale#) | LineTo (400 * #SettingsScale#),(49.78 * #SettingsScale#) | LineTo (408 * #SettingsScale#),(50.02 * #SettingsScale#) | LineTo (416 * #SettingsScale#),(49.91 * #SettingsScale#) | LineTo (424 * #SettingsScale#),(49.88 * #SettingsScale#) | LineTo (432 * #SettingsScale#),(50.23 * #SettingsScale#) | LineTo (440 * #SettingsScale#),(50.82 * #SettingsScale#) | LineTo (448 * #SettingsScale#),(51.04 * #SettingsScale#) | LineTo (456 * #SettingsScale#),(50.19 * #SettingsScale#) | LineTo (464 * #SettingsScale#),(48 * #SettingsScale#) | LineTo (472 * #SettingsScale#),(44.99 * #SettingsScale#) | LineTo (480 * #SettingsScale#),(42.51 * #SettingsScale#) | LineTo (488 * #SettingsScale#),(42.17 * #SettingsScale#) | LineTo (496 * #SettingsScale#),(45.1 * #SettingsScale#) | LineTo (504 * #SettingsScale#),(51.19 * #SettingsScale#) | LineTo (512 * #SettingsScale#),(58.81 * #SettingsScale#) | LineTo (520 * #SettingsScale#),(65.24 * #SettingsScale#) | LineTo (528 * #SettingsScale#),(67.69 * #SettingsScale#) | LineTo (536 * #SettingsScale#),(64.51 * #SettingsScale#) | LineTo (544 * #SettingsScale#),(56.03 * #SettingsScale#) | LineTo (552 * #SettingsScale#),(44.71 * #SettingsScale#) | LineTo (560 * #SettingsScale#),(34.29 * #SettingsScale#) | LineTo (568 * #SettingsScale#),(28.44 * #SettingsScale#)
DynamicVariables=1
