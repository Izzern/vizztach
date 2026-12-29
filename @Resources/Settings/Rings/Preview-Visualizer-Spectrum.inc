;=================================================================
;------------- Settings preview: Visualizer, Spectrum ------------
;=================================================================
; Drawn like Visualizer\Scripts\CreateSpectrum.lua, with an example sound.
; If you change how the real skins look, change this too.

; Picture shows the picture through the bars; the other fills need no mask.
[Variables]
PvMaskSolid=
PvMaskGradient=
PvMaskPicture=PvBars
PvMaskClassic=
PvMirrorMaskSolid=
PvMirrorMaskGradient=
PvMirrorMaskPicture=PvMirror
PvMirrorMaskClassic=

[Variables]
@includePvVisualizer=#@#Visualizer\Settings\VariablesVisualizer.inc
PvU=(Min(1.2, Min(146 / Max((#BarHeight# * (1 + #Reflection#) + 5 * #Reflection#),1), 790 / Max(((#BarWidth# + #BarSpacingX#) * #Bands#),1))) * #SettingsScale#)
PvStep=((#BarWidth# + #BarSpacingX#) * #PvU#)
PvGain=(40 * #GainUser#)
PvW=(((#BarWidth# + #BarSpacingX#) * #Bands#) * #PvU#)
PvH=(#BarHeight# * #PvU#)
PvX=((646 * #SettingsScale#) - ((#BarWidth# + #BarSpacingX#) * #Bands#) / 2 * #PvU#)
PvY=((155 * #SettingsScale#) - (#BarHeight# * (1 + #Reflection#) + 5 * #Reflection#) / 2 * #PvU#)

[PvBackFill]
Meter=Shape
X=#PvX#
Y=#PvY#
Shape=Rectangle 0,0,#PvW#,#PvH# | StrokeWidth 0 | Extend BackFill#BGType#
BackFillNone=Fill Color 0,0,0,0
BackFillColor=Fill Color #BGColorRGB#,((#BGOpacity# / 100) * 255)
BackFillImage=Fill Color 0,0,0,0
DynamicVariables=1

[PvBackImage]
Meter=Image
ImageName=#BGImage#
Hidden=[#BackHidden[#BGType]]
ImageAlpha=#BGImageAlpha#
PreserveAspectRatio=2
X=#PvX#
Y=#PvY#
W=#PvW#
H=#PvH#

[PvBars]
Meter=Shape
X=#PvX#
Y=#PvY#
Shape=Rectangle (0 * #PvStep#),(Max(#BarHeight# - 5.16 - Max(0.516 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 0, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.516 * #PvGain#, #BarWidth# + 1), #BarHeight# - 5.16) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape2=Rectangle (1 * #PvStep#),(Max(#BarHeight# - 5.08 - Max(0.508 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 1, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.508 * #PvGain#, #BarWidth# + 1), #BarHeight# - 5.08) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape3=Rectangle (2 * #PvStep#),(Max(#BarHeight# - 3.83 - Max(0.383 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 2, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.383 * #PvGain#, #BarWidth# + 1), #BarHeight# - 3.83) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape4=Rectangle (3 * #PvStep#),(Max(#BarHeight# - 4.57 - Max(0.457 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 3, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.457 * #PvGain#, #BarWidth# + 1), #BarHeight# - 4.57) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape5=Rectangle (4 * #PvStep#),(Max(#BarHeight# - 4.74 - Max(0.474 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 4, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.474 * #PvGain#, #BarWidth# + 1), #BarHeight# - 4.74) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape6=Rectangle (5 * #PvStep#),(Max(#BarHeight# - 3.76 - Max(0.376 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 5, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.376 * #PvGain#, #BarWidth# + 1), #BarHeight# - 3.76) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape7=Rectangle (6 * #PvStep#),(Max(#BarHeight# - 3.1 - Max(0.31 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 6, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.31 * #PvGain#, #BarWidth# + 1), #BarHeight# - 3.1) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape8=Rectangle (7 * #PvStep#),(Max(#BarHeight# - 1.81 - Max(0.181 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 7, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.181 * #PvGain#, #BarWidth# + 1), #BarHeight# - 1.81) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape9=Rectangle (8 * #PvStep#),(Max(#BarHeight# - 2.41 - Max(0.241 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 8, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.241 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.41) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape10=Rectangle (9 * #PvStep#),(Max(#BarHeight# - 4.22 - Max(0.422 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 9, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.422 * #PvGain#, #BarWidth# + 1), #BarHeight# - 4.22) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape11=Rectangle (10 * #PvStep#),(Max(#BarHeight# - 4.19 - Max(0.419 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 10, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.419 * #PvGain#, #BarWidth# + 1), #BarHeight# - 4.19) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape12=Rectangle (11 * #PvStep#),(Max(#BarHeight# - 4.2 - Max(0.42 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 11, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.42 * #PvGain#, #BarWidth# + 1), #BarHeight# - 4.2) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape13=Rectangle (12 * #PvStep#),(Max(#BarHeight# - 3.98 - Max(0.398 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 12, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.398 * #PvGain#, #BarWidth# + 1), #BarHeight# - 3.98) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape14=Rectangle (13 * #PvStep#),(Max(#BarHeight# - 3.66 - Max(0.366 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 13, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.366 * #PvGain#, #BarWidth# + 1), #BarHeight# - 3.66) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape15=Rectangle (14 * #PvStep#),(Max(#BarHeight# - 4.52 - Max(0.452 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 14, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.452 * #PvGain#, #BarWidth# + 1), #BarHeight# - 4.52) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape16=Rectangle (15 * #PvStep#),(Max(#BarHeight# - 3.68 - Max(0.368 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 15, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.368 * #PvGain#, #BarWidth# + 1), #BarHeight# - 3.68) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape17=Rectangle (16 * #PvStep#),(Max(#BarHeight# - 2.14 - Max(0.214 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 16, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.214 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.14) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape18=Rectangle (17 * #PvStep#),(Max(#BarHeight# - 2.05 - Max(0.205 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 17, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.205 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.05) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape19=Rectangle (18 * #PvStep#),(Max(#BarHeight# - 2.14 - Max(0.214 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 18, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.214 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.14) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape20=Rectangle (19 * #PvStep#),(Max(#BarHeight# - 3.32 - Max(0.332 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 19, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.332 * #PvGain#, #BarWidth# + 1), #BarHeight# - 3.32) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape21=Rectangle (20 * #PvStep#),(Max(#BarHeight# - 4.13 - Max(0.413 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 20, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.413 * #PvGain#, #BarWidth# + 1), #BarHeight# - 4.13) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape22=Rectangle (21 * #PvStep#),(Max(#BarHeight# - 3.24 - Max(0.324 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 21, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.324 * #PvGain#, #BarWidth# + 1), #BarHeight# - 3.24) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape23=Rectangle (22 * #PvStep#),(Max(#BarHeight# - 3.41 - Max(0.341 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 22, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.341 * #PvGain#, #BarWidth# + 1), #BarHeight# - 3.41) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape24=Rectangle (23 * #PvStep#),(Max(#BarHeight# - 3.78 - Max(0.378 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 23, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.378 * #PvGain#, #BarWidth# + 1), #BarHeight# - 3.78) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape25=Rectangle (24 * #PvStep#),(Max(#BarHeight# - 3.56 - Max(0.356 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 24, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.356 * #PvGain#, #BarWidth# + 1), #BarHeight# - 3.56) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape26=Rectangle (25 * #PvStep#),(Max(#BarHeight# - 3.46 - Max(0.346 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 25, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.346 * #PvGain#, #BarWidth# + 1), #BarHeight# - 3.46) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape27=Rectangle (26 * #PvStep#),(Max(#BarHeight# - 2.04 - Max(0.204 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 26, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.204 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.04) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape28=Rectangle (27 * #PvStep#),(Max(#BarHeight# - 1.33 - Max(0.133 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 27, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.133 * #PvGain#, #BarWidth# + 1), #BarHeight# - 1.33) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape29=Rectangle (28 * #PvStep#),(Max(#BarHeight# - 2.34 - Max(0.234 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 28, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.234 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.34) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape30=Rectangle (29 * #PvStep#),(Max(#BarHeight# - 2.75 - Max(0.275 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 29, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.275 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.75) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape31=Rectangle (30 * #PvStep#),(Max(#BarHeight# - 3.19 - Max(0.319 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 30, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.319 * #PvGain#, #BarWidth# + 1), #BarHeight# - 3.19) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape32=Rectangle (31 * #PvStep#),(Max(#BarHeight# - 3.16 - Max(0.316 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 31, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.316 * #PvGain#, #BarWidth# + 1), #BarHeight# - 3.16) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape33=Rectangle (32 * #PvStep#),(Max(#BarHeight# - 2.6 - Max(0.26 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 32, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.26 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.6) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape34=Rectangle (33 * #PvStep#),(Max(#BarHeight# - 3.35 - Max(0.335 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 33, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.335 * #PvGain#, #BarWidth# + 1), #BarHeight# - 3.35) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape35=Rectangle (34 * #PvStep#),(Max(#BarHeight# - 3.48 - Max(0.348 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 34, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.348 * #PvGain#, #BarWidth# + 1), #BarHeight# - 3.48) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape36=Rectangle (35 * #PvStep#),(Max(#BarHeight# - 2.54 - Max(0.254 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 35, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.254 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.54) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape37=Rectangle (36 * #PvStep#),(Max(#BarHeight# - 1.98 - Max(0.198 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 36, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.198 * #PvGain#, #BarWidth# + 1), #BarHeight# - 1.98) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape38=Rectangle (37 * #PvStep#),(Max(#BarHeight# - 1.25 - Max(0.125 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 37, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.125 * #PvGain#, #BarWidth# + 1), #BarHeight# - 1.25) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape39=Rectangle (38 * #PvStep#),(Max(#BarHeight# - 1.66 - Max(0.166 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 38, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.166 * #PvGain#, #BarWidth# + 1), #BarHeight# - 1.66) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape40=Rectangle (39 * #PvStep#),(Max(#BarHeight# - 2.7 - Max(0.27 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 39, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.27 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.7) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape41=Rectangle (40 * #PvStep#),(Max(#BarHeight# - 2.45 - Max(0.245 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 40, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.245 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.45) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape42=Rectangle (41 * #PvStep#),(Max(#BarHeight# - 2.45 - Max(0.245 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 41, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.245 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.45) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape43=Rectangle (42 * #PvStep#),(Max(#BarHeight# - 2.67 - Max(0.267 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 42, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.267 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.67) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape44=Rectangle (43 * #PvStep#),(Max(#BarHeight# - 2.71 - Max(0.271 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 43, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.271 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.71) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape45=Rectangle (44 * #PvStep#),(Max(#BarHeight# - 3.27 - Max(0.327 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 44, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.327 * #PvGain#, #BarWidth# + 1), #BarHeight# - 3.27) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape46=Rectangle (45 * #PvStep#),(Max(#BarHeight# - 2.58 - Max(0.258 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 45, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.258 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.58) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape47=Rectangle (46 * #PvStep#),(Max(#BarHeight# - 1.43 - Max(0.143 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 46, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.143 * #PvGain#, #BarWidth# + 1), #BarHeight# - 1.43) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape48=Rectangle (47 * #PvStep#),(Max(#BarHeight# - 1.51 - Max(0.151 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 47, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.151 * #PvGain#, #BarWidth# + 1), #BarHeight# - 1.51) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape49=Rectangle (48 * #PvStep#),(Max(#BarHeight# - 1.67 - Max(0.167 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 48, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.167 * #PvGain#, #BarWidth# + 1), #BarHeight# - 1.67) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape50=Rectangle (49 * #PvStep#),(Max(#BarHeight# - 2.31 - Max(0.231 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 49, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.231 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.31) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape51=Rectangle (50 * #PvStep#),(Max(#BarHeight# - 2.74 - Max(0.274 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 50, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.274 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.74) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape52=Rectangle (51 * #PvStep#),(Max(#BarHeight# - 2.15 - Max(0.215 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 51, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.215 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.15) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape53=Rectangle (52 * #PvStep#),(Max(#BarHeight# - 2.56 - Max(0.256 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 52, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.256 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.56) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape54=Rectangle (53 * #PvStep#),(Max(#BarHeight# - 3.16 - Max(0.316 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 53, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.316 * #PvGain#, #BarWidth# + 1), #BarHeight# - 3.16) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape55=Rectangle (54 * #PvStep#),(Max(#BarHeight# - 2.95 - Max(0.295 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 54, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.295 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.95) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape56=Rectangle (55 * #PvStep#),(Max(#BarHeight# - 2.71 - Max(0.271 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 55, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.271 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.71) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape57=Rectangle (56 * #PvStep#),(Max(#BarHeight# - 1.63 - Max(0.163 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 56, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.163 * #PvGain#, #BarWidth# + 1), #BarHeight# - 1.63) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape58=Rectangle (57 * #PvStep#),(Max(#BarHeight# - 1.16 - Max(0.116 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 57, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.116 * #PvGain#, #BarWidth# + 1), #BarHeight# - 1.16) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape59=Rectangle (58 * #PvStep#),(Max(#BarHeight# - 2.05 - Max(0.205 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 58, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.205 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.05) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape60=Rectangle (59 * #PvStep#),(Max(#BarHeight# - 2.23 - Max(0.223 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 59, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.223 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.23) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape61=Rectangle (60 * #PvStep#),(Max(#BarHeight# - 2.36 - Max(0.236 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 60, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.236 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.36) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape62=Rectangle (61 * #PvStep#),(Max(#BarHeight# - 2.47 - Max(0.247 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 61, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.247 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.47) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape63=Rectangle (62 * #PvStep#),(Max(#BarHeight# - 2.31 - Max(0.231 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 62, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.231 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.31) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
Shape64=Rectangle (63 * #PvStep#),(Max(#BarHeight# - 3.18 - Max(0.318 * #PvGain#, #BarWidth# + 1), 0) * #PvU#),(Clamp(#Bands# - 63, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.318 * #PvGain#, #BarWidth# + 1), #BarHeight# - 3.18) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Extend Fill#FillType#
FillSolid=Fill Color #BarColor#
FillGradient=Fill LinearGradient GradientLook
FillPicture=Fill Color #BarColor#
FillClassic=Fill LinearGradient ClassicLook
GradientLook=90 | #GradientBottom#,255 ; #SpectrumStart# | #GradientMiddle#,255 ; #SpectrumMid# | #GradientTop#,150 ; #SpectrumEnd#
ClassicLook=#ClassicGradient#
DynamicVariables=1

[PvPictureImage]
Meter=Image
Container=[#PvMask[#FillType]]
Hidden=[#FillHidden[#FillType]]
ImageName=#FillImage#
X=0
Y=0
W=#PvW#
H=((#BarHeight# * 2 + 5) * #PvU#)
PreserveAspectRatio=0

[PvMirror]
Meter=Shape
Hidden=(1 - #Reflection#)
X=#PvX#
Y=#PvY#
Shape=Rectangle (0 * #PvStep#),((#BarHeight# + 10.16) * #PvU#),(Clamp(#Bands# - 0, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.516 * #PvGain#, #BarWidth# + 1), #BarHeight# - 5.16) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape2=Rectangle (1 * #PvStep#),((#BarHeight# + 10.08) * #PvU#),(Clamp(#Bands# - 1, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.508 * #PvGain#, #BarWidth# + 1), #BarHeight# - 5.08) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape3=Rectangle (2 * #PvStep#),((#BarHeight# + 8.83) * #PvU#),(Clamp(#Bands# - 2, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.383 * #PvGain#, #BarWidth# + 1), #BarHeight# - 3.83) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape4=Rectangle (3 * #PvStep#),((#BarHeight# + 9.57) * #PvU#),(Clamp(#Bands# - 3, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.457 * #PvGain#, #BarWidth# + 1), #BarHeight# - 4.57) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape5=Rectangle (4 * #PvStep#),((#BarHeight# + 9.74) * #PvU#),(Clamp(#Bands# - 4, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.474 * #PvGain#, #BarWidth# + 1), #BarHeight# - 4.74) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape6=Rectangle (5 * #PvStep#),((#BarHeight# + 8.76) * #PvU#),(Clamp(#Bands# - 5, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.376 * #PvGain#, #BarWidth# + 1), #BarHeight# - 3.76) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape7=Rectangle (6 * #PvStep#),((#BarHeight# + 8.1) * #PvU#),(Clamp(#Bands# - 6, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.31 * #PvGain#, #BarWidth# + 1), #BarHeight# - 3.1) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape8=Rectangle (7 * #PvStep#),((#BarHeight# + 6.81) * #PvU#),(Clamp(#Bands# - 7, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.181 * #PvGain#, #BarWidth# + 1), #BarHeight# - 1.81) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape9=Rectangle (8 * #PvStep#),((#BarHeight# + 7.41) * #PvU#),(Clamp(#Bands# - 8, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.241 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.41) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape10=Rectangle (9 * #PvStep#),((#BarHeight# + 9.22) * #PvU#),(Clamp(#Bands# - 9, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.422 * #PvGain#, #BarWidth# + 1), #BarHeight# - 4.22) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape11=Rectangle (10 * #PvStep#),((#BarHeight# + 9.19) * #PvU#),(Clamp(#Bands# - 10, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.419 * #PvGain#, #BarWidth# + 1), #BarHeight# - 4.19) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape12=Rectangle (11 * #PvStep#),((#BarHeight# + 9.2) * #PvU#),(Clamp(#Bands# - 11, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.42 * #PvGain#, #BarWidth# + 1), #BarHeight# - 4.2) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape13=Rectangle (12 * #PvStep#),((#BarHeight# + 8.98) * #PvU#),(Clamp(#Bands# - 12, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.398 * #PvGain#, #BarWidth# + 1), #BarHeight# - 3.98) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape14=Rectangle (13 * #PvStep#),((#BarHeight# + 8.66) * #PvU#),(Clamp(#Bands# - 13, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.366 * #PvGain#, #BarWidth# + 1), #BarHeight# - 3.66) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape15=Rectangle (14 * #PvStep#),((#BarHeight# + 9.52) * #PvU#),(Clamp(#Bands# - 14, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.452 * #PvGain#, #BarWidth# + 1), #BarHeight# - 4.52) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape16=Rectangle (15 * #PvStep#),((#BarHeight# + 8.68) * #PvU#),(Clamp(#Bands# - 15, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.368 * #PvGain#, #BarWidth# + 1), #BarHeight# - 3.68) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape17=Rectangle (16 * #PvStep#),((#BarHeight# + 7.14) * #PvU#),(Clamp(#Bands# - 16, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.214 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.14) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape18=Rectangle (17 * #PvStep#),((#BarHeight# + 7.05) * #PvU#),(Clamp(#Bands# - 17, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.205 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.05) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape19=Rectangle (18 * #PvStep#),((#BarHeight# + 7.14) * #PvU#),(Clamp(#Bands# - 18, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.214 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.14) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape20=Rectangle (19 * #PvStep#),((#BarHeight# + 8.32) * #PvU#),(Clamp(#Bands# - 19, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.332 * #PvGain#, #BarWidth# + 1), #BarHeight# - 3.32) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape21=Rectangle (20 * #PvStep#),((#BarHeight# + 9.13) * #PvU#),(Clamp(#Bands# - 20, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.413 * #PvGain#, #BarWidth# + 1), #BarHeight# - 4.13) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape22=Rectangle (21 * #PvStep#),((#BarHeight# + 8.24) * #PvU#),(Clamp(#Bands# - 21, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.324 * #PvGain#, #BarWidth# + 1), #BarHeight# - 3.24) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape23=Rectangle (22 * #PvStep#),((#BarHeight# + 8.41) * #PvU#),(Clamp(#Bands# - 22, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.341 * #PvGain#, #BarWidth# + 1), #BarHeight# - 3.41) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape24=Rectangle (23 * #PvStep#),((#BarHeight# + 8.78) * #PvU#),(Clamp(#Bands# - 23, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.378 * #PvGain#, #BarWidth# + 1), #BarHeight# - 3.78) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape25=Rectangle (24 * #PvStep#),((#BarHeight# + 8.56) * #PvU#),(Clamp(#Bands# - 24, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.356 * #PvGain#, #BarWidth# + 1), #BarHeight# - 3.56) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape26=Rectangle (25 * #PvStep#),((#BarHeight# + 8.46) * #PvU#),(Clamp(#Bands# - 25, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.346 * #PvGain#, #BarWidth# + 1), #BarHeight# - 3.46) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape27=Rectangle (26 * #PvStep#),((#BarHeight# + 7.04) * #PvU#),(Clamp(#Bands# - 26, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.204 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.04) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape28=Rectangle (27 * #PvStep#),((#BarHeight# + 6.33) * #PvU#),(Clamp(#Bands# - 27, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.133 * #PvGain#, #BarWidth# + 1), #BarHeight# - 1.33) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape29=Rectangle (28 * #PvStep#),((#BarHeight# + 7.34) * #PvU#),(Clamp(#Bands# - 28, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.234 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.34) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape30=Rectangle (29 * #PvStep#),((#BarHeight# + 7.75) * #PvU#),(Clamp(#Bands# - 29, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.275 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.75) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape31=Rectangle (30 * #PvStep#),((#BarHeight# + 8.19) * #PvU#),(Clamp(#Bands# - 30, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.319 * #PvGain#, #BarWidth# + 1), #BarHeight# - 3.19) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape32=Rectangle (31 * #PvStep#),((#BarHeight# + 8.16) * #PvU#),(Clamp(#Bands# - 31, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.316 * #PvGain#, #BarWidth# + 1), #BarHeight# - 3.16) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape33=Rectangle (32 * #PvStep#),((#BarHeight# + 7.6) * #PvU#),(Clamp(#Bands# - 32, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.26 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.6) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape34=Rectangle (33 * #PvStep#),((#BarHeight# + 8.35) * #PvU#),(Clamp(#Bands# - 33, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.335 * #PvGain#, #BarWidth# + 1), #BarHeight# - 3.35) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape35=Rectangle (34 * #PvStep#),((#BarHeight# + 8.48) * #PvU#),(Clamp(#Bands# - 34, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.348 * #PvGain#, #BarWidth# + 1), #BarHeight# - 3.48) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape36=Rectangle (35 * #PvStep#),((#BarHeight# + 7.54) * #PvU#),(Clamp(#Bands# - 35, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.254 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.54) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape37=Rectangle (36 * #PvStep#),((#BarHeight# + 6.98) * #PvU#),(Clamp(#Bands# - 36, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.198 * #PvGain#, #BarWidth# + 1), #BarHeight# - 1.98) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape38=Rectangle (37 * #PvStep#),((#BarHeight# + 6.25) * #PvU#),(Clamp(#Bands# - 37, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.125 * #PvGain#, #BarWidth# + 1), #BarHeight# - 1.25) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape39=Rectangle (38 * #PvStep#),((#BarHeight# + 6.66) * #PvU#),(Clamp(#Bands# - 38, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.166 * #PvGain#, #BarWidth# + 1), #BarHeight# - 1.66) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape40=Rectangle (39 * #PvStep#),((#BarHeight# + 7.7) * #PvU#),(Clamp(#Bands# - 39, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.27 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.7) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape41=Rectangle (40 * #PvStep#),((#BarHeight# + 7.45) * #PvU#),(Clamp(#Bands# - 40, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.245 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.45) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape42=Rectangle (41 * #PvStep#),((#BarHeight# + 7.45) * #PvU#),(Clamp(#Bands# - 41, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.245 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.45) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape43=Rectangle (42 * #PvStep#),((#BarHeight# + 7.67) * #PvU#),(Clamp(#Bands# - 42, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.267 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.67) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape44=Rectangle (43 * #PvStep#),((#BarHeight# + 7.71) * #PvU#),(Clamp(#Bands# - 43, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.271 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.71) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape45=Rectangle (44 * #PvStep#),((#BarHeight# + 8.27) * #PvU#),(Clamp(#Bands# - 44, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.327 * #PvGain#, #BarWidth# + 1), #BarHeight# - 3.27) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape46=Rectangle (45 * #PvStep#),((#BarHeight# + 7.58) * #PvU#),(Clamp(#Bands# - 45, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.258 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.58) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape47=Rectangle (46 * #PvStep#),((#BarHeight# + 6.43) * #PvU#),(Clamp(#Bands# - 46, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.143 * #PvGain#, #BarWidth# + 1), #BarHeight# - 1.43) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape48=Rectangle (47 * #PvStep#),((#BarHeight# + 6.51) * #PvU#),(Clamp(#Bands# - 47, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.151 * #PvGain#, #BarWidth# + 1), #BarHeight# - 1.51) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape49=Rectangle (48 * #PvStep#),((#BarHeight# + 6.67) * #PvU#),(Clamp(#Bands# - 48, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.167 * #PvGain#, #BarWidth# + 1), #BarHeight# - 1.67) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape50=Rectangle (49 * #PvStep#),((#BarHeight# + 7.31) * #PvU#),(Clamp(#Bands# - 49, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.231 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.31) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape51=Rectangle (50 * #PvStep#),((#BarHeight# + 7.74) * #PvU#),(Clamp(#Bands# - 50, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.274 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.74) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape52=Rectangle (51 * #PvStep#),((#BarHeight# + 7.15) * #PvU#),(Clamp(#Bands# - 51, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.215 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.15) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape53=Rectangle (52 * #PvStep#),((#BarHeight# + 7.56) * #PvU#),(Clamp(#Bands# - 52, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.256 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.56) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape54=Rectangle (53 * #PvStep#),((#BarHeight# + 8.16) * #PvU#),(Clamp(#Bands# - 53, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.316 * #PvGain#, #BarWidth# + 1), #BarHeight# - 3.16) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape55=Rectangle (54 * #PvStep#),((#BarHeight# + 7.95) * #PvU#),(Clamp(#Bands# - 54, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.295 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.95) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape56=Rectangle (55 * #PvStep#),((#BarHeight# + 7.71) * #PvU#),(Clamp(#Bands# - 55, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.271 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.71) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape57=Rectangle (56 * #PvStep#),((#BarHeight# + 6.63) * #PvU#),(Clamp(#Bands# - 56, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.163 * #PvGain#, #BarWidth# + 1), #BarHeight# - 1.63) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape58=Rectangle (57 * #PvStep#),((#BarHeight# + 6.16) * #PvU#),(Clamp(#Bands# - 57, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.116 * #PvGain#, #BarWidth# + 1), #BarHeight# - 1.16) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape59=Rectangle (58 * #PvStep#),((#BarHeight# + 7.05) * #PvU#),(Clamp(#Bands# - 58, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.205 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.05) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape60=Rectangle (59 * #PvStep#),((#BarHeight# + 7.23) * #PvU#),(Clamp(#Bands# - 59, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.223 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.23) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape61=Rectangle (60 * #PvStep#),((#BarHeight# + 7.36) * #PvU#),(Clamp(#Bands# - 60, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.236 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.36) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape62=Rectangle (61 * #PvStep#),((#BarHeight# + 7.47) * #PvU#),(Clamp(#Bands# - 61, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.247 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.47) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape63=Rectangle (62 * #PvStep#),((#BarHeight# + 7.31) * #PvU#),(Clamp(#Bands# - 62, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.231 * #PvGain#, #BarWidth# + 1), #BarHeight# - 2.31) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
Shape64=Rectangle (63 * #PvStep#),((#BarHeight# + 8.18) * #PvU#),(Clamp(#Bands# - 63, 0, 1) * #BarWidth# * #PvU#),(Min(Max(0.318 * #PvGain#, #BarWidth# + 1), #BarHeight# - 3.18) * #PvU#),(#BarWidth# / 2 * #PvU#) | StrokeWidth 0 | Fill LinearGradient Reflection#FillType#
ReflectionSolid=270 | #ReflectionColor#,#Alpha# ; #ReflectionStart# | #ReflectionColor#,0 ; #ReflectionEnd#
ReflectionPicture=270 | #ReflectionColor#,#Alpha# ; #ReflectionStart# | #ReflectionColor#,0 ; #ReflectionEnd#
ReflectionGradient=270 | #GradientBottom#,#Alpha# ; #ReflectionStart# | #GradientMiddle#,(#Alpha# / 2) ; #ReflectionMid# | #GradientTop#,0 ; #ReflectionEnd#
ReflectionClassic=270 | 0,90,255,#Alpha# ; #ReflectionStart# | 40,230,60,(#Alpha# / 2) ; #ReflectionMid# | 255,0,60,0 ; #ReflectionEnd#
DynamicVariables=1

[PvMirrorImage]
Meter=Image
Container=[#PvMirrorMask[#FillType]]
Hidden=(Max(1 - #Reflection#, [#FillHidden[#FillType]]))
ImageName=#FillImage#
X=0
Y=0
W=#PvW#
H=((#BarHeight# * 2 + 5) * #PvU#)
PreserveAspectRatio=0
