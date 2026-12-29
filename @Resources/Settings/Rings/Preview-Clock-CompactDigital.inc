;=================================================================
;------------ Settings preview: Clock, CompactDigital ------------
;=================================================================
; Live, in your colors: a copy of Clock\Styles\CompactDigital.inc, without its buttons.
; If you change how the real skins look, change this too.

[MeasureAmPm]
Measure=Time
Format=#AMPMCompact#

[MeasureDate]
Measure=Time
Format=#DateCompact#

[MeasureTime]
Measure=Time
Format=#TimeCompact#

[MeasureBlink]
Measure=Calc
Formula=Counter % 4 = 2 ? 200 : 0

[MeasureSeconds]
Measure=Time
Format=#SecondCompact#

[MeasureDateAnalog]
Measure=Time
Format=%d

[MeasureDayAnalog]
Measure=Time
Format=%a

[MeasureSecond]
Measure=Time
Format=%#S

[MeasureSecondAngle]
Measure=Calc
Formula=(MeasureSecond * 6)

[MeasureMinute]
Measure=Time
Format=%#M

[MeasureMinuteAngle]
Measure=Calc
Formula=(MeasureMinute * 6) + (MeasureSecond / 60 * 6)

[MeasureHour]
Measure=Time
Format=%#I

[MeasureHourAngle]
Measure=Calc
Formula=(MeasureHour * 30) + (MeasureMinute / 60 * 30) + (MeasureSecond / 3600 * 30)

[Measure24Hour]
Measure=Time
Format=%#H

[Measure24HourAngle]
Measure=Calc
Formula=(Measure24Hour * 15) + (MeasureMinute / 60 * 15)

[MeasureRotate]
Measure=Calc
Formula=(Measure24HourAngle % 360) + 1
MaxValue=360
MinValue=0

