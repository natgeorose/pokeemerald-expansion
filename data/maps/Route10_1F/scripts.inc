Route10_1F_MapScripts::
	.byte 0

Speaker_Jocelyn:
    .string "Jocelyn$"

Route10_1F_EventScript_Jocelyn::
	trainerbattle_single TRAINER_JOCELYN, Route10_1F_Text_JocelynIntro, Route10_1F_Text_JocelynDefeat
	setspeaker Speaker_Jocelyn
	msgbox Route10_1F_Text_JocelynPostBattle, MSGBOX_AUTOCLOSE
	end

Speaker_Cletis:
    .string "Cletis$"

Route10_1F_EventScript_Cletis::
	trainerbattle_single TRAINER_CLETIS, Route10_1F_Text_CletisIntro, Route10_1F_Text_CletisDefeat
	setspeaker Speaker_Cletis
	msgbox Route10_1F_Text_CletisPostBattle, MSGBOX_AUTOCLOSE
	end

Speaker_Glenn:
    .string "Glenn$"

Route10_1F_EventScript_Glenn::
	trainerbattle_single TRAINER_GLENN, Route10_1F_Text_GlennIntro, Route10_1F_Text_GlennDefeat
	setspeaker Speaker_Glenn
	msgbox Route10_1F_Text_GlennPostBattle, MSGBOX_AUTOCLOSE
	end
