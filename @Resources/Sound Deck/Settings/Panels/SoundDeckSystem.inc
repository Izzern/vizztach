;=================================================================
;----------------- Settings > Sound Deck > System ----------------
;=================================================================
; Included by Settings\Rings\Window.inc. The window frame, colors and
; shared text styles are there. SettingsPage.lua marks the picked options.

[Variables]
@includeHardware=#@#Gauges\Settings\VariablesHardware.inc
@includeUserVars=#@#Sound Deck\Settings\VariablesUser.inc
@includeDeckMode=#@#Sound Deck\Settings\Mode#SDMode#.inc
UiSkin=Sound Deck
UiTab=System
UiSkinAccent=0,229,198
@includeUiAccent=#@#Settings\Rings\Accent-#UiTheme#.inc
UiSystemPage=Sound Deck\Settings\Panels\SoundDeckSystem
UiStylePage=Sound Deck\Settings\Panels\SoundDeckStyle
UiResetText=The rows, hidden apps, colors and size go back to how they shipped.
UiResetAction=[!CommandMeasure ResetSoundDeck "Reset()"][!Refresh "#ROOTCONFIG#\Sound Deck"][!Refresh]

;------------------------- Title and tabs ------------------------

[PageTitle]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(38 * #SettingsScale#)
FontSize=(18.75 * #SettingsScale#)
StringStyle=BOLD
Text="Sound Deck"

[TabSystem]
Meter=Shape
X=(400 * #SettingsScale#)
Y=(18 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(98 * #SettingsScale#),(40 * #SettingsScale#),(Min(20, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiAccent# | StrokeWidth 0

[TabSystemText]
Meter=String
MeterStyle=UiText
X=(449 * #SettingsScale#)
Y=(38 * #SettingsScale#)
FontSize=(12 * #SettingsScale#)
FontColor=#UiOnAccent#
StringAlign=CENTERCENTER
StringStyle=BOLD
Text="System"

[TabStyle]
Meter=Shape
X=(502 * #SettingsScale#)
Y=(18 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(80 * #SettingsScale#),(40 * #SettingsScale#),(Min(20, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables Selection "#UiStylePage#" "#@#Settings\Selection.user.inc"][!Refresh]

[TabStyleText]
Meter=String
MeterStyle=UiText
X=(542 * #SettingsScale#)
Y=(38 * #SettingsScale#)
FontSize=(12 * #SettingsScale#)
FontColor=#UiDim#
StringAlign=CENTERCENTER
Text="Style"

;---------------------------- Preview ----------------------------

[PreviewStrip]
Meter=Shape
X=(238 * #SettingsScale#)
Y=(76 * #SettingsScale#)
Shape=Rectangle 0,0,(816 * #SettingsScale#),(158 * #SettingsScale#),(Min(20, #UiRoundCard#) * #SettingsScale#) | Fill Color #UiStrip# | StrokeWidth 0

[PagePreview]
@includePreview=#@#Settings\Rings\Preview-SoundDeck.inc

;--- Show on desktop: MeterSwitches.lua turns these on and off ---

[LabelShow]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(273 * #SettingsScale#)
Text="Show on desktop"

[ShowSoundDeck]
Meter=Shape
X=(929 * #SettingsScale#)
Y=(259 * #SettingsScale#)
Shape=Rectangle 0,0,(125 * #SettingsScale#),(28 * #SettingsScale#) | Fill Color 0,0,0,1 | StrokeWidth 0
Shape2=Rectangle 0,(3 * #SettingsScale#),(40 * #SettingsScale#),(22 * #SettingsScale#),(Min(11, #UiRound#) * #SettingsScale#) | Extend Track
Shape3=#UiDot11_14_8# | Extend KnobOff
Shape4=#UiDot29_14_8# | Extend KnobOn
Track=Fill Color #UiTrack# | StrokeWidth 0
KnobOff=Fill Color 255,255,255 | StrokeWidth 0
KnobOn=Fill Color 0,0,0,0 | StrokeWidth 0
LeftMouseUpAction=[!CommandMeasure MeterSwitches "Toggle('SoundDeck')"]
ToolTipType=1
ToolTipText="Turn the Sound Deck on or off. Off only hides it: it keeps its settings and its place."
Hex11_14_8=(11 * #SettingsScale#),(5 * #SettingsScale#) | LineTo (18.79 * #SettingsScale#),(9.5 * #SettingsScale#) | LineTo (18.79 * #SettingsScale#),(18.5 * #SettingsScale#) | LineTo (11 * #SettingsScale#),(23 * #SettingsScale#) | LineTo (3.21 * #SettingsScale#),(18.5 * #SettingsScale#) | LineTo (3.21 * #SettingsScale#),(9.5 * #SettingsScale#) | ClosePath 1
Hex29_14_8=(29 * #SettingsScale#),(5 * #SettingsScale#) | LineTo (36.79 * #SettingsScale#),(9.5 * #SettingsScale#) | LineTo (36.79 * #SettingsScale#),(18.5 * #SettingsScale#) | LineTo (29 * #SettingsScale#),(23 * #SettingsScale#) | LineTo (21.21 * #SettingsScale#),(18.5 * #SettingsScale#) | LineTo (21.21 * #SettingsScale#),(9.5 * #SettingsScale#) | ClosePath 1

[ShowSoundDeckText]
Meter=String
MeterStyle=UiText
X=(977 * #SettingsScale#)
Y=(273 * #SettingsScale#)
Text="Sound Deck"

;---------------------------- App rows ---------------------------

[LabelRows]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(319 * #SettingsScale#)
Text="App rows"

[SegRowsTrack]
Meter=Shape
X=(822 * #SettingsScale#)
Y=(301 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(232 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#

[SegRows1]
Meter=Shape
X=(824 * #SettingsScale#)
Y=(303 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(76 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables MaxApps "4" "#@#Sound Deck\Settings\VariablesUser.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\Sound Deck"]
ToolTipType=1
ToolTipText="Show up to 4 apps."

[SegRows1Text]
Meter=String
MeterStyle=UiText
X=(862 * #SettingsScale#)
Y=(319 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="4 apps"

[SegRows2]
Meter=Shape
X=(900 * #SettingsScale#)
Y=(303 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(76 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables MaxApps "6" "#@#Sound Deck\Settings\VariablesUser.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\Sound Deck"]
ToolTipType=1
ToolTipText="Show up to 6 apps."

[SegRows2Text]
Meter=String
MeterStyle=UiText
X=(938 * #SettingsScale#)
Y=(319 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="6 apps"

[SegRows3]
Meter=Shape
X=(976 * #SettingsScale#)
Y=(303 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(76 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables MaxApps "8" "#@#Sound Deck\Settings\VariablesUser.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\Sound Deck"]
ToolTipType=1
ToolTipText="Show up to 8 apps."

[SegRows3Text]
Meter=String
MeterStyle=UiText
X=(1014 * #SettingsScale#)
Y=(319 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="8 apps"

;-------------------------- Hidden apps --------------------------

[LabelHidden]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(365 * #SettingsScale#)
Text="Hidden apps"

[BoxHiddenApps]
Meter=Shape
X=(634 * #SettingsScale#)
Y=(347 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(420 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!TextEdit:Focus InputHiddenApps]

[InputHiddenApps]
Meter=TextEdit
MeterStyle=UiInput
X=(844 * #SettingsScale#)
Y=(355 * #SettingsScale#)
W=(400 * #SettingsScale#)
InitialText=#HiddenApps#
MaxLength=400
OnSubmitAction=[!WriteKeyValue Variables HiddenApps "[$Input]" "#@#Sound Deck\Settings\VariablesUser.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\Sound Deck"]
OnDismissAction=[!TextEdit:Reset InputHiddenApps]
ToolTipType=1
ToolTipText="Apps that never get a row. Type their names, separated by commas. .exe is added for you. Press Enter to save, or click away to cancel."

;----------------------------- Scale -----------------------------

[LabelScale]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(411 * #SettingsScale#)
Text="Scale"

[BoxScale]
Meter=Shape
X=(978 * #SettingsScale#)
Y=(393 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(76 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!TextEdit:Focus InputScale]

[InputScale]
Meter=TextEdit
MeterStyle=UiInput
X=(1016 * #SettingsScale#)
Y=(401 * #SettingsScale#)
W=(56 * #SettingsScale#)
InitialText=#Scale#
InputFilter=Decimal
OnSubmitAction=[!WriteKeyValue Variables Scale "[$Input]" "#@#Sound Deck\Settings\VariablesUser.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\Sound Deck"]
OnDismissAction=[!TextEdit:Reset InputScale]
ToolTipType=1
ToolTipText="Size of the Sound Deck. 1 is normal. Press Enter to save, or click away to cancel."

;------------------------ The page script ------------------------

; Choice: control|variable|values. Color: variable|name|skins to refresh|file|Auto kind.
[SettingsPage]
Measure=Script
ScriptFile=#@#Scripts\SettingsPage.lua
UpdateDivider=-1
Choice1=Rows|MaxApps|4|6|8

;------------------------ Restore defaults -----------------------

[ResetSoundDeck]
Measure=Script
ScriptFile=#@#Scripts\ResetUserFiles.lua
Files=Sound Deck\Settings\VariablesUser.user.inc
UpdateDivider=-1
