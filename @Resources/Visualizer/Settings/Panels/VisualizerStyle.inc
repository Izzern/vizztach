;=================================================================
;----------------- Settings > Visualizer > Style -----------------
;=================================================================
; Included by Settings\Rings\Window.inc. The window frame, colors and
; shared text styles are there. SettingsPage.lua marks the picked options.

[Variables]
@includeHardware=#@#Gauges\Settings\VariablesHardware.inc
@includeUserVars=#@#Visualizer\Settings\VariablesUser.inc
UiSkin=Visualizer
UiTab=Style
UiSkinAccent=177,133,240
@includeUiAccent=#@#Settings\Rings\Accent-#UiTheme#.inc
UiSystemPage=Visualizer\Settings\Panels\VisualizerSystem
UiStylePage=Visualizer\Settings\Panels\VisualizerStyle
UiResetText=The style, colors, size and pictures go back to how they shipped.
UiResetAction=[!CommandMeasure ResetVisualizer "Reset()"][!Refresh "#ROOTCONFIG#\Visualizer"][!Refresh]
BGFolder=#@#Visualizer\Backgrounds\

;------------------------- Title and tabs ------------------------

[PageTitle]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(38 * #SettingsScale#)
FontSize=(18.75 * #SettingsScale#)
StringStyle=BOLD
Text="Visualizer"

[TabSystem]
Meter=Shape
X=(382 * #SettingsScale#)
Y=(18 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(98 * #SettingsScale#),(40 * #SettingsScale#),(Min(20, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables Selection "#UiSystemPage#" "#@#Settings\Selection.user.inc"][!Refresh]

[TabSystemText]
Meter=String
MeterStyle=UiText
X=(431 * #SettingsScale#)
Y=(38 * #SettingsScale#)
FontSize=(12 * #SettingsScale#)
FontColor=#UiDim#
StringAlign=CENTERCENTER
Text="System"

[TabStyle]
Meter=Shape
X=(484 * #SettingsScale#)
Y=(18 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(80 * #SettingsScale#),(40 * #SettingsScale#),(Min(20, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiAccent# | StrokeWidth 0

[TabStyleText]
Meter=String
MeterStyle=UiText
X=(524 * #SettingsScale#)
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
@includePreview=#@#Settings\Rings\Preview-Visualizer-#Selection#.inc

;------------------------------ Fill -----------------------------

[LabelFill]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(273 * #SettingsScale#)
Text="Fill"

[SegFillTrack]
Meter=Shape
X=(404 * #SettingsScale#)
Y=(255 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(332 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#

[SegFill1]
Meter=Shape
X=(406 * #SettingsScale#)
Y=(257 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(68 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables FillType "Solid" "#@#Visualizer\Settings\VariablesUser.user.inc"][!Refresh "#ROOTCONFIG#\Visualizer"][!Refresh]
ToolTipType=1
ToolTipText="The Main Color."

[SegFill1Text]
Meter=String
MeterStyle=UiText
X=(440 * #SettingsScale#)
Y=(273 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Solid"

[SegFill2]
Meter=Shape
X=(474 * #SettingsScale#)
Y=(257 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(92 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables FillType "Gradient" "#@#Visualizer\Settings\VariablesUser.user.inc"][!Refresh "#ROOTCONFIG#\Visualizer"][!Refresh]
ToolTipType=1
ToolTipText="The three gradient colors, bottom to top. The Spectrogram uses them from quiet to loud."

[SegFill2Text]
Meter=String
MeterStyle=UiText
X=(520 * #SettingsScale#)
Y=(273 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Gradient"

[SegFill3]
Meter=Shape
X=(566 * #SettingsScale#)
Y=(257 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(84 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables FillType "Picture" "#@#Visualizer\Settings\VariablesUser.user.inc"][!Refresh "#ROOTCONFIG#\Visualizer"][!Refresh]
ToolTipType=1
ToolTipText="A picture shows through the bars. Spectrum and Peaks only."

[SegFill3Text]
Meter=String
MeterStyle=UiText
X=(608 * #SettingsScale#)
Y=(273 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Picture"

[SegFill4]
Meter=Shape
X=(650 * #SettingsScale#)
Y=(257 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(84 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables FillType "Classic" "#@#Visualizer\Settings\VariablesUser.user.inc"][!Refresh "#ROOTCONFIG#\Visualizer"][!Refresh]
ToolTipType=1
ToolTipText="A rainbow, blue for quiet to red for loud."

[SegFill4Text]
Meter=String
MeterStyle=UiText
X=(692 * #SettingsScale#)
Y=(273 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Classic"

;--------------------------- Background --------------------------

[LabelBack]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(319 * #SettingsScale#)
Text="Background"

[SegBackTrack]
Meter=Shape
X=(521 * #SettingsScale#)
Y=(301 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(215 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#

[SegBack1]
Meter=Shape
X=(523 * #SettingsScale#)
Y=(303 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(59 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables BGType "None" "#@#Visualizer\Settings\VariablesUser.user.inc"][!Refresh "#ROOTCONFIG#\Visualizer"][!Refresh]
ToolTipType=1
ToolTipText="Nothing behind the Visualizer."

[SegBack1Text]
Meter=String
MeterStyle=UiText
X=(552.5 * #SettingsScale#)
Y=(319 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="None"

[SegBack2]
Meter=Shape
X=(582 * #SettingsScale#)
Y=(303 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(68 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables BGType "Color" "#@#Visualizer\Settings\VariablesUser.user.inc"][!Refresh "#ROOTCONFIG#\Visualizer"][!Refresh]
ToolTipType=1
ToolTipText="One color behind the Visualizer, at the Opacity you set."

[SegBack2Text]
Meter=String
MeterStyle=UiText
X=(616 * #SettingsScale#)
Y=(319 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Solid"

[SegBack3]
Meter=Shape
X=(650 * #SettingsScale#)
Y=(303 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(84 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables BGType "Image" "#@#Visualizer\Settings\VariablesUser.user.inc"][!Refresh "#ROOTCONFIG#\Visualizer"][!Refresh]
ToolTipType=1
ToolTipText="A picture behind the Visualizer, at the Opacity you set."

[SegBack3Text]
Meter=String
MeterStyle=UiText
X=(692 * #SettingsScale#)
Y=(319 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Picture"

;----- Picture: which one, the arrows, Browse and the folder -----

[LabelPicture]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(365 * #SettingsScale#)
Text="Picture"

[PicTargetBG]
Meter=Shape
X=(300 * #SettingsScale#)
Y=(349 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(58 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
Group=PicSwitch
Hidden=1
LeftMouseUpAction=[!CommandMeasure BGPicker "Target('BG')"]
ToolTipType=1
ToolTipText="Edit the background picture. Both the background and the fill use a picture."

[PicTargetBGText]
Meter=String
MeterStyle=UiText
X=(329 * #SettingsScale#)
Y=(365 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Back"
Group=PicSwitch
Hidden=1

[PicTargetFill]
Meter=Shape
X=(360 * #SettingsScale#)
Y=(349 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(48 * #SettingsScale#),(32 * #SettingsScale#),(Min(16, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color 0,0,0,1 | StrokeWidth 0
Group=PicSwitch
Hidden=1
LeftMouseUpAction=[!CommandMeasure BGPicker "Target('Fill')"]
ToolTipType=1
ToolTipText="Edit the picture the bars show. Both the background and the fill use a picture."

[PicTargetFillText]
Meter=String
MeterStyle=UiText
X=(384 * #SettingsScale#)
Y=(365 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Fill"
Group=PicSwitch
Hidden=1

[BGListCmd]
Measure=Plugin
Plugin=RunCommand
Program=powershell.exe
Parameter=-NoProfile -NonInteractive -Command Get-ChildItem -LiteralPath '#BGFolder#' -File | Where-Object { $_.Extension -match '^[.](png|jpe?g|bmp)$' } | Sort-Object Name | ForEach-Object { $_.Name }
State=Hide
OutputType=UTF8
Timeout=10000
FinishAction=[!CommandMeasure BGPicker "SetList()"]

[BGBrowseCmd]
Measure=Plugin
Plugin=RunCommand
Program=powershell.exe
Parameter=-NoProfile -STA -Command Add-Type -AssemblyName System.Windows.Forms; $f = New-Object System.Windows.Forms.Form -Property @{TopMost = $true}; $d = New-Object System.Windows.Forms.OpenFileDialog; $d.Title = 'Pick a Visualizer background picture'; $d.Filter = 'Pictures|*.png;*.jpg;*.jpeg;*.bmp'; $d.InitialDirectory = '#BGFolder#'; if ($d.ShowDialog($f) -eq 'OK') { $d.FileName }
State=Hide
OutputType=UTF8
FinishAction=[!CommandMeasure BGPicker "Browsed()"]

[BGPicker] ;Steps through the folder, handles Browse, shows the preview and name, dims options not in use
Measure=Script
ScriptFile=#@#Visualizer\Scripts\BGPicker.lua
UpdateDivider=-1

[BGPrev]
Meter=Shape
X=(416 * #SettingsScale#)
Y=(349 * #SettingsScale#)
Shape=#UiDot16_16_15# | Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!CommandMeasure BGPicker "Step(-1)"]
ToolTipType=1
ToolTipText="Previous picture in the Backgrounds folder"
Hex16_16_15=(16 * #SettingsScale#),(-0.8 * #SettingsScale#) | LineTo (30.55 * #SettingsScale#),(7.6 * #SettingsScale#) | LineTo (30.55 * #SettingsScale#),(24.4 * #SettingsScale#) | LineTo (16 * #SettingsScale#),(32.8 * #SettingsScale#) | LineTo (1.45 * #SettingsScale#),(24.4 * #SettingsScale#) | LineTo (1.45 * #SettingsScale#),(7.6 * #SettingsScale#) | ClosePath 1

[BGPrevIcon]
Meter=Image
ImageName=#UiImages#left.png
ImageTint=#UiText#
X=(424 * #SettingsScale#)
Y=(357 * #SettingsScale#)
W=(16 * #SettingsScale#)
H=(16 * #SettingsScale#)

[BGNext]
Meter=Shape
X=(516 * #SettingsScale#)
Y=(349 * #SettingsScale#)
Shape=#UiDot16_16_15# | Fill Color 0,0,0,1 | StrokeWidth 0
LeftMouseUpAction=[!CommandMeasure BGPicker "Step(1)"]
ToolTipType=1
ToolTipText="Next picture in the Backgrounds folder"
Hex16_16_15=(16 * #SettingsScale#),(-0.8 * #SettingsScale#) | LineTo (30.55 * #SettingsScale#),(7.6 * #SettingsScale#) | LineTo (30.55 * #SettingsScale#),(24.4 * #SettingsScale#) | LineTo (16 * #SettingsScale#),(32.8 * #SettingsScale#) | LineTo (1.45 * #SettingsScale#),(24.4 * #SettingsScale#) | LineTo (1.45 * #SettingsScale#),(7.6 * #SettingsScale#) | ClosePath 1

[BGNextIcon]
Meter=Image
ImageName=#UiImages#right.png
ImageTint=#UiText#
X=(524 * #SettingsScale#)
Y=(357 * #SettingsScale#)
W=(16 * #SettingsScale#)
H=(16 * #SettingsScale#)

[BGPreview]
Meter=Image
ImageName=#BGImage#
PreserveAspectRatio=2
X=(450 * #SettingsScale#)
Y=(347 * #SettingsScale#)
W=(64 * #SettingsScale#)
H=(36 * #SettingsScale#)
LeftMouseUpAction=[!CommandMeasure BGBrowseCmd "Run"]
ToolTipType=1
ToolTipText="The picture in use. Click to browse for another."

[BGBrowse]
Meter=Shape
X=(556 * #SettingsScale#)
Y=(347 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(96 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!CommandMeasure BGBrowseCmd "Run"]
ToolTipType=1
ToolTipText="Pick a picture from anywhere on your PC."

[BGBrowseText]
Meter=String
MeterStyle=UiText
X=(604 * #SettingsScale#)
Y=(365 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Browse..."

[BGOpenFolder]
Meter=Shape
X=(658 * #SettingsScale#)
Y=(347 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(78 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=["#BGFolder#"]
ToolTipType=1
ToolTipText="Open the Backgrounds folder. Pictures you add there show up with the arrows."

[BGOpenFolderText]
Meter=String
MeterStyle=UiText
X=(697 * #SettingsScale#)
Y=(365 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Folder"

;---------------------------- Opacity ----------------------------

[LabelOpacity]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(411 * #SettingsScale#)
Text="Opacity"

[UnitBGOpacity]
Meter=String
MeterStyle=UiText
X=(533.03 * #SettingsScale#)
Y=(411 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
FontColor=#UiDim#
StringAlign=RIGHTCENTER
Text="Back %"

[BoxBGOpacity]
Meter=Shape
X=(543.03 * #SettingsScale#)
Y=(393 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(62 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!TextEdit:Focus InputBGOpacity]

[InputBGOpacity]
Meter=TextEdit
MeterStyle=UiInput
X=(574.03 * #SettingsScale#)
Y=(401 * #SettingsScale#)
W=(42 * #SettingsScale#)
InitialText=#BGOpacity#
InputFilter=Decimal
OnSubmitAction=[!WriteKeyValue Variables BGOpacity "[$Input]" "#@#Visualizer\Settings\VariablesUser.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\Visualizer"]
OnDismissAction=[!TextEdit:Reset InputBGOpacity]
ToolTipType=1
ToolTipText="How solid the background color or picture is: 0 is clear, 100 is solid. Press Enter to save, or click away to cancel."

[UnitAlphaUser]
Meter=String
MeterStyle=UiText
X=(664 * #SettingsScale#)
Y=(411 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
FontColor=#UiDim#
StringAlign=RIGHTCENTER
Text="Bars %"

[BoxAlphaUser]
Meter=Shape
X=(674 * #SettingsScale#)
Y=(393 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(62 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!TextEdit:Focus InputAlphaUser]

[InputAlphaUser]
Meter=TextEdit
MeterStyle=UiInput
X=(705 * #SettingsScale#)
Y=(401 * #SettingsScale#)
W=(42 * #SettingsScale#)
InitialText=#AlphaUser#
InputFilter=Decimal
OnSubmitAction=[!WriteKeyValue Variables AlphaUser "[$Input]" "#@#Visualizer\Settings\VariablesUser.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\Visualizer"]
OnDismissAction=[!TextEdit:Reset InputAlphaUser]
ToolTipType=1
ToolTipText="How solid the reflection and the Wave are. Press Enter to save, or click away to cancel."

;---------------------------- Bar size ---------------------------

[LabelBar]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(457 * #SettingsScale#)
Text="Bar size"

[UnitBarWidth]
Meter=String
MeterStyle=UiText
X=(459.36 * #SettingsScale#)
Y=(457 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
FontColor=#UiDim#
StringAlign=RIGHTCENTER
Text="W"

[BoxBarWidth]
Meter=Shape
X=(469.36 * #SettingsScale#)
Y=(439 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(62 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!TextEdit:Focus InputBarWidth]

[InputBarWidth]
Meter=TextEdit
MeterStyle=UiInput
X=(500.36 * #SettingsScale#)
Y=(447 * #SettingsScale#)
W=(42 * #SettingsScale#)
InitialText=#BarWidth#
InputFilter=Decimal
OnSubmitAction=[!WriteKeyValue Variables BarWidth "[$Input]" "#@#Visualizer\Settings\VariablesUser.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\Visualizer"]
OnDismissAction=[!TextEdit:Reset InputBarWidth]
ToolTipType=1
ToolTipText="Width of each bar. Press Enter to save, or click away to cancel."

[UnitBarHeight]
Meter=String
MeterStyle=UiText
X=(554.52 * #SettingsScale#)
Y=(457 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
FontColor=#UiDim#
StringAlign=RIGHTCENTER
Text="H"

[BoxBarHeight]
Meter=Shape
X=(564.52 * #SettingsScale#)
Y=(439 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(62 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!TextEdit:Focus InputBarHeight]

[InputBarHeight]
Meter=TextEdit
MeterStyle=UiInput
X=(595.52 * #SettingsScale#)
Y=(447 * #SettingsScale#)
W=(42 * #SettingsScale#)
InitialText=#BarHeight#
InputFilter=Decimal
OnSubmitAction=[!WriteKeyValue Variables BarHeight "[$Input]" "#@#Visualizer\Settings\VariablesUser.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\Visualizer"]
OnDismissAction=[!TextEdit:Reset InputBarHeight]
ToolTipType=1
ToolTipText="Height of the Visualizer. Press Enter to save, or click away to cancel."

[UnitBarSpacingX]
Meter=String
MeterStyle=UiText
X=(664 * #SettingsScale#)
Y=(457 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
FontColor=#UiDim#
StringAlign=RIGHTCENTER
Text="Gap"

[BoxBarSpacingX]
Meter=Shape
X=(674 * #SettingsScale#)
Y=(439 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(62 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!TextEdit:Focus InputBarSpacingX]

[InputBarSpacingX]
Meter=TextEdit
MeterStyle=UiInput
X=(705 * #SettingsScale#)
Y=(447 * #SettingsScale#)
W=(42 * #SettingsScale#)
InitialText=#BarSpacingX#
InputFilter=Decimal
OnSubmitAction=[!WriteKeyValue Variables BarSpacingX "[$Input]" "#@#Visualizer\Settings\VariablesUser.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\Visualizer"]
OnDismissAction=[!TextEdit:Reset InputBarSpacingX]
ToolTipType=1
ToolTipText="Gap between bars. Press Enter to save, or click away to cancel."

;-------- Reflection: on or off, and how much of it shows --------

[LabelReflection]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(503 * #SettingsScale#)
Text="Reflection"

[ReflectionOn]
Meter=Shape
Hidden=(1 - #Reflection#)
X=(686 * #SettingsScale#)
Y=(489 * #SettingsScale#)
Shape=Rectangle 0,0,(50 * #SettingsScale#),(28 * #SettingsScale#),(Min(14, #UiRound#) * #SettingsScale#) | Fill Color #UiAccent# | StrokeWidth 0
Shape2=#UiDot36_14_11# | Fill Color 255,255,255 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables Reflection "0" "#@#Visualizer\Settings\VariablesUser.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\Visualizer"]
ToolTipType=1
ToolTipText="Show the mirror image under Spectrum and Peaks. Click to turn it on or off."
Hex36_14_11=(36 * #SettingsScale#),(1.7 * #SettingsScale#) | LineTo (46.65 * #SettingsScale#),(7.85 * #SettingsScale#) | LineTo (46.65 * #SettingsScale#),(20.15 * #SettingsScale#) | LineTo (36 * #SettingsScale#),(26.3 * #SettingsScale#) | LineTo (25.35 * #SettingsScale#),(20.15 * #SettingsScale#) | LineTo (25.35 * #SettingsScale#),(7.85 * #SettingsScale#) | ClosePath 1

[ReflectionOff]
Meter=Shape
Hidden=#Reflection#
X=(686 * #SettingsScale#)
Y=(489 * #SettingsScale#)
Shape=Rectangle 0,0,(50 * #SettingsScale#),(28 * #SettingsScale#),(Min(14, #UiRound#) * #SettingsScale#) | Fill Color #UiTrack# | StrokeWidth 0
Shape2=#UiDot14_14_11# | Fill Color 255,255,255 | StrokeWidth 0
LeftMouseUpAction=[!WriteKeyValue Variables Reflection "1" "#@#Visualizer\Settings\VariablesUser.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\Visualizer"]
ToolTipType=1
ToolTipText="Show the mirror image under Spectrum and Peaks. Click to turn it on or off."
Hex14_14_11=(14 * #SettingsScale#),(1.7 * #SettingsScale#) | LineTo (24.65 * #SettingsScale#),(7.85 * #SettingsScale#) | LineTo (24.65 * #SettingsScale#),(20.15 * #SettingsScale#) | LineTo (14 * #SettingsScale#),(26.3 * #SettingsScale#) | LineTo (3.35 * #SettingsScale#),(20.15 * #SettingsScale#) | LineTo (3.35 * #SettingsScale#),(7.85 * #SettingsScale#) | ClosePath 1

[UnitPercentBottom]
Meter=String
MeterStyle=UiText
X=(600 * #SettingsScale#)
Y=(503 * #SettingsScale#)
FontSize=(10.5 * #SettingsScale#)
FontColor=#UiDim#
StringAlign=RIGHTCENTER
Text="Shows %"

[BoxPercentBottom]
Meter=Shape
X=(610 * #SettingsScale#)
Y=(485 * #SettingsScale#)
Shape=Rectangle 0.5,0.5,(62 * #SettingsScale#),(36 * #SettingsScale#),(Min(18, #UiRound#) * #SettingsScale#) | Extend Look
Look=Fill Color #UiField# | StrokeWidth 1 | Stroke Color #UiBorder#
LeftMouseUpAction=[!TextEdit:Focus InputPercentBottom]

[InputPercentBottom]
Meter=TextEdit
MeterStyle=UiInput
X=(641 * #SettingsScale#)
Y=(493 * #SettingsScale#)
W=(42 * #SettingsScale#)
InitialText=#PercentBottom#
InputFilter=Decimal
OnSubmitAction=[!WriteKeyValue Variables PercentBottom "[$Input]" "#@#Visualizer\Settings\VariablesUser.user.inc"][!Refresh][!Refresh "#ROOTCONFIG#\Visualizer"]
OnDismissAction=[!TextEdit:Reset InputPercentBottom]
ToolTipType=1
ToolTipText="How much of the reflection shows. Press Enter to save, or click away to cancel."

;-------------------------- Bars colors --------------------------

[LabelBarsColors]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(557 * #SettingsScale#)
Text="Bars"

[SwatchBarColor]
Meter=Shape
X=(309 * #SettingsScale#)
Y=(537 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #BarColor#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('BarColor')"]
ToolTipType=1
ToolTipText="The bars and the Peaks area with the Solid fill, and the Wave."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchBarColorText]
Meter=String
MeterStyle=UiText
X=(329 * #SettingsScale#)
Y=(584 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Main"

[SwatchGradientTop]
Meter=Shape
X=(367 * #SettingsScale#)
Y=(537 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #GradientTop#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('GradientTop')"]
ToolTipType=1
ToolTipText="Top of the Gradient fill (loudest, on the Spectrogram)."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchGradientTopText]
Meter=String
MeterStyle=UiText
X=(387 * #SettingsScale#)
Y=(584 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Top"

[SwatchGradientMiddle]
Meter=Shape
X=(425 * #SettingsScale#)
Y=(537 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #GradientMiddle#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('GradientMiddle')"]
ToolTipType=1
ToolTipText="Middle of the Gradient fill."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchGradientMiddleText]
Meter=String
MeterStyle=UiText
X=(445 * #SettingsScale#)
Y=(584 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Middle"

[SwatchGradientBottom]
Meter=Shape
X=(483 * #SettingsScale#)
Y=(537 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #GradientBottom#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('GradientBottom')"]
ToolTipType=1
ToolTipText="Bottom of the Gradient fill (quietest, on the Spectrogram)."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchGradientBottomText]
Meter=String
MeterStyle=UiText
X=(503 * #SettingsScale#)
Y=(584 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Bottom"

[SwatchStrokeColor]
Meter=Shape
X=(541 * #SettingsScale#)
Y=(537 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #StrokeColor#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('StrokeColor')"]
ToolTipType=1
ToolTipText="The line along the top of the Peaks style, and the settings gear."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchStrokeColorText]
Meter=String
MeterStyle=UiText
X=(561 * #SettingsScale#)
Y=(584 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Peaks"

;-------------------------- Other colors -------------------------

[LabelOtherColors]
Meter=String
MeterStyle=UiText
X=(238 * #SettingsScale#)
Y=(619 * #SettingsScale#)
Text="Other"

[SwatchBGColorRGB]
Meter=Shape
X=(309 * #SettingsScale#)
Y=(599 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #BGColorRGB#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('BGColorRGB')"]
ToolTipType=1
ToolTipText="The background color, when the Background is Solid."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchBGColorRGBText]
Meter=String
MeterStyle=UiText
X=(329 * #SettingsScale#)
Y=(646 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Back"

[SwatchReflectionColor]
Meter=Shape
X=(367 * #SettingsScale#)
Y=(599 * #SettingsScale#)
Shape=#UiDot20_20_18# | Fill Color 0,0,0,1 | Extend Ring
Shape2=#UiDot20_20_13# | StrokeWidth 1 | Stroke Color #UiBorder# | Extend Dot
Ring=StrokeWidth 0
Dot=Fill Color #ReflectionColor#
DynamicVariables=1
LeftMouseUpAction=[!CommandMeasure SettingsPage "Select('ReflectionColor')"]
ToolTipType=1
ToolTipText="The reflection's color, with the Solid and Picture fills."
Hex20_20_18=(20 * #SettingsScale#),(-0.2 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(9.9 * #SettingsScale#) | LineTo (37.49 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(40.2 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(30.1 * #SettingsScale#) | LineTo (2.51 * #SettingsScale#),(9.9 * #SettingsScale#) | ClosePath 1
Hex20_20_13=(20 * #SettingsScale#),(5.4 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(12.7 * #SettingsScale#) | LineTo (32.64 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (20 * #SettingsScale#),(34.6 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(27.3 * #SettingsScale#) | LineTo (7.36 * #SettingsScale#),(12.7 * #SettingsScale#) | ClosePath 1

[SwatchReflectionColorText]
Meter=String
MeterStyle=UiText
X=(387 * #SettingsScale#)
Y=(646 * #SettingsScale#)
FontSize=(9.38 * #SettingsScale#)
StringAlign=CENTERCENTER
Text="Mirror"

; Washes over options that are not in use (BGPicker.lua shows them) 

[OffPicture]
Meter=Shape
Group=Off
X=(232 * #SettingsScale#)
Y=(343 * #SettingsScale#)
Shape=Rectangle 0,0,(512 * #SettingsScale#),(44 * #SettingsScale#),(6 * #SettingsScale#) | Fill Color #UiWindow#,185 | StrokeWidth 0
Hidden=1
LeftMouseUpAction=[!Redraw]
ToolTipType=1
ToolTipText="Not in use. Set the background Type to Picture, or Fill to Picture (Spectrum and Peaks), to use a picture."

[OffOpacity]
Meter=Shape
Group=Off
X=(470 * #SettingsScale#)
Y=(389 * #SettingsScale#)
Shape=Rectangle 0,0,(140 * #SettingsScale#),(44 * #SettingsScale#),(6 * #SettingsScale#) | Fill Color #UiWindow#,185 | StrokeWidth 0
Hidden=1
LeftMouseUpAction=[!Redraw]
ToolTipType=1
ToolTipText="Not in use. Pick a background Type first."

[OffFill]
Meter=Shape
Group=Off
X=(232 * #SettingsScale#)
Y=(251 * #SettingsScale#)
Shape=Rectangle 0,0,(512 * #SettingsScale#),(44 * #SettingsScale#),(6 * #SettingsScale#) | Fill Color #UiWindow#,185 | StrokeWidth 0
Hidden=1
LeftMouseUpAction=[!Redraw]
ToolTipType=1
ToolTipText="The Wave always uses the Main Color."

[OffReflection]
Meter=Shape
Group=Off
X=(232 * #SettingsScale#)
Y=(481 * #SettingsScale#)
Shape=Rectangle 0,0,(512 * #SettingsScale#),(44 * #SettingsScale#),(6 * #SettingsScale#) | Fill Color #UiWindow#,185 | StrokeWidth 0
Hidden=1
LeftMouseUpAction=[!Redraw]
ToolTipType=1
ToolTipText="Only Spectrum and Peaks have a reflection."

[OffGradientTop]
Meter=Shape
Group=Off
X=(358 * #SettingsScale#)
Y=(535 * #SettingsScale#)
Shape=Rectangle 0,0,(58 * #SettingsScale#),(60 * #SettingsScale#),(6 * #SettingsScale#) | Fill Color #UiWindow#,185 | StrokeWidth 0
Hidden=1
LeftMouseUpAction=[!Redraw]
ToolTipType=1
ToolTipText="Not in use. Set Fill to Gradient."

[OffGradientMiddle]
Meter=Shape
Group=Off
X=(416 * #SettingsScale#)
Y=(535 * #SettingsScale#)
Shape=Rectangle 0,0,(58 * #SettingsScale#),(60 * #SettingsScale#),(6 * #SettingsScale#) | Fill Color #UiWindow#,185 | StrokeWidth 0
Hidden=1
LeftMouseUpAction=[!Redraw]
ToolTipType=1
ToolTipText="Not in use. Set Fill to Gradient."

[OffGradientBottom]
Meter=Shape
Group=Off
X=(474 * #SettingsScale#)
Y=(535 * #SettingsScale#)
Shape=Rectangle 0,0,(58 * #SettingsScale#),(60 * #SettingsScale#),(6 * #SettingsScale#) | Fill Color #UiWindow#,185 | StrokeWidth 0
Hidden=1
LeftMouseUpAction=[!Redraw]
ToolTipType=1
ToolTipText="Not in use. Set Fill to Gradient."

[OffPeakLine]
Meter=Shape
Group=Off
X=(532 * #SettingsScale#)
Y=(535 * #SettingsScale#)
Shape=Rectangle 0,0,(58 * #SettingsScale#),(60 * #SettingsScale#),(6 * #SettingsScale#) | Fill Color #UiWindow#,185 | StrokeWidth 0
Hidden=1
LeftMouseUpAction=[!Redraw]
ToolTipType=1
ToolTipText="Only the Peaks style draws a line. Pick Peaks on the System tab to use it."

[OffSolidColor]
Meter=Shape
Group=Off
X=(300 * #SettingsScale#)
Y=(597 * #SettingsScale#)
Shape=Rectangle 0,0,(58 * #SettingsScale#),(60 * #SettingsScale#),(6 * #SettingsScale#) | Fill Color #UiWindow#,185 | StrokeWidth 0
Hidden=1
LeftMouseUpAction=[!Redraw]
ToolTipType=1
ToolTipText="Not in use. Set the background Type to Solid Color."

;------------------------ The page script ------------------------

; Choice: control|variable|values. Color: variable|name|skins to refresh|file|Auto kind.
[SettingsPage]
Measure=Script
ScriptFile=#@#Scripts\SettingsPage.lua
UpdateDivider=-1
Choice1=Fill|FillType|Solid|Gradient|Picture|Classic
Choice2=Back|BGType|None|Color|Image
PickName=UiPickVisualizer
Color1=BarColor|Main color|V|Visualizer\Settings\VariablesUser.user.inc|
Color2=GradientTop|Gradient top|V|Visualizer\Settings\VariablesUser.user.inc|
Color3=GradientMiddle|Gradient middle|V|Visualizer\Settings\VariablesUser.user.inc|
Color4=GradientBottom|Gradient bottom|V|Visualizer\Settings\VariablesUser.user.inc|
Color5=StrokeColor|Peak line|V|Visualizer\Settings\VariablesUser.user.inc|
Color6=BGColorRGB|Background|V|Visualizer\Settings\VariablesUser.user.inc|
Color7=ReflectionColor|Reflection|V|Visualizer\Settings\VariablesUser.user.inc|bars
RefreshV=Visualizer

;-------------------------- Color editor -------------------------

[PageColorEditor]
@includeColorEditor=#@#Settings\Rings\ColorEditor.inc

;------------------------ Restore defaults -----------------------

[ResetVisualizer]
Measure=Script
ScriptFile=#@#Scripts\ResetUserFiles.lua
Files=Visualizer\Settings\VariablesUser.user.inc
UpdateDivider=-1
