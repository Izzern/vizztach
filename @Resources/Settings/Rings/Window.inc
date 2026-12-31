;=================================================================
;------------------- Settings window: the frame ------------------
;=================================================================
; Included by Settings.ini (and the MediaCenter copies of it). It draws the
; window and the buttons that every page has, and loads the skin buttons on
; the left and the page picked in Settings\Selection.user.inc.
; It follows the Gauge style: Nav-, Look- and Palette-Gauge or -Honeycomb.
; All sizes are pixels at Scale 1, times SettingsScale.

; Text style shared by every page
[UiText]
FontFace=#UiFont#
FontColor=#UiText#
FontSize=(11.25 * #SettingsScale#)
StringAlign=LEFTCENTER
AntiAlias=1

; Text boxes you can type in
[UiInput]
FontFace=#UiFont#
FontColor=#UiText#
FontSize=(11.25 * #SettingsScale#)
StringAlign=CENTER
CaretColor=#UiText#
SelectionColor=#UiAccent#,90
AntiAlias=1

;----------------------------- Window ----------------------------

[BG]
Meter=Shape
X=0
Y=0
Shape=Rectangle 0,0,(1080 * #SettingsScale#),(720 * #SettingsScale#),(Min(26, #UiRoundCard#) * #SettingsScale#) | Fill Color #UiWindow# | StrokeWidth 0
Shape2=Rectangle 0,0,(240 * #SettingsScale#),(720 * #SettingsScale#),(Min(26, #UiRoundCard#) * #SettingsScale#) | Fill Color #UiSidebar# | StrokeWidth 0
Shape3=Rectangle (212 * #SettingsScale#),0,(40 * #SettingsScale#),(720 * #SettingsScale#) | Fill Color #UiWindow# | StrokeWidth 0

[Logo]
Meter=Image
ImageName=#UiImages#logo.png
ImageTint=#UiText#
X=(24 * #SettingsScale#)
Y=(27.9 * #SettingsScale#)
W=(128 * #SettingsScale#)
PreserveAspectRatio=1

;------------------ The skin buttons on the left -----------------

[SkinButtons]
@includeNav=#@#Settings\Rings\Nav-#ActiveStyle#.inc

;---------------------------- The page ---------------------------

[SelectionPage]
@IncludeSelection=#@##Selection#.inc

;--------------------- Buttons on every page ---------------------

[RestoreButton]
Meter=Shape
X=(849 * #SettingsScale#)
Y=(18 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(149 * #SettingsScale#),(40 * #SettingsScale#),(Min(20, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!ShowMeterGroup Reset][!Redraw]
ToolTipType=1
ToolTipText="Put every #UiSkin# setting back to its default. It asks first."

[RestoreButtonText]
Meter=String
MeterStyle=UiText
X=(923.5 * #SettingsScale#)
Y=(38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Restore defaults"

[CloseButton]
Meter=Shape
X=(1010 * #SettingsScale#)
Y=(16 * #SettingsScale#)
Shape=#UiDot22_22_215# | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#
MouseOverAction=[!SetOption CloseButton Look "Fill Color 204,20,10 | StrokeWidth 0"][!SetOption CloseIcon ImageTint "255,255,255"][!UpdateMeter CloseButton][!UpdateMeter CloseIcon][!Redraw]
MouseLeaveAction=[!SetOption CloseButton Look "Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#"][!SetOption CloseIcon ImageTint "#UiText#"][!UpdateMeter CloseButton][!UpdateMeter CloseIcon][!Redraw]
LeftMouseUpAction=[!DeactivateConfig]
ToolTipType=1
ToolTipText="Close"
Hex22_22_215=(22 * #SettingsScale#),(-2.1 * #SettingsScale#) | LineTo (42.87 * #SettingsScale#),(9.95 * #SettingsScale#) | LineTo (42.87 * #SettingsScale#),(34.05 * #SettingsScale#) | LineTo (22 * #SettingsScale#),(46.1 * #SettingsScale#) | LineTo (1.13 * #SettingsScale#),(34.05 * #SettingsScale#) | LineTo (1.13 * #SettingsScale#),(9.95 * #SettingsScale#) | ClosePath 1

[CloseIcon]
Meter=Image
ImageName=#UiImages#close.png
ImageTint=#UiText#
X=(1024 * #SettingsScale#)
Y=(30 * #SettingsScale#)
W=(16 * #SettingsScale#)
H=(16 * #SettingsScale#)

[OptionsButton]
Meter=Shape
X=(16 * #SettingsScale#)
Y=(658 * #SettingsScale#)
Shape=Rectangle 0,0,(180 * #SettingsScale#),(44 * #SettingsScale#),(Min(22, #UiRound#) * #SettingsScale#) | Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!ToggleMeterGroup PopUp][!Redraw]
ToolTipType=1
ToolTipText="Size, Light or Dark, and color of this window"

[OptionsIcon]
Meter=Image
ImageName=#UiImages#options.png
ImageTint=#UiDim#
X=(45 * #SettingsScale#)
Y=(669 * #SettingsScale#)
W=(22 * #SettingsScale#)
H=(22 * #SettingsScale#)

[OptionsText]
Meter=String
MeterStyle=UiText
X=(102 * #SettingsScale#)
Y=(680 * #SettingsScale#)
FontColor=#UiDim#
Text="Window"

; Shown when the window does not fit the screen
[TooTall]
Meter=Shape
X=(8 * #SettingsScale#)
Y=(8 * #SettingsScale#)
Shape=Rectangle 0,0,(196 * #SettingsScale#),(48 * #SettingsScale#),(Min(24, #UiRound#) * #SettingsScale#) | Fill Color 204,20,10 | StrokeWidth 0
Hidden=((720 * #SettingsScale#) < #SCREENAREAHEIGHT#)
LeftMouseUpAction=[!WriteKeyValue Variables SettingsScale "0.9" "#@#Settings\SettingsVariables.user.inc"][!Refresh]
ToolTipType=1
ToolTipText="The Settings window is taller than your screen. Click to reset its size."

[TooTallText]
Meter=String
MeterStyle=UiText
X=(106 * #SettingsScale#)
Y=(32 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
FontColor=255,255,255
StringAlign=CENTERCENTER
Text="Too tall? Reset size"
Hidden=((720 * #SettingsScale#) < #SCREENAREAHEIGHT#)

;----------------------- Which skins are on ----------------------

; Skin: ring|switch|folder|number of the file in it|file
[MeterSwitches]
Measure=Script
ScriptFile=#@#Scripts\MeterSwitches.lua
Skin1=Monitor|CPU|CPU Usage|1|cpu usage.ini
Skin2=Monitor|RAM|Memory Usage|1|ram usage.ini
Skin3=Monitor|GPU|GPU Usage|1|gpu usage.ini
Skin4=Monitor|VRAM|VRAM Usage|1|vram usage.ini
Skin5=Monitor|Disk|Disk Usage|1|disk usage.ini
Skin6=Monitor|CPUTemp|CPU Temp|1|cpu temp.ini
Skin7=Monitor|GPUTemp|GPU Temp|1|gpu temp.ini
Skin8=Monitor|Network|Network Usage|1|Network usage.ini
Skin9=Monitor|Battery|Battery|1|battery.ini
Skin10=FPS|FPSGauge|FPS Counter|1|fps gauge.ini
Skin11=FPS|FPSOverlay|FPS Counter|2|fps overlay.ini
Skin12=Clock|Clock|Clock|1|Clock.ini
Skin13=Visualizer|Visualizer|Visualizer|1|Visualizer.ini
Skin14=SoundDeck|SoundDeck|Sound Deck|1|Sound Deck.ini

[AllOffCard]
Meter=Shape
Group=AllOff
Hidden=1
X=(12 * #SettingsScale#)
Y=(492 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(188 * #SettingsScale#),(150 * #SettingsScale#),(Min(16, #UiRoundCard#) * #SettingsScale#) | Fill Color #UiCard# | StrokeWidth 1 | Stroke Color #UiAccent#

[AllOffText]
Meter=String
MeterStyle=UiText
Group=AllOff
Hidden=1
X=(24 * #SettingsScale#)
Y=(504 * #SettingsScale#)
W=(166 * #SettingsScale#)
H=(130 * #SettingsScale#)
ClipString=1
StringAlign=LEFTTOP
FontSize=(9.5 * #SettingsScale#)
Text="Every meter is off. If you close this window, open it again from the Rainmeter icon by the clock: right-click it, then Skins, #ROOTCONFIG#, Settings."

;----------- Corner grip: drag it to resize the window -----------

[SizeGrip]
Meter=Shape
X=(1036 * #SettingsScale#)
Y=(676 * #SettingsScale#)
Shape=Rectangle 0,0,(40 * #SettingsScale#),(40 * #SettingsScale#),(Min(12, #UiRound#) * #SettingsScale#) | Fill Color 0,0,0,1 | StrokeWidth 0
Shape2=Line (31 * #SettingsScale#),(11 * #SettingsScale#),(11 * #SettingsScale#),(31 * #SettingsScale#) | Extend Look
Shape3=Line (31 * #SettingsScale#),(21 * #SettingsScale#),(21 * #SettingsScale#),(31 * #SettingsScale#) | Extend Look
Look=StrokeWidth (2.5 * #SettingsScale#) | Stroke Color #UiDim# | StrokeStartCap Round | StrokeEndCap Round
MouseActionCursorName=SIZE_NWSE
LeftMouseDownAction=[!CommandMeasure SettingsPage "StartSize($MouseX$, $MouseY$)"]
MouseOverAction=[!SetOption SizeGrip Look "StrokeWidth (2.5 * #SettingsScale#) | Stroke Color #UiAccent# | StrokeStartCap Round | StrokeEndCap Round"][!UpdateMeter SizeGrip][!Redraw]
MouseLeaveAction=[!SetOption SizeGrip Look "StrokeWidth (2.5 * #SettingsScale#) | Stroke Color #UiDim# | StrokeStartCap Round | StrokeEndCap Round"][!UpdateMeter SizeGrip][!Redraw]
ToolTipType=1
ToolTipText="Drag to resize this window."

; Zooms the window while the grip is dragged. When it is let go, the new size is
; saved as SettingsScale (Window size) and the window goes back to its own zoom.
[SizeDrag]
Measure=Mouse
RelativeToSkin=1
RequireDragging=1
LeftMouseDragAction=[!CommandMeasure SettingsPage "DragSize($MouseX$, $MouseY$, [$SkinZoomFactor])"]
LeftMouseUpAction=[!CommandMeasure SizeDrag "Stop"][!CommandMeasure SettingsPage "StopSize()"]

; StopSize runs this only when the size changed.
[SizeSave]
Measure=ActionTimer
DynamicVariables=1
ActionList1=Put
Put=[!SetZoomFactor Default][!CommandMeasure SettingsPage "SaveSize([$SkinZoomFactor])"]

;------------------ Window options (the pop-up) ------------------

; A click outside the pop-up closes it
[PopUpCatch]
Meter=Shape
Group=PopUp
Hidden=1
X=0
Y=0
Shape=Rectangle 0,0,(1080 * #SettingsScale#),(720 * #SettingsScale#),(Min(26, #UiRoundCard#) * #SettingsScale#) | Fill Color 0,0,0,90 | StrokeWidth 0
LeftMouseUpAction=[!HideMeterGroup PopUp][!Redraw]

[PopUpCard]
Meter=Shape
Group=PopUp
Hidden=1
X=(16 * #SettingsScale#)
Y=(322 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(400 * #SettingsScale#),(324 * #SettingsScale#),(Min(20, #UiRoundCard#) * #SettingsScale#) | Fill Color #UiCard# | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!Redraw]

[PopUpScaleLabel]
Meter=String
MeterStyle=UiText
X=(36 * #SettingsScale#)
Y=(356 * #SettingsScale#)
Text="Window size"
Group=PopUp
Hidden=1

[PopUpScaleBox]
Meter=Shape
X=(332 * #SettingsScale#)
Y=(338 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(64 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#
Group=PopUp
Hidden=1
LeftMouseUpAction=[!TextEdit:Focus PopUpScale]

[PopUpScale]
Meter=TextEdit
Group=PopUp
Hidden=1
MeterStyle=UiInput
X=(364 * #SettingsScale#)
Y=(346 * #SettingsScale#)
W=(44 * #SettingsScale#)
InitialText=#SettingsScale#
InputFilter=Decimal
OnSubmitAction=[!WriteKeyValue Variables SettingsScale "[$Input]" "#@#Settings\SettingsVariables.user.inc"][!Refresh][!Redraw]
OnDismissAction=[!TextEdit:Reset PopUpScale]
ToolTipType=1
ToolTipText="Size of this window. 1 is full size. Press Enter to save, or click away to cancel."

[PopUpModeLabel]
Meter=String
MeterStyle=UiText
X=(36 * #SettingsScale#)
Y=(402 * #SettingsScale#)
Text="Mode"
Group=PopUp
Hidden=1

[PopUpModeTrack]
Meter=Shape
X=(272 * #SettingsScale#)
Y=(384 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(124 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#
Group=PopUp
Hidden=1

; Mode is 0 for Light and 1 for Dark
[PopUpModeOn]
Meter=Shape
Group=PopUp
Hidden=1
X=((274 + #Mode# * 60) * #SettingsScale#)
Y=(386 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(60 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Fill Color #UiAccent# | StrokeWidth 0

[PopUpLight]
Meter=Shape
Group=PopUp
Hidden=1
X=(274 * #SettingsScale#)
Y=(386 * #SettingsScale#)
Shape=Rectangle 0,0,(60 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables Mode "0" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables BandColor "#*ColorTintInk*#,32" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables BGImage "#@#Settings\Images\Settings_BG-Light.png" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables HeaderImage "#@#Settings\Images\Header-Light.png" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables ContainerSettingsBG "#@#Settings\Images\PopUpBG-Light.png" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables FontColor "30,30,30" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables InputFill "255,255,255,170" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables InputText "20,20,20" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables InputBorder "#*ColorTintInk*#" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables ListRow "248,248,248,245" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables ListText "20,20,20" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables LabelEffect "NONE" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables FontEffectColor "255,255,255" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables FrameAlpha "220" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables IndicatorPosition "6" "#@#Settings\SettingsVariables.user.inc"][!UpdateMeasure MeasureToggleMode][!Refresh][!Redraw]

[PopUpLightText]
Meter=String
MeterStyle=UiText
X=(304 * #SettingsScale#)
Y=(402 * #SettingsScale#)
FontColor=[#UiSegLight[#Mode]]
StringAlign=CENTERCENTER
Text="Light"
Group=PopUp
Hidden=1
DynamicVariables=1

[PopUpDark]
Meter=Shape
Group=PopUp
Hidden=1
X=(334 * #SettingsScale#)
Y=(386 * #SettingsScale#)
Shape=Rectangle 0,0,(60 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables Mode "1" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables BandColor "#*ColorTint*#,12" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables BGImage "#@#Settings\Images\Settings_BG-Dark.png" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables HeaderImage "#@#Settings\Images\Header-Dark.png" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables ContainerSettingsBG "#@#Settings\Images\PopUpBG-Dark.png" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables FontColor "255,255,255" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables InputFill "0,0,0,90" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables InputText "245,245,245" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables InputBorder "#*ColorTint*#" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables ListRow "30,30,30,240" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables ListText "255,255,255" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables LabelEffect "SHADOW" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables FontEffectColor "20,20,20" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables FrameAlpha "255" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables IndicatorPosition "19" "#@#Settings\SettingsVariables.user.inc"][!UpdateMeasure MeasureToggleMode][!Refresh][!Redraw]

[PopUpDarkText]
Meter=String
MeterStyle=UiText
X=(364 * #SettingsScale#)
Y=(402 * #SettingsScale#)
FontColor=[#UiSegDark[#Mode]]
StringAlign=CENTERCENTER
Text="Dark"
Group=PopUp
Hidden=1
DynamicVariables=1

[PopUpColorLabel]
Meter=String
MeterStyle=UiText
X=(36 * #SettingsScale#)
Y=(448 * #SettingsScale#)
Text="Color"
Group=PopUp
Hidden=1

[PopUpMatch]
Meter=Shape
X=(242 * #SettingsScale#)
Y=(430 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(154 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#
Group=PopUp
Hidden=1
LeftMouseUpAction=[!WriteKeyValue Variables UiTheme "Skin" "#@#Settings\SettingsVariables.user.inc"][!Refresh]
ToolTipType=1
ToolTipText="Each skin has its own color."

[PopUpMatchText]
Meter=String
MeterStyle=UiText
X=(319 * #SettingsScale#)
Y=(448 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Match each skin"
Group=PopUp
Hidden=1

[PopUpRed]
Meter=Shape
Group=PopUp
Hidden=1
X=(36 * #SettingsScale#)
Y=(478 * #SettingsScale#)
Shape=#UiDot16_16_14# | Fill Color 237,28,36 | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!WriteKeyValue Variables UiTheme "Theme" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables ColorTintOn "16,24,29" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables ColorTint "237,28,36" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables ColorTintInk "213,25,32" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables ColorSelection "0" "#@#Settings\SettingsVariables.user.inc"][!Refresh]
ToolTipType=1
ToolTipText="Red on every page"
Hex16_16_14=(16 * #SettingsScale#),(0.3 * #SettingsScale#) | LineTo (29.6 * #SettingsScale#),(8.15 * #SettingsScale#) | LineTo (29.6 * #SettingsScale#),(23.85 * #SettingsScale#) | LineTo (16 * #SettingsScale#),(31.7 * #SettingsScale#) | LineTo (2.4 * #SettingsScale#),(23.85 * #SettingsScale#) | LineTo (2.4 * #SettingsScale#),(8.15 * #SettingsScale#) | ClosePath 1

[PopUpOrange]
Meter=Shape
Group=PopUp
Hidden=1
X=(77 * #SettingsScale#)
Y=(478 * #SettingsScale#)
Shape=#UiDot16_16_14# | Fill Color 255,144,0 | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!WriteKeyValue Variables UiTheme "Theme" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables ColorTintOn "16,24,29" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables ColorTint "255,144,0" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables ColorTintInk "158,89,0" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables ColorSelection "1" "#@#Settings\SettingsVariables.user.inc"][!Refresh]
ToolTipType=1
ToolTipText="Orange on every page"
Hex16_16_14=(16 * #SettingsScale#),(0.3 * #SettingsScale#) | LineTo (29.6 * #SettingsScale#),(8.15 * #SettingsScale#) | LineTo (29.6 * #SettingsScale#),(23.85 * #SettingsScale#) | LineTo (16 * #SettingsScale#),(31.7 * #SettingsScale#) | LineTo (2.4 * #SettingsScale#),(23.85 * #SettingsScale#) | LineTo (2.4 * #SettingsScale#),(8.15 * #SettingsScale#) | ClosePath 1

[PopUpYellow]
Meter=Shape
Group=PopUp
Hidden=1
X=(118 * #SettingsScale#)
Y=(478 * #SettingsScale#)
Shape=#UiDot16_16_14# | Fill Color 236,232,26 | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!WriteKeyValue Variables UiTheme "Theme" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables ColorTintOn "16,24,29" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables ColorTint "236,232,26" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables ColorTintInk "113,111,12" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables ColorSelection "2" "#@#Settings\SettingsVariables.user.inc"][!Refresh]
ToolTipType=1
ToolTipText="Yellow on every page"
Hex16_16_14=(16 * #SettingsScale#),(0.3 * #SettingsScale#) | LineTo (29.6 * #SettingsScale#),(8.15 * #SettingsScale#) | LineTo (29.6 * #SettingsScale#),(23.85 * #SettingsScale#) | LineTo (16 * #SettingsScale#),(31.7 * #SettingsScale#) | LineTo (2.4 * #SettingsScale#),(23.85 * #SettingsScale#) | LineTo (2.4 * #SettingsScale#),(8.15 * #SettingsScale#) | ClosePath 1

[PopUpGreen]
Meter=Shape
Group=PopUp
Hidden=1
X=(159 * #SettingsScale#)
Y=(478 * #SettingsScale#)
Shape=#UiDot16_16_14# | Fill Color 7,190,184 | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!WriteKeyValue Variables UiTheme "Theme" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables ColorTintOn "16,24,29" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables ColorTint "7,190,184" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables ColorTintInk "4,121,117" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables ColorSelection "3" "#@#Settings\SettingsVariables.user.inc"][!Refresh]
ToolTipType=1
ToolTipText="Green on every page"
Hex16_16_14=(16 * #SettingsScale#),(0.3 * #SettingsScale#) | LineTo (29.6 * #SettingsScale#),(8.15 * #SettingsScale#) | LineTo (29.6 * #SettingsScale#),(23.85 * #SettingsScale#) | LineTo (16 * #SettingsScale#),(31.7 * #SettingsScale#) | LineTo (2.4 * #SettingsScale#),(23.85 * #SettingsScale#) | LineTo (2.4 * #SettingsScale#),(8.15 * #SettingsScale#) | ClosePath 1

[PopUpBlue]
Meter=Shape
Group=PopUp
Hidden=1
X=(200 * #SettingsScale#)
Y=(478 * #SettingsScale#)
Shape=#UiDot16_16_14# | Fill Color 0,187,249 | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!WriteKeyValue Variables UiTheme "Theme" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables ColorTintOn "16,24,29" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables ColorTint "0,187,249" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables ColorTintInk "0,115,154" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables ColorSelection "4" "#@#Settings\SettingsVariables.user.inc"][!Refresh]
ToolTipType=1
ToolTipText="Blue on every page"
Hex16_16_14=(16 * #SettingsScale#),(0.3 * #SettingsScale#) | LineTo (29.6 * #SettingsScale#),(8.15 * #SettingsScale#) | LineTo (29.6 * #SettingsScale#),(23.85 * #SettingsScale#) | LineTo (16 * #SettingsScale#),(31.7 * #SettingsScale#) | LineTo (2.4 * #SettingsScale#),(23.85 * #SettingsScale#) | LineTo (2.4 * #SettingsScale#),(8.15 * #SettingsScale#) | ClosePath 1

[PopUpPurple]
Meter=Shape
Group=PopUp
Hidden=1
X=(241 * #SettingsScale#)
Y=(478 * #SettingsScale#)
Shape=#UiDot16_16_14# | Fill Color 155,93,229 | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!WriteKeyValue Variables UiTheme "Theme" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables ColorTintOn "16,24,29" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables ColorTint "155,93,229" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables ColorTintInk "133,79,196" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables ColorSelection "5" "#@#Settings\SettingsVariables.user.inc"][!Refresh]
ToolTipType=1
ToolTipText="Purple on every page"
Hex16_16_14=(16 * #SettingsScale#),(0.3 * #SettingsScale#) | LineTo (29.6 * #SettingsScale#),(8.15 * #SettingsScale#) | LineTo (29.6 * #SettingsScale#),(23.85 * #SettingsScale#) | LineTo (16 * #SettingsScale#),(31.7 * #SettingsScale#) | LineTo (2.4 * #SettingsScale#),(23.85 * #SettingsScale#) | LineTo (2.4 * #SettingsScale#),(8.15 * #SettingsScale#) | ClosePath 1

[PopUpPink]
Meter=Shape
Group=PopUp
Hidden=1
X=(282 * #SettingsScale#)
Y=(478 * #SettingsScale#)
Shape=#UiDot16_16_14# | Fill Color 241,91,181 | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!WriteKeyValue Variables UiTheme "Theme" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables ColorTintOn "16,24,29" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables ColorTint "241,91,181" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables ColorTintInk "173,65,130" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables ColorSelection "6" "#@#Settings\SettingsVariables.user.inc"][!Refresh]
ToolTipType=1
ToolTipText="Pink on every page"
Hex16_16_14=(16 * #SettingsScale#),(0.3 * #SettingsScale#) | LineTo (29.6 * #SettingsScale#),(8.15 * #SettingsScale#) | LineTo (29.6 * #SettingsScale#),(23.85 * #SettingsScale#) | LineTo (16 * #SettingsScale#),(31.7 * #SettingsScale#) | LineTo (2.4 * #SettingsScale#),(23.85 * #SettingsScale#) | LineTo (2.4 * #SettingsScale#),(8.15 * #SettingsScale#) | ClosePath 1

[PopUpGray]
Meter=Shape
Group=PopUp
Hidden=1
X=(323 * #SettingsScale#)
Y=(478 * #SettingsScale#)
Shape=#UiDot16_16_14# | Fill Color 180,180,180 | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!WriteKeyValue Variables UiTheme "Theme" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables ColorTintOn "16,24,29" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables ColorTint "180,180,180" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables ColorTintInk "107,107,107" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables ColorSelection "7" "#@#Settings\SettingsVariables.user.inc"][!Refresh]
ToolTipType=1
ToolTipText="Gray on every page"
Hex16_16_14=(16 * #SettingsScale#),(0.3 * #SettingsScale#) | LineTo (29.6 * #SettingsScale#),(8.15 * #SettingsScale#) | LineTo (29.6 * #SettingsScale#),(23.85 * #SettingsScale#) | LineTo (16 * #SettingsScale#),(31.7 * #SettingsScale#) | LineTo (2.4 * #SettingsScale#),(23.85 * #SettingsScale#) | LineTo (2.4 * #SettingsScale#),(8.15 * #SettingsScale#) | ClosePath 1

[PopUpWhite]
Meter=Shape
Group=PopUp
Hidden=1
X=(364 * #SettingsScale#)
Y=(478 * #SettingsScale#)
Shape=#UiDot16_16_14# | Fill Color 255,255,255 | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!WriteKeyValue Variables UiTheme "Theme" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables ColorTintOn "16,24,29" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables ColorTint "255,255,255" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables ColorTintInk "107,107,107" "#@#Settings\SettingsVariables.user.inc"][!WriteKeyValue Variables ColorSelection "8" "#@#Settings\SettingsVariables.user.inc"][!Refresh]
ToolTipType=1
ToolTipText="White on every page"
Hex16_16_14=(16 * #SettingsScale#),(0.3 * #SettingsScale#) | LineTo (29.6 * #SettingsScale#),(8.15 * #SettingsScale#) | LineTo (29.6 * #SettingsScale#),(23.85 * #SettingsScale#) | LineTo (16 * #SettingsScale#),(31.7 * #SettingsScale#) | LineTo (2.4 * #SettingsScale#),(23.85 * #SettingsScale#) | LineTo (2.4 * #SettingsScale#),(8.15 * #SettingsScale#) | ClosePath 1

; The custom color shown. SettingsPage.lua fills it in.
[Variables]
UiRingMonitor=Fill Color 0,0,0,0 | StrokeWidth (5.5 * #SettingsScale#) | Stroke Color 0,187,249 | StrokeStartCap Round | StrokeEndCap Round
UiRingFPS=Fill Color 0,0,0,0 | StrokeWidth (5.5 * #SettingsScale#) | Stroke Color 245,135,200 | StrokeStartCap Round | StrokeEndCap Round
UiRingClock=Fill Color 0,0,0,0 | StrokeWidth (5.5 * #SettingsScale#) | Stroke Color 252,186,4 | StrokeStartCap Round | StrokeEndCap Round
UiRingVisualizer=Fill Color 0,0,0,0 | StrokeWidth (5.5 * #SettingsScale#) | Stroke Color 177,133,240 | StrokeStartCap Round | StrokeEndCap Round
UiRingSoundDeck=Fill Color 0,0,0,0 | StrokeWidth (5.5 * #SettingsScale#) | Stroke Color 0,229,198 | StrokeStartCap Round | StrokeEndCap Round
UiRingOff=Fill Color 0,0,0,0 | StrokeWidth (5.5 * #SettingsScale#) | Stroke Color #UiTrack# | StrokeStartCap Round | StrokeEndCap Round
UiTintR=0
UiTintG=0
UiTintB=0
UiTintText=#ColorTint#

[PopUpCustomLabel]
Meter=String
MeterStyle=UiText
X=(36 * #SettingsScale#)
Y=(534 * #SettingsScale#)
Text="Custom"
Group=PopUp
Hidden=1

[PopUpDefault]
Meter=Shape
X=(142 * #SettingsScale#)
Y=(518 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(90 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#
Group=PopUp
Hidden=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "DefaultTint()"]
ToolTipType=1
ToolTipText="Put the color of this window back to how it shipped: each skin its own."

[PopUpDefaultText]
Meter=String
MeterStyle=UiText
X=(187 * #SettingsScale#)
Y=(534 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Default"
Group=PopUp
Hidden=1

[PopUpCustomDot]
Meter=Shape
Group=PopUp
Hidden=1
X=(254 * #SettingsScale#)
Y=(520 * #SettingsScale#)
Shape=#UiDot14_14_135# | Fill Color #UiTintR#,#UiTintG#,#UiTintB# | StrokeWidth 1 | Stroke Color #UiBorder#
DynamicVariables=1
Hex14_14_135=(14 * #SettingsScale#),(-1.1 * #SettingsScale#) | LineTo (27.08 * #SettingsScale#),(6.45 * #SettingsScale#) | LineTo (27.08 * #SettingsScale#),(21.55 * #SettingsScale#) | LineTo (14 * #SettingsScale#),(29.1 * #SettingsScale#) | LineTo (0.92 * #SettingsScale#),(21.55 * #SettingsScale#) | LineTo (0.92 * #SettingsScale#),(6.45 * #SettingsScale#) | ClosePath 1

[PopUpCustomBox]
Meter=Shape
X=(294 * #SettingsScale#)
Y=(518 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(102 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#
Group=PopUp
Hidden=1
LeftMouseUpAction=[!TextEdit:Focus PopUpCustom]

[PopUpCustom]
Meter=TextEdit
Group=PopUp
Hidden=1
MeterStyle=UiInput
X=(345 * #SettingsScale#)
Y=(525 * #SettingsScale#)
W=(88 * #SettingsScale#)
FontSize=(10 * #SettingsScale#)
InitialText=#UiTintText#
DynamicVariables=1
InputFilter=RegExp
InputRegExp=[0-9, ]*
MaxLength=15
OnSubmitAction=[!CommandMeasure SettingsPage "TypedTint('[$Input]')"]
OnDismissAction=[!TextEdit:Reset PopUpCustom]
ToolTipType=1
ToolTipText="Your own color for every page. Type R,G,B (each 0-255) and press Enter."

[PopUpTintRedLabel]
Meter=String
MeterStyle=UiText
X=(36 * #SettingsScale#)
Y=(568 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
FontColor=#UiDim#
Text="Red"
Group=PopUp
Hidden=1

[PopUpTintRed]
Meter=Shape
Group=PopUp
Hidden=1
X=(88 * #SettingsScale#)
Y=(555 * #SettingsScale#)
Shape=Rectangle 0,0,(270 * #SettingsScale#),(26 * #SettingsScale#) | Fill Color 0,0,0,1 | StrokeWidth 0
Shape2=Rectangle 0,(10 * #SettingsScale#),(270 * #SettingsScale#),(6 * #SettingsScale#),(3 * #SettingsScale#) | Fill Color #UiTrack# | StrokeWidth 0
Shape3=Rectangle 0,(10 * #SettingsScale#),((8 + #UiTintR# / 255 * 254) * #SettingsScale#),(6 * #SettingsScale#),(3 * #SettingsScale#) | Fill Color 229,72,77 | StrokeWidth 0
Shape4=Ellipse ((8 + #UiTintR# / 255 * 254) * #SettingsScale#),(13 * #SettingsScale#),(8 * #SettingsScale#) | Fill Color 229,72,77 | StrokeWidth 0
DynamicVariables=1
LeftMouseDownAction=[!CommandMeasure SettingsPage "StartTint('R', $MouseX$)"]
ToolTipType=1
ToolTipText="Click or drag."

[PopUpTintRedValue]
Meter=String
MeterStyle=UiText
X=(396 * #SettingsScale#)
Y=(568 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
StringAlign=RIGHTCENTER
Text="#UiTintR#"
Group=PopUp
Hidden=1
DynamicVariables=1

[PopUpTintGreenLabel]
Meter=String
MeterStyle=UiText
X=(36 * #SettingsScale#)
Y=(595 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
FontColor=#UiDim#
Text="Green"
Group=PopUp
Hidden=1

[PopUpTintGreen]
Meter=Shape
Group=PopUp
Hidden=1
X=(88 * #SettingsScale#)
Y=(582 * #SettingsScale#)
Shape=Rectangle 0,0,(270 * #SettingsScale#),(26 * #SettingsScale#) | Fill Color 0,0,0,1 | StrokeWidth 0
Shape2=Rectangle 0,(10 * #SettingsScale#),(270 * #SettingsScale#),(6 * #SettingsScale#),(3 * #SettingsScale#) | Fill Color #UiTrack# | StrokeWidth 0
Shape3=Rectangle 0,(10 * #SettingsScale#),((8 + #UiTintG# / 255 * 254) * #SettingsScale#),(6 * #SettingsScale#),(3 * #SettingsScale#) | Fill Color 48,164,108 | StrokeWidth 0
Shape4=Ellipse ((8 + #UiTintG# / 255 * 254) * #SettingsScale#),(13 * #SettingsScale#),(8 * #SettingsScale#) | Fill Color 48,164,108 | StrokeWidth 0
DynamicVariables=1
LeftMouseDownAction=[!CommandMeasure SettingsPage "StartTint('G', $MouseX$)"]
ToolTipType=1
ToolTipText="Click or drag."

[PopUpTintGreenValue]
Meter=String
MeterStyle=UiText
X=(396 * #SettingsScale#)
Y=(595 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
StringAlign=RIGHTCENTER
Text="#UiTintG#"
Group=PopUp
Hidden=1
DynamicVariables=1

[PopUpTintBlueLabel]
Meter=String
MeterStyle=UiText
X=(36 * #SettingsScale#)
Y=(622 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
FontColor=#UiDim#
Text="Blue"
Group=PopUp
Hidden=1

[PopUpTintBlue]
Meter=Shape
Group=PopUp
Hidden=1
X=(88 * #SettingsScale#)
Y=(609 * #SettingsScale#)
Shape=Rectangle 0,0,(270 * #SettingsScale#),(26 * #SettingsScale#) | Fill Color 0,0,0,1 | StrokeWidth 0
Shape2=Rectangle 0,(10 * #SettingsScale#),(270 * #SettingsScale#),(6 * #SettingsScale#),(3 * #SettingsScale#) | Fill Color #UiTrack# | StrokeWidth 0
Shape3=Rectangle 0,(10 * #SettingsScale#),((8 + #UiTintB# / 255 * 254) * #SettingsScale#),(6 * #SettingsScale#),(3 * #SettingsScale#) | Fill Color 43,127,255 | StrokeWidth 0
Shape4=Ellipse ((8 + #UiTintB# / 255 * 254) * #SettingsScale#),(13 * #SettingsScale#),(8 * #SettingsScale#) | Fill Color 43,127,255 | StrokeWidth 0
DynamicVariables=1
LeftMouseDownAction=[!CommandMeasure SettingsPage "StartTint('B', $MouseX$)"]
ToolTipType=1
ToolTipText="Click or drag."

[PopUpTintBlueValue]
Meter=String
MeterStyle=UiText
X=(396 * #SettingsScale#)
Y=(622 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
StringAlign=RIGHTCENTER
Text="#UiTintB#"
Group=PopUp
Hidden=1
DynamicVariables=1

; Follows the mouse while a custom color slider is dragged.
[TintDrag]
Measure=Mouse
RelativeToSkin=1
RequireDragging=1
LeftMouseDragAction=[!CommandMeasure SettingsPage "DragTint($MouseX$)"]
LeftMouseUpAction=[!CommandMeasure TintDrag "Stop"][!CommandMeasure SettingsPage "StopTint()"]

;------------------ Restore defaults: asks first -----------------

[ResetCatch]
Meter=Shape
Group=Reset
Hidden=1
X=0
Y=0
Shape=Rectangle 0,0,(1080 * #SettingsScale#),(720 * #SettingsScale#),(Min(26, #UiRoundCard#) * #SettingsScale#) | Fill Color 0,0,0,150 | StrokeWidth 0
LeftMouseUpAction=[!HideMeterGroup Reset][!Redraw]

[ResetCard]
Meter=Shape
Group=Reset
Hidden=1
X=(396 * #SettingsScale#)
Y=(270 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(500 * #SettingsScale#),(180 * #SettingsScale#),(Min(22, #UiRoundCard#) * #SettingsScale#) | Fill Color #UiCard# | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!Redraw]

[ResetTitle]
Meter=String
MeterStyle=UiText
X=(646 * #SettingsScale#)
Y=(312 * #SettingsScale#)
FontSize=(15 * #SettingsScale#)
StringAlign=CENTERCENTER
StringStyle=BOLD
Text="Restore the #UiSkin# defaults?"
Group=Reset
Hidden=1

[ResetNote]
Meter=String
MeterStyle=UiText
X=(646 * #SettingsScale#)
Y=(348 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
FontColor=#UiDim#
StringAlign=CENTERCENTER
Text="#UiResetText#"
Group=Reset
Hidden=1

[ResetNo]
Meter=Shape
X=(476 * #SettingsScale#)
Y=(384 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(160 * #SettingsScale#),(40 * #SettingsScale#),(Min(20, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#
Group=Reset
Hidden=1
LeftMouseUpAction=[!HideMeterGroup Reset][!Redraw]

[ResetNoText]
Meter=String
MeterStyle=UiText
X=(556 * #SettingsScale#)
Y=(404 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Keep my settings"
Group=Reset
Hidden=1

[ResetYes]
Meter=Shape
X=(656 * #SettingsScale#)
Y=(384 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(160 * #SettingsScale#),(40 * #SettingsScale#),(Min(20, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 204,20,10 | StrokeWidth 0
Group=Reset
Hidden=1
LeftMouseUpAction=[!HideMeterGroup Reset]#UiResetAction#

[ResetYesText]
Meter=String
MeterStyle=UiText
X=(736 * #SettingsScale#)
Y=(404 * #SettingsScale#)
FontColor=255,255,255
StringAlign=CENTERCENTER
Text="Restore defaults"
Group=Reset
Hidden=1

; Makes your own settings files (*.user.inc) the first time, if they are missing.
[EnsureUserFiles]
Measure=Script
ScriptFile=#@#Scripts\EnsureUserFiles.lua
UpdateDivider=-1
