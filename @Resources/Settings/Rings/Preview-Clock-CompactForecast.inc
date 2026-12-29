;=================================================================
;------------ Settings preview: Clock, CompactForecast -----------
;=================================================================
; Live, in your colors. A copy of Clock\Styles\CompactForecast.inc, without its buttons.

[Variables]
PvIconWeather=32
PvIconMeteocons=clear-day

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

[CompactForecastPrevBG]
Meter=Shape
X=((421 * #SettingsScale#) + (2 * 1.9 * #SettingsScale#))
Y=((97 * #SettingsScale#) + (1 * 1.9 * #SettingsScale#))
Shape=Rectangle 0,0,(235 * 1.9 * #SettingsScale#),(60 * 1.9 * #SettingsScale#),(8 * 1.9 * #SettingsScale#) | Fill Color #AnalogPrimaryColor#,#BGAlpha# | StrokeWidth (2 * 1.9 * #SettingsScale#) | Stroke Color #AnalogSecondaryColor#,50

[CompactForecastPrevIcon] ;Today's weather sits behind the time
Meter=Image
ImageName=#@#Clock\Icon\#WeatherIcons#\[#PvIcon[#WeatherIcons]].png
ImageAlpha=100
DynamicVariables=1
X=((421 * #SettingsScale#) + (89.5 * 1.9 * #SettingsScale#))
Y=((97 * #SettingsScale#) + (1 * 1.9 * #SettingsScale#))
W=(60 * 1.9 * #SettingsScale#)
H=(60 * 1.9 * #SettingsScale#)

[CompactForecastPrevHour]
Meter=String
MeterStyle=stringstyleTime
MeasureName=MeasureTime
StringAlign=CENTERTOP
FontSize=([#FontTimeSize[#FontKeyCompactForecast]] * 1.9 * #SettingsScale#)
InlineSetting=CharacterSpacing | ([#FontTimeSpaceL[#FontKeyCompactForecast]] * 1.9 * #SettingsScale#) | ([#FontTimeSpaceR[#FontKeyCompactForecast]] * 1.9 * #SettingsScale#)
X=(((421 + #ClockTextX# * 1.9) * #SettingsScale#) + ([#FontTimeX[#FontKeyCompactForecast]] * 1.9 * #SettingsScale#))
Y=(((97 + #ClockTextY# * 1.9) * #SettingsScale#) + (([#FontTimeY[#FontKeyCompactForecast]] - 1) * 1.9 * #SettingsScale#))
Text="%1"
FontFace=[#FontFaceCompactForecast]
DynamicVariables=1

[CompactForecastPrevBlink]
Meter=String
MeterStyle=stringstyleTime
FontColor=#FontColorTime#,[MeasureBlink]
FontEffectColor=#FontEffectColorTime#,[MeasureBlink]
StringAlign=CENTERTOP
FontSize=([#FontTimeSize[#FontKeyCompactForecast]] * 1.9 * #SettingsScale#)
InlineSetting=CharacterSpacing | 0 | 0
X=(((421 + #ClockTextX# * 1.9) * #SettingsScale#) + ([#FontBlinkX[#FontKeyCompactForecast]] * 1.9 * #SettingsScale#))
Y=(((97 + #ClockTextY# * 1.9) * #SettingsScale#) + (([#FontBlinkY[#FontKeyCompactForecast]] - 1) * 1.9 * #SettingsScale#))
Text=":"
FontFace=[#FontFaceCompactForecast]
DynamicVariables=1

[CompactForecastPrevSeconds]
Meter=String
MeterStyle=stringstyleSeconds
MeasureName=MeasureSeconds
StringAlign=LEFTTOP
FontSize=([#FontSecSize[#FontKeyCompactForecast]] * 1.9 * #SettingsScale#)
StringStyle=[#FontSecStyle[#FontKeyCompactForecast]]
InlineSetting=CharacterSpacing | (1 * 1.9 * #SettingsScale#) | (2.5 * 1.9 * #SettingsScale#)
X=(((421 + #ClockTextX# * 1.9) * #SettingsScale#) + ([#FontSecX[#FontKeyCompactForecast]] * 1.9 * #SettingsScale#))
Y=(((97 + #ClockTextY# * 1.9) * #SettingsScale#) + (([#FontSecY[#FontKeyCompactForecast]] - 1) * 1.9 * #SettingsScale#))
Text="%1"
FontFace=[#FontFaceCompactForecast]
DynamicVariables=1

[CompactForecastPrevAmPm]
Meter=String
MeterStyle=stringstyleSeconds
MeasureName=MeasureAmPm
StringAlign=LEFTTOP
FontSize=([#FontSecSize[#FontKeyCompactForecast]] * 1.9 * #SettingsScale#)
StringStyle=[#FontSecStyle[#FontKeyCompactForecast]]
InlineSetting=CharacterSpacing | (1 * 1.9 * #SettingsScale#) | (1 * 1.9 * #SettingsScale#)
X=(((421 + #ClockTextX# * 1.9) * #SettingsScale#) + ([#FontSecX[#FontKeyCompactForecast]] * 1.9 * #SettingsScale#))
Y=(((97 + #ClockTextY# * 1.9) * #SettingsScale#) + (([#FontAmPmY[#FontKeyCompactForecast]] - 1) * 1.9 * #SettingsScale#))
Text="%1"
UpdateDivider=60
FontFace=[#FontTextFace[#FontKeyCompactForecast]]
DynamicVariables=1

[MeasureDateCompactForecast] ;The date in the format that fits this layout's font
Measure=Time
Format=[#FontDateFmt[#FontKeyCompactForecast]]
DynamicVariables=1

[CompactForecastPrevDate]
Meter=String
MeterStyle=stringstyleDate
MeasureName=MeasureDateCompactForecast
StringAlign=CENTERBOTTOM
FontSize=([#FontDateSize[#FontKeyCompactForecast]] * 1.9 * #SettingsScale#)
W=(235 * 1.9 * #SettingsScale#)
X=(((421 + #ClockTextX# * 1.9) * #SettingsScale#) + (117.5 * 1.9 * #SettingsScale#))
Y=(((97 + #ClockTextY# * 1.9) * #SettingsScale#) + (([#FontDateY[#FontKeyCompactForecast]] - 1) * 1.9 * #SettingsScale#))
Text="%1"
UpdateDivider=60
FontFace=[#FontTextFace[#FontKeyCompactForecast]]
DynamicVariables=1
