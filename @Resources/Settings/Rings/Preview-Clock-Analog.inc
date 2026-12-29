;=================================================================
;---------------- Settings preview: Clock, Analog ----------------
;=================================================================
; Live, in your colors. A copy of Clock\Styles\Analog.inc, without its buttons.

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

[AnalogPrevBG]
Meter=Shape
X=((577 * #SettingsScale#) + (1 * 2.3 * #SettingsScale#))
Y=((86 * #SettingsScale#) + (1 * 2.3 * #SettingsScale#))
Shape=Ellipse (30 * 2.3 * #SettingsScale#),(30 * 2.3 * #SettingsScale#),(30 * 2.3 * #SettingsScale#) | Fill Color #AnalogPrimaryColor#,100 | StrokeWidth (2 * 2.3 * #SettingsScale#) | Stroke Color #AnalogSecondaryColor#,150

[AnalogPrevFace]
Meter=Image
ImageName=#@#Clock\Images\Chronometer-#ModeClock#.png
X=((577 * #SettingsScale#) + (1 * 2.3 * #SettingsScale#))
Y=((86 * #SettingsScale#) + (1 * 2.3 * #SettingsScale#))
W=(60 * 2.3 * #SettingsScale#)
H=(60 * 2.3 * #SettingsScale#)

[AnalogPrevDayDate]
Meter=String
MeterStyle=StringStyleDate
MeasureName=MeasureDayAnalog
MeasureName2=MeasureDateAnalog
FontSize=(9 * 2.3 * #SettingsScale#)
StringAlign=CENTERCENTER
X=((577 * #SettingsScale#) + (30 * 2.3 * #SettingsScale#))
Y=((86 * #SettingsScale#) + (42 * 2.3 * #SettingsScale#))
Text="%1 %2"
ClipString=0
UpdateDivider=60
DynamicVariables=1

[AnalogPrevDayNight] ;The day/night disc: only the top of it shows
Meter=Roundline
X=((577 * #SettingsScale#) + (1 * 2.3 * #SettingsScale#))
Y=((86 * #SettingsScale#) + (1 * 2.3 * #SettingsScale#))
W=(60 * 2.3 * #SettingsScale#)
H=(60 * 2.3 * #SettingsScale#)
LineStart=(3 * 2.3 * #SettingsScale#)
LineLength=(19 * 2.3 * #SettingsScale#)
LineColor=255,255,255,255
Solid=1
StartAngle=#DayNightStartAngle#
RotationAngle=#DayNightRotationAngle#
AntiAlias=1

[AnalogPrevDayNightImage]
Meter=Image
Container=AnalogPrevDayNight
ImageName=#@#Clock\Images\Day-night.png
W=(40 * 2.3 * #SettingsScale#)
H=(40 * 2.3 * #SettingsScale#)
X=(11 * 2.3 * #SettingsScale#)
Y=(11 * 2.3 * #SettingsScale#)
TransformationMatrix=(Cos(Rad([MeasureRotate])));(Sin(Rad([MeasureRotate])));(-Sin(Rad([MeasureRotate])));(Cos(Rad([MeasureRotate])));(([#CURRENTSECTION#:X] + [#CURRENTSECTION#:W] / 2) - ([#CURRENTSECTION#:X] + [#CURRENTSECTION#:W] / 2) * Cos(Rad([MeasureRotate])) + ([#CURRENTSECTION#:Y] + [#CURRENTSECTION#:H] / 2) * Sin(Rad([MeasureRotate])));(([#CURRENTSECTION#:Y] + [#CURRENTSECTION#:H] / 2) - ([#CURRENTSECTION#:X] + [#CURRENTSECTION#:W] / 2) * Sin(Rad([MeasureRotate])) - ([#CURRENTSECTION#:Y] + [#CURRENTSECTION#:H] / 2) * Cos(Rad([MeasureRotate])))
UpdateDivider=60
DynamicVariables=1

[AnalogPrevHands]
Meter=Shape
X=((577 * #SettingsScale#) + (31 * 2.3 * #SettingsScale#))
Y=((86 * #SettingsScale#) + (-2.5 * 2.3 * #SettingsScale#))
Shape=Line 0,(33 * 2.3 * #SettingsScale#),0,(8 * 2.3 * #SettingsScale#) | StrokeWidth (3 * 2.3 * #SettingsScale#) | Stroke Color #AnalogSecondaryColor#,#HandBGAlpha# | StrokeStartCap Round | StrokeEndCap Triangle | Rotate [MeasureMinuteAngle],(1.5 * 2.3 * #SettingsScale#),(25 * 2.3 * #SettingsScale#)
Shape2=Line 0,(33 * 2.3 * #SettingsScale#),0,(8 * 2.3 * #SettingsScale#) | StrokeWidth (2 * 2.3 * #SettingsScale#) | Stroke Color #HandColorMinute#,#HandAlpha# | StrokeStartCap Round | StrokeEndCap Triangle | Rotate [MeasureMinuteAngle],(1 * 2.3 * #SettingsScale#),(25 * 2.3 * #SettingsScale#)
Shape3=Line 0,(33 * 2.3 * #SettingsScale#),0,(6 * 2.3 * #SettingsScale#) | StrokeWidth (3 * 2.3 * #SettingsScale#) | Stroke Color #AnalogSecondaryColor#,#HandBGAlpha# | StrokeStartCap Round | StrokeEndCap Triangle | Rotate [MeasureSecondAngle],(1.5 * 2.3 * #SettingsScale#),(27 * 2.3 * #SettingsScale#)
Shape4=Line 0,(33 * 2.3 * #SettingsScale#),0,(6 * 2.3 * #SettingsScale#) | StrokeWidth (2 * 2.3 * #SettingsScale#) | Stroke Color #HandColorSecond#,#HandAlpha# | StrokeStartCap Round | StrokeEndCap Triangle | Rotate [MeasureSecondAngle],(1 * 2.3 * #SettingsScale#),(27 * 2.3 * #SettingsScale#)
Shape5=Line 0,(33 * 2.3 * #SettingsScale#),0,(17 * 2.3 * #SettingsScale#) | StrokeWidth (3 * 2.3 * #SettingsScale#) | Stroke Color #AnalogSecondaryColor#,#HandBGAlpha# | StrokeStartCap Round | StrokeEndCap Triangle | Rotate [MeasureHourAngle],(1.5 * 2.3 * #SettingsScale#),(16 * 2.3 * #SettingsScale#)
Shape6=Line 0,(33 * 2.3 * #SettingsScale#),0,(17 * 2.3 * #SettingsScale#) | StrokeWidth (2 * 2.3 * #SettingsScale#) | Stroke Color #HandColorHour#,#HandAlpha# | StrokeStartCap Round | StrokeEndCap Triangle | Rotate [MeasureHourAngle],(1 * 2.3 * #SettingsScale#),(16 * 2.3 * #SettingsScale#)
Shape7=Ellipse 0,(33.3 * 2.3 * #SettingsScale#),(2 * 2.3 * #SettingsScale#) | Fill Color #AnalogPrimaryColor# | StrokeWidth (1.5 * 2.3 * #SettingsScale#) | Stroke Color #AnalogSecondaryColor#,#HandBGAlpha#
DynamicVariables=1
AntiAlias=1