[CompactDigitalPrevBG]
Meter=Shape
X=((421 * #SettingsScale#) + (2 * 1.9 * #SettingsScale#))
Y=((97 * #SettingsScale#) + (1 * 1.9 * #SettingsScale#))
Shape=Rectangle 0,0,(235 * 1.9 * #SettingsScale#),(60 * 1.9 * #SettingsScale#),(8 * 1.9 * #SettingsScale#) | Fill Color #AnalogPrimaryColor#,#BGAlpha# | StrokeWidth (2 * 1.9 * #SettingsScale#) | Stroke Color #AnalogSecondaryColor#,50

[CompactDigitalPrevHour]
Meter=String
MeterStyle=stringstyleTime
MeasureName=MeasureTime
StringAlign=CENTERTOP
FontSize=([#FontTimeSize[#FontKeyCompactDigital]] * 1.9 * #SettingsScale#)
InlineSetting=CharacterSpacing | ([#FontTimeSpaceL[#FontKeyCompactDigital]] * 1.9 * #SettingsScale#) | ([#FontTimeSpaceR[#FontKeyCompactDigital]] * 1.9 * #SettingsScale#)
X=(((421 + #ClockTextX# * 1.9) * #SettingsScale#) + ([#FontTimeX[#FontKeyCompactDigital]] * 1.9 * #SettingsScale#))
Y=(((97 + #ClockTextY# * 1.9) * #SettingsScale#) + (([#FontTimeY[#FontKeyCompactDigital]] - 1) * 1.9 * #SettingsScale#))
Text="%1"
FontFace=[#FontFaceCompactDigital]
DynamicVariables=1

[CompactDigitalPrevBlink]
Meter=String
MeterStyle=stringstyleTime
FontColor=#FontColorTime#,[MeasureBlink]
FontEffectColor=#FontEffectColorTime#,[MeasureBlink]
StringAlign=CENTERTOP
FontSize=([#FontTimeSize[#FontKeyCompactDigital]] * 1.9 * #SettingsScale#)
InlineSetting=CharacterSpacing | 0 | 0
X=(((421 + #ClockTextX# * 1.9) * #SettingsScale#) + ([#FontBlinkX[#FontKeyCompactDigital]] * 1.9 * #SettingsScale#))
Y=(((97 + #ClockTextY# * 1.9) * #SettingsScale#) + (([#FontBlinkY[#FontKeyCompactDigital]] - 1) * 1.9 * #SettingsScale#))
Text=":"
FontFace=[#FontFaceCompactDigital]
DynamicVariables=1

[CompactDigitalPrevSeconds]
Meter=String
MeterStyle=stringstyleSeconds
MeasureName=MeasureSeconds
StringAlign=LEFTTOP
FontSize=([#FontSecSize[#FontKeyCompactDigital]] * 1.9 * #SettingsScale#)
StringStyle=[#FontSecStyle[#FontKeyCompactDigital]]
InlineSetting=CharacterSpacing | (1 * 1.9 * #SettingsScale#) | (2.5 * 1.9 * #SettingsScale#)
X=(((421 + #ClockTextX# * 1.9) * #SettingsScale#) + ([#FontSecX[#FontKeyCompactDigital]] * 1.9 * #SettingsScale#))
Y=(((97 + #ClockTextY# * 1.9) * #SettingsScale#) + (([#FontSecY[#FontKeyCompactDigital]] - 1) * 1.9 * #SettingsScale#))
Text="%1"
FontFace=[#FontFaceCompactDigital]
DynamicVariables=1

[CompactDigitalPrevAmPm]
Meter=String
MeterStyle=stringstyleSeconds
MeasureName=MeasureAmPm
StringAlign=LEFTTOP
FontSize=([#FontSecSize[#FontKeyCompactDigital]] * 1.9 * #SettingsScale#)
StringStyle=[#FontSecStyle[#FontKeyCompactDigital]]
InlineSetting=CharacterSpacing | (1 * 1.9 * #SettingsScale#) | (1 * 1.9 * #SettingsScale#)
X=(((421 + #ClockTextX# * 1.9) * #SettingsScale#) + ([#FontSecX[#FontKeyCompactDigital]] * 1.9 * #SettingsScale#))
Y=(((97 + #ClockTextY# * 1.9) * #SettingsScale#) + (([#FontAmPmY[#FontKeyCompactDigital]] - 1) * 1.9 * #SettingsScale#))
Text="%1"
UpdateDivider=60
FontFace=[#FontTextFace[#FontKeyCompactDigital]]
DynamicVariables=1

[MeasureDateCompactDigital] ;The date in the format that fits this layout's font
Measure=Time
Format=[#FontDateFmt[#FontKeyCompactDigital]]
DynamicVariables=1

[CompactDigitalPrevDate]
Meter=String
MeterStyle=stringstyleDate
MeasureName=MeasureDateCompactDigital
StringAlign=CENTERBOTTOM
FontSize=([#FontDateSize[#FontKeyCompactDigital]] * 1.9 * #SettingsScale#)
W=(235 * 1.9 * #SettingsScale#)
X=(((421 + #ClockTextX# * 1.9) * #SettingsScale#) + (117.5 * 1.9 * #SettingsScale#))
Y=(((97 + #ClockTextY# * 1.9) * #SettingsScale#) + (([#FontDateY[#FontKeyCompactDigital]] - 1) * 1.9 * #SettingsScale#))
Text="%1"
UpdateDivider=60
FontFace=[#FontTextFace[#FontKeyCompactDigital]]
DynamicVariables=1

[CompactDigitalPrevGear]
Meter=Image
ImageName=#@#Clock\Icon\Gears.png
GrayScale=1
ImageTint=#AnalogSecondaryColor#
X=((421 * #SettingsScale#) + (220 * 1.9 * #SettingsScale#))
Y=((97 * #SettingsScale#) + (44 * 1.9 * #SettingsScale#))
W=(14 * 1.9 * #SettingsScale#)
DynamicVariables=1
