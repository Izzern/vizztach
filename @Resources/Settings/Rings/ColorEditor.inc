;=================================================================
;--------------- Settings window: the color editor ---------------
;=================================================================
; Included by each Style page. SettingsPage.lua fills it in with the picked
; swatch and saves your changes. UiEdR, UiEdG and UiEdB are the color shown.

[Variables]
UiEdR=0
UiEdG=0
UiEdB=0
UiEdDefX=780
UiEdDefW=258
UiEdText=

[EditorCard]
Meter=Shape
X=(764 * #SettingsScale#)
Y=(250 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(290 * #SettingsScale#),(294 * #SettingsScale#),(Min(20, #UiRoundCard#) * #SettingsScale#) | Fill Color #UiCard# | StrokeWidth 1 | Stroke Color #UiTrack#
DynamicVariables=1

[EditorDot]
Meter=Shape
X=(780 * #SettingsScale#)
Y=(268 * #SettingsScale#)
Shape=#UiDot14_14_135# | Fill Color #UiEdR#,#UiEdG#,#UiEdB# | StrokeWidth 1 | Stroke Color #UiBorder#
DynamicVariables=1
Hex14_14_135=(14 * #SettingsScale#),(-1.1 * #SettingsScale#) | LineTo (27.08 * #SettingsScale#),(6.45 * #SettingsScale#) | LineTo (27.08 * #SettingsScale#),(21.55 * #SettingsScale#) | LineTo (14 * #SettingsScale#),(29.1 * #SettingsScale#) | LineTo (0.92 * #SettingsScale#),(21.55 * #SettingsScale#) | LineTo (0.92 * #SettingsScale#),(6.45 * #SettingsScale#) | ClosePath 1

[EditorName]
Meter=String
MeterStyle=UiText
X=(818 * #SettingsScale#)
Y=(282 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
StringStyle=BOLD
Text=" "
W=(118 * #SettingsScale#)
H=(22 * #SettingsScale#)
ClipString=1

[EditorBox]
Meter=Shape
X=(938 * #SettingsScale#)
Y=(266 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(102 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!TextEdit:Focus EditorValue]

[EditorValue]
Meter=TextEdit
MeterStyle=UiInput
X=(989 * #SettingsScale#)
Y=(273 * #SettingsScale#)
W=(88 * #SettingsScale#)
FontSize=(10 * #SettingsScale#)
InitialText=#UiEdText#
DynamicVariables=1
InputFilter=RegExp
InputRegExp=[0-9, ]*
MaxLength=15
OnSubmitAction=[!CommandMeasure SettingsPage "Typed('[$Input]')"]
OnDismissAction=[!TextEdit:Reset EditorValue]
ToolTipType=1
ToolTipText="Type R,G,B (each 0-255) and press Enter."

[EditorRedLabel]
Meter=String
MeterStyle=UiText
X=(780 * #SettingsScale#)
Y=(322 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
FontColor=#UiDim#
Text="Red"

[EditorRed]
Meter=Shape
X=(832 * #SettingsScale#)
Y=(308 * #SettingsScale#)
Shape=Rectangle 0,0,(170 * #SettingsScale#),(28 * #SettingsScale#) | Fill Color 0,0,0,1 | StrokeWidth 0
Shape2=Rectangle 0,(11 * #SettingsScale#),(170 * #SettingsScale#),(6 * #SettingsScale#),(3 * #SettingsScale#) | Fill Color #UiTrack# | StrokeWidth 0
Shape3=Rectangle 0,(11 * #SettingsScale#),((8 + #UiEdR# / 255 * 154) * #SettingsScale#),(6 * #SettingsScale#),(3 * #SettingsScale#) | Fill Color 229,72,77 | StrokeWidth 0
Shape4=Ellipse ((8 + #UiEdR# / 255 * 154) * #SettingsScale#),(14 * #SettingsScale#),(8 * #SettingsScale#) | Fill Color 229,72,77 | StrokeWidth 0
DynamicVariables=1
LeftMouseDownAction=[!CommandMeasure SettingsPage "StartDrag('R', $MouseX$)"]
MouseScrollUpAction=[!CommandMeasure SettingsPage "Nudge('R', 5)"]
MouseScrollDownAction=[!CommandMeasure SettingsPage "Nudge('R', -5)"]
ToolTipType=1
ToolTipText="Click, drag or scroll."

[EditorRedValue]
Meter=String
MeterStyle=UiText
X=(1040 * #SettingsScale#)
Y=(322 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
StringAlign=RIGHTCENTER
Text="#UiEdR#"
DynamicVariables=1

[EditorGreenLabel]
Meter=String
MeterStyle=UiText
X=(780 * #SettingsScale#)
Y=(352 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
FontColor=#UiDim#
Text="Green"

[EditorGreen]
Meter=Shape
X=(832 * #SettingsScale#)
Y=(338 * #SettingsScale#)
Shape=Rectangle 0,0,(170 * #SettingsScale#),(28 * #SettingsScale#) | Fill Color 0,0,0,1 | StrokeWidth 0
Shape2=Rectangle 0,(11 * #SettingsScale#),(170 * #SettingsScale#),(6 * #SettingsScale#),(3 * #SettingsScale#) | Fill Color #UiTrack# | StrokeWidth 0
Shape3=Rectangle 0,(11 * #SettingsScale#),((8 + #UiEdG# / 255 * 154) * #SettingsScale#),(6 * #SettingsScale#),(3 * #SettingsScale#) | Fill Color 48,164,108 | StrokeWidth 0
Shape4=Ellipse ((8 + #UiEdG# / 255 * 154) * #SettingsScale#),(14 * #SettingsScale#),(8 * #SettingsScale#) | Fill Color 48,164,108 | StrokeWidth 0
DynamicVariables=1
LeftMouseDownAction=[!CommandMeasure SettingsPage "StartDrag('G', $MouseX$)"]
MouseScrollUpAction=[!CommandMeasure SettingsPage "Nudge('G', 5)"]
MouseScrollDownAction=[!CommandMeasure SettingsPage "Nudge('G', -5)"]
ToolTipType=1
ToolTipText="Click, drag or scroll."

[EditorGreenValue]
Meter=String
MeterStyle=UiText
X=(1040 * #SettingsScale#)
Y=(352 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
StringAlign=RIGHTCENTER
Text="#UiEdG#"
DynamicVariables=1

[EditorBlueLabel]
Meter=String
MeterStyle=UiText
X=(780 * #SettingsScale#)
Y=(382 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
FontColor=#UiDim#
Text="Blue"

[EditorBlue]
Meter=Shape
X=(832 * #SettingsScale#)
Y=(368 * #SettingsScale#)
Shape=Rectangle 0,0,(170 * #SettingsScale#),(28 * #SettingsScale#) | Fill Color 0,0,0,1 | StrokeWidth 0
Shape2=Rectangle 0,(11 * #SettingsScale#),(170 * #SettingsScale#),(6 * #SettingsScale#),(3 * #SettingsScale#) | Fill Color #UiTrack# | StrokeWidth 0
Shape3=Rectangle 0,(11 * #SettingsScale#),((8 + #UiEdB# / 255 * 154) * #SettingsScale#),(6 * #SettingsScale#),(3 * #SettingsScale#) | Fill Color 43,127,255 | StrokeWidth 0
Shape4=Ellipse ((8 + #UiEdB# / 255 * 154) * #SettingsScale#),(14 * #SettingsScale#),(8 * #SettingsScale#) | Fill Color 43,127,255 | StrokeWidth 0
DynamicVariables=1
LeftMouseDownAction=[!CommandMeasure SettingsPage "StartDrag('B', $MouseX$)"]
MouseScrollUpAction=[!CommandMeasure SettingsPage "Nudge('B', 5)"]
MouseScrollDownAction=[!CommandMeasure SettingsPage "Nudge('B', -5)"]
ToolTipType=1
ToolTipText="Click, drag or scroll."

[EditorBlueValue]
Meter=String
MeterStyle=UiText
X=(1040 * #SettingsScale#)
Y=(382 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
StringAlign=RIGHTCENTER
Text="#UiEdB#"
DynamicVariables=1

; Follows the mouse while a slider is dragged (built into Rainmeter 5.0).
[ColorDrag]
Measure=Mouse
RelativeToSkin=1
RequireDragging=1
LeftMouseDragAction=[!CommandMeasure SettingsPage "DragTo($MouseX$)"]
LeftMouseUpAction=[!CommandMeasure ColorDrag "Stop"][!CommandMeasure SettingsPage "StopDrag()"]

[EditorPreset1]
Meter=Shape
X=(780 * #SettingsScale#)
Y=(404 * #SettingsScale#)
Shape=#UiDot20_20_185# | Fill Color 255,255,255 | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!CommandMeasure SettingsPage "Preset('255,255,255')"]
ToolTipType=1
ToolTipText="255,255,255"
Hex20_20_185=(20 * #SettingsScale#),(-0.7 * #SettingsScale#) | LineTo (37.93 * #SettingsScale#),(9.65 * #SettingsScale#) | LineTo (37.93 * #SettingsScale#),(30.35 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.7 * #SettingsScale#) | LineTo (2.07 * #SettingsScale#),(30.35 * #SettingsScale#) | LineTo (2.07 * #SettingsScale#),(9.65 * #SettingsScale#) | ClosePath 1

[EditorPreset2]
Meter=Shape
X=(824 * #SettingsScale#)
Y=(404 * #SettingsScale#)
Shape=#UiDot20_20_185# | Fill Color 155,155,155 | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!CommandMeasure SettingsPage "Preset('155,155,155')"]
ToolTipType=1
ToolTipText="155,155,155"
Hex20_20_185=(20 * #SettingsScale#),(-0.7 * #SettingsScale#) | LineTo (37.93 * #SettingsScale#),(9.65 * #SettingsScale#) | LineTo (37.93 * #SettingsScale#),(30.35 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.7 * #SettingsScale#) | LineTo (2.07 * #SettingsScale#),(30.35 * #SettingsScale#) | LineTo (2.07 * #SettingsScale#),(9.65 * #SettingsScale#) | ClosePath 1

[EditorPreset3]
Meter=Shape
X=(868 * #SettingsScale#)
Y=(404 * #SettingsScale#)
Shape=#UiDot20_20_185# | Fill Color 16,26,32 | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!CommandMeasure SettingsPage "Preset('16,26,32')"]
ToolTipType=1
ToolTipText="16,26,32"
Hex20_20_185=(20 * #SettingsScale#),(-0.7 * #SettingsScale#) | LineTo (37.93 * #SettingsScale#),(9.65 * #SettingsScale#) | LineTo (37.93 * #SettingsScale#),(30.35 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.7 * #SettingsScale#) | LineTo (2.07 * #SettingsScale#),(30.35 * #SettingsScale#) | LineTo (2.07 * #SettingsScale#),(9.65 * #SettingsScale#) | ClosePath 1

[EditorPreset4]
Meter=Shape
X=(912 * #SettingsScale#)
Y=(404 * #SettingsScale#)
Shape=#UiDot20_20_185# | Fill Color 241,91,181 | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!CommandMeasure SettingsPage "Preset('241,91,181')"]
ToolTipType=1
ToolTipText="241,91,181"
Hex20_20_185=(20 * #SettingsScale#),(-0.7 * #SettingsScale#) | LineTo (37.93 * #SettingsScale#),(9.65 * #SettingsScale#) | LineTo (37.93 * #SettingsScale#),(30.35 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.7 * #SettingsScale#) | LineTo (2.07 * #SettingsScale#),(30.35 * #SettingsScale#) | LineTo (2.07 * #SettingsScale#),(9.65 * #SettingsScale#) | ClosePath 1

[EditorPreset5]
Meter=Shape
X=(956 * #SettingsScale#)
Y=(404 * #SettingsScale#)
Shape=#UiDot20_20_185# | Fill Color 237,28,36 | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!CommandMeasure SettingsPage "Preset('237,28,36')"]
ToolTipType=1
ToolTipText="237,28,36"
Hex20_20_185=(20 * #SettingsScale#),(-0.7 * #SettingsScale#) | LineTo (37.93 * #SettingsScale#),(9.65 * #SettingsScale#) | LineTo (37.93 * #SettingsScale#),(30.35 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.7 * #SettingsScale#) | LineTo (2.07 * #SettingsScale#),(30.35 * #SettingsScale#) | LineTo (2.07 * #SettingsScale#),(9.65 * #SettingsScale#) | ClosePath 1

[EditorPreset6]
Meter=Shape
X=(1000 * #SettingsScale#)
Y=(404 * #SettingsScale#)
Shape=#UiDot20_20_185# | Fill Color 255,144,0 | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!CommandMeasure SettingsPage "Preset('255,144,0')"]
ToolTipType=1
ToolTipText="255,144,0"
Hex20_20_185=(20 * #SettingsScale#),(-0.7 * #SettingsScale#) | LineTo (37.93 * #SettingsScale#),(9.65 * #SettingsScale#) | LineTo (37.93 * #SettingsScale#),(30.35 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.7 * #SettingsScale#) | LineTo (2.07 * #SettingsScale#),(30.35 * #SettingsScale#) | LineTo (2.07 * #SettingsScale#),(9.65 * #SettingsScale#) | ClosePath 1

[EditorPreset7]
Meter=Shape
X=(780 * #SettingsScale#)
Y=(448 * #SettingsScale#)
Shape=#UiDot20_20_185# | Fill Color 252,186,4 | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!CommandMeasure SettingsPage "Preset('252,186,4')"]
ToolTipType=1
ToolTipText="252,186,4"
Hex20_20_185=(20 * #SettingsScale#),(-0.7 * #SettingsScale#) | LineTo (37.93 * #SettingsScale#),(9.65 * #SettingsScale#) | LineTo (37.93 * #SettingsScale#),(30.35 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.7 * #SettingsScale#) | LineTo (2.07 * #SettingsScale#),(30.35 * #SettingsScale#) | LineTo (2.07 * #SettingsScale#),(9.65 * #SettingsScale#) | ClosePath 1

[EditorPreset8]
Meter=Shape
X=(824 * #SettingsScale#)
Y=(448 * #SettingsScale#)
Shape=#UiDot20_20_185# | Fill Color 118,185,0 | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!CommandMeasure SettingsPage "Preset('118,185,0')"]
ToolTipType=1
ToolTipText="118,185,0"
Hex20_20_185=(20 * #SettingsScale#),(-0.7 * #SettingsScale#) | LineTo (37.93 * #SettingsScale#),(9.65 * #SettingsScale#) | LineTo (37.93 * #SettingsScale#),(30.35 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.7 * #SettingsScale#) | LineTo (2.07 * #SettingsScale#),(30.35 * #SettingsScale#) | LineTo (2.07 * #SettingsScale#),(9.65 * #SettingsScale#) | ClosePath 1

[EditorPreset9]
Meter=Shape
X=(868 * #SettingsScale#)
Y=(448 * #SettingsScale#)
Shape=#UiDot20_20_185# | Fill Color 0,245,212 | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!CommandMeasure SettingsPage "Preset('0,245,212')"]
ToolTipType=1
ToolTipText="0,245,212"
Hex20_20_185=(20 * #SettingsScale#),(-0.7 * #SettingsScale#) | LineTo (37.93 * #SettingsScale#),(9.65 * #SettingsScale#) | LineTo (37.93 * #SettingsScale#),(30.35 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.7 * #SettingsScale#) | LineTo (2.07 * #SettingsScale#),(30.35 * #SettingsScale#) | LineTo (2.07 * #SettingsScale#),(9.65 * #SettingsScale#) | ClosePath 1

[EditorPreset10]
Meter=Shape
X=(912 * #SettingsScale#)
Y=(448 * #SettingsScale#)
Shape=#UiDot20_20_185# | Fill Color 0,187,249 | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!CommandMeasure SettingsPage "Preset('0,187,249')"]
ToolTipType=1
ToolTipText="0,187,249"
Hex20_20_185=(20 * #SettingsScale#),(-0.7 * #SettingsScale#) | LineTo (37.93 * #SettingsScale#),(9.65 * #SettingsScale#) | LineTo (37.93 * #SettingsScale#),(30.35 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.7 * #SettingsScale#) | LineTo (2.07 * #SettingsScale#),(30.35 * #SettingsScale#) | LineTo (2.07 * #SettingsScale#),(9.65 * #SettingsScale#) | ClosePath 1

[EditorPreset11]
Meter=Shape
X=(956 * #SettingsScale#)
Y=(448 * #SettingsScale#)
Shape=#UiDot20_20_185# | Fill Color 30,91,255 | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!CommandMeasure SettingsPage "Preset('30,91,255')"]
ToolTipType=1
ToolTipText="30,91,255"
Hex20_20_185=(20 * #SettingsScale#),(-0.7 * #SettingsScale#) | LineTo (37.93 * #SettingsScale#),(9.65 * #SettingsScale#) | LineTo (37.93 * #SettingsScale#),(30.35 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.7 * #SettingsScale#) | LineTo (2.07 * #SettingsScale#),(30.35 * #SettingsScale#) | LineTo (2.07 * #SettingsScale#),(9.65 * #SettingsScale#) | ClosePath 1

[EditorPreset12]
Meter=Shape
X=(1000 * #SettingsScale#)
Y=(448 * #SettingsScale#)
Shape=#UiDot20_20_185# | Fill Color 155,93,229 | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!CommandMeasure SettingsPage "Preset('155,93,229')"]
ToolTipType=1
ToolTipText="155,93,229"
Hex20_20_185=(20 * #SettingsScale#),(-0.7 * #SettingsScale#) | LineTo (37.93 * #SettingsScale#),(9.65 * #SettingsScale#) | LineTo (37.93 * #SettingsScale#),(30.35 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.7 * #SettingsScale#) | LineTo (2.07 * #SettingsScale#),(30.35 * #SettingsScale#) | LineTo (2.07 * #SettingsScale#),(9.65 * #SettingsScale#) | ClosePath 1

[EditorAuto]
Meter=Shape
X=(780 * #SettingsScale#)
Y=(497 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(168 * #SettingsScale#),(34 * #SettingsScale#),(Min(17, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#
Group=EditorAuto
Hidden=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Auto()"]

[EditorAutoText]
Meter=String
MeterStyle=UiText
X=(864 * #SettingsScale#)
Y=(514 * #SettingsScale#)
StringAlign=CENTERCENTER
Text=" "
Group=EditorAuto
Hidden=1

[EditorDefault]
Meter=Shape
X=(#UiEdDefX# * #SettingsScale#)
Y=(497 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(#UiEdDefW# * #SettingsScale#),(34 * #SettingsScale#),(Min(17, #UiRound#) * #SettingsScale#) | Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Default()"]
ToolTipType=1
ToolTipText="Put this color back to how it shipped."

[EditorDefaultText]
Meter=String
MeterStyle=UiText
X=((#UiEdDefX# + #UiEdDefW# / 2) * #SettingsScale#)
Y=(514 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Default"
DynamicVariables=1
