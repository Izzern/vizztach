;=================================================================
;----------------- Settings > Sound Deck > Style -----------------
;=================================================================
; Included by Settings\Rings\Window.inc. The window frame, colors and
; shared text styles are there. SettingsPage.lua marks the picked options.

[Variables]
@includeHardware=#@#Gauges\Settings\VariablesHardware.inc
@includeUserVars=#@#Sound Deck\Settings\VariablesUser.inc
@includeDeckMode=#@#Sound Deck\Settings\Mode#SDMode#.inc
UiSkin=Sound Deck
UiTab=Style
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
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables Selection "#UiSystemPage#" "#@#Settings\Selection.user.inc"][!Refresh]

[TabSystemText]
Meter=String
MeterStyle=UiText
X=(449 * #SettingsScale#)
Y=(38 * #SettingsScale#)
FontSize=(12 * #SettingsScale#)
FontColor=#UiDim#
StringAlign=CENTERCENTER
Text="System"

[TabStyle]
Meter=Shape
X=(502 * #SettingsScale#)
Y=(18 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(80 * #SettingsScale#),(40 * #SettingsScale#),(Min(20, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiAccent# | StrokeWidth 0

[TabStyleText]
Meter=String
MeterStyle=UiText
X=(542 * #SettingsScale#)
Y=(38 * #SettingsScale#)
FontSize=(12 * #SettingsScale#)
FontColor=#UiOnAccent#
StringAlign=CENTERCENTER
StringStyle=BOLD
Text="Style"

;---------------------------- Preview ----------------------------

[PreviewStrip]
Meter=Shape
X=(238 * #SettingsScale#)
Y=(76 * #SettingsScale#)
Shape=Rectangle 0,0,(816 * #SettingsScale#),(158 * #SettingsScale#),(Min(20, #UiRoundCard#) * #SettingsScale#) | Fill Color #UiStrip# | StrokeWidth 0

[PagePreview]
@includePreview=#@#Settings\Rings\Preview-SoundDeck.inc

;------------------------------ Mode -----------------------------

[LabelMode]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(273 * #SettingsScale#)
Text="Mode"

[SegModeTrack]
Meter=Shape
X=(605 * #SettingsScale#)
Y=(255 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(131 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#

[SegMode1]
Meter=Shape
X=(607 * #SettingsScale#)
Y=(257 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(68 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables SDMode "Light" "#@#Sound Deck\Settings\VariablesUser.user.inc"][!WriteKeyValue Variables SDModeKnob "6" "#@#Sound Deck\Settings\VariablesUser.user.inc"][!WriteKeyValue Variables TextColor "30,30,30" "#@#Sound Deck\Settings\VariablesUser.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\Sound Deck"]
ToolTipType=1
ToolTipText="Light background, dark text"

[SegMode1Text]
Meter=String
MeterStyle=UiText
X=(641 * #SettingsScale#)
Y=(273 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Light"

[SegMode2]
Meter=Shape
X=(675 * #SettingsScale#)
Y=(257 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(59 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables SDMode "Dark" "#@#Sound Deck\Settings\VariablesUser.user.inc"][!WriteKeyValue Variables SDModeKnob "19" "#@#Sound Deck\Settings\VariablesUser.user.inc"][!WriteKeyValue Variables TextColor "255,255,255" "#@#Sound Deck\Settings\VariablesUser.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\Sound Deck"]
ToolTipType=1
ToolTipText="Dark background, white text"

[SegMode2Text]
Meter=String
MeterStyle=UiText
X=(704.5 * #SettingsScale#)
Y=(273 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Dark"

;------------------------------ Font -----------------------------

[LabelFont]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(319 * #SettingsScale#)
Text="Font"

[SegFontTrack]
Meter=Shape
X=(496 * #SettingsScale#)
Y=(301 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(240 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#

[SegFont1]
Meter=Shape
X=(498 * #SettingsScale#)
Y=(303 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(92 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables SDFont "Segoe UI" "#@#Sound Deck\Settings\VariablesUser.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\Sound Deck"]
ToolTipType=1
ToolTipText="The Windows font. Even, bold numbers."

[SegFont1Text]
Meter=String
MeterStyle=UiText
X=(544 * #SettingsScale#)
Y=(319 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Segoe UI"

[SegFont2]
Meter=Shape
X=(590 * #SettingsScale#)
Y=(303 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(76 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables SDFont "Roboto" "#@#Sound Deck\Settings\VariablesUser.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\Sound Deck"]
ToolTipType=1
ToolTipText="Clean and modern. Bundled with the skins."

[SegFont2Text]
Meter=String
MeterStyle=UiText
X=(628 * #SettingsScale#)
Y=(319 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Roboto"

[SegFont3]
Meter=Shape
X=(666 * #SettingsScale#)
Y=(303 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(68 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables SDFont "Arial" "#@#Sound Deck\Settings\VariablesUser.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\Sound Deck"]
ToolTipType=1
ToolTipText="Simple and familiar."

[SegFont3Text]
Meter=String
MeterStyle=UiText
X=(700 * #SettingsScale#)
Y=(319 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Arial"

;---------------------------- Opacity ----------------------------

[LabelOpacity]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(365 * #SettingsScale#)
Text="Opacity"

[UnitBGAlpha]
Meter=String
MeterStyle=UiText
X=(656 * #SettingsScale#)
Y=(365 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
FontColor=#UiDim#
StringAlign=RIGHTCENTER
Text="%"

[BoxBGAlpha]
Meter=Shape
X=(666 * #SettingsScale#)
Y=(347 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(70 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!TextEdit:Focus InputBGAlpha]

[InputBGAlpha]
Meter=TextEdit
MeterStyle=UiInput
X=(701 * #SettingsScale#)
Y=(355 * #SettingsScale#)
W=(50 * #SettingsScale#)
InitialText=#BGAlpha#
InputFilter=Decimal
OnSubmitAction=[!WriteKeyValue Variables BGAlpha "[$Input]" "#@#Sound Deck\Settings\VariablesUser.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\Sound Deck"]
OnDismissAction=[!TextEdit:Reset InputBGAlpha]
ToolTipType=1
ToolTipText="How solid the background is: 0 is clear, 100 is solid. Press Enter to save, or click away to cancel."

;------------------------- Colors colors -------------------------

[LabelColorsColors]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(419 * #SettingsScale#)
Text="Colors"

[SwatchAccentColor]
Meter=Shape
X=(309 * #SettingsScale#)
Y=(399 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #AccentColor#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('AccentColor')"]
ToolTipType=1
ToolTipText="The volume bars and knobs."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchAccentColorText]
Meter=String
MeterStyle=UiText
X=(329 * #SettingsScale#)
Y=(446 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Slider"

[SwatchLevelColor]
Meter=Shape
X=(367 * #SettingsScale#)
Y=(399 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #LevelColor#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('LevelColor')"]
ToolTipType=1
ToolTipText="The live sound level line under each slider."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchLevelColorText]
Meter=String
MeterStyle=UiText
X=(387 * #SettingsScale#)
Y=(446 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Glow"

[SwatchTextColor]
Meter=Shape
X=(425 * #SettingsScale#)
Y=(399 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #TextColor#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('TextColor')"]
ToolTipType=1
ToolTipText="The device name, the volume numbers and the icons."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchTextColorText]
Meter=String
MeterStyle=UiText
X=(445 * #SettingsScale#)
Y=(446 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Text"

;------------------------ The page script ------------------------

; Choice: control|variable|values. Color: variable|name|skins to refresh|file|Auto kind.
[SettingsPage]
Measure=Script
ScriptFile=#@#Scripts\SettingsPage.lua
UpdateDivider=-1
Choice1=Mode|SDMode|Light|Dark
Choice2=Font|SDFont|Segoe UI|Roboto|Arial
PickName=UiPickSoundDeck
Color1=AccentColor|Slider|S|Sound Deck\Settings\VariablesUser.user.inc|
Color2=LevelColor|Level glow|S|Sound Deck\Settings\VariablesUser.user.inc|
Color3=TextColor|Text|S|Sound Deck\Settings\VariablesUser.user.inc|
RefreshS=Sound Deck

;-------------------------- Color editor -------------------------

[PageColorEditor]
@includeColorEditor=#@#Settings\Rings\ColorEditor.inc

;------------------------ Restore defaults -----------------------

[ResetSoundDeck]
Measure=Script
ScriptFile=#@#Scripts\ResetUserFiles.lua
Files=Sound Deck\Settings\VariablesUser.user.inc
UpdateDivider=-1
