Route10_B2F_MapScripts::
	.byte 0

Speaker_Abigail:
    .string "Abigail$"

Route10_B2F_EventScript_Abigail::
	trainerbattle_single TRAINER_ABIGAIL_1, Route10_B2F_Text_AbigailIntro, Route10_B2F_Text_AbigailDefeat
	setspeaker Speaker_Abigail
	msgbox Route10_B2F_Text_AbigailPostBattle, MSGBOX_AUTOCLOSE
	end

Speaker_Andres:
    .string "Andres$"

Route10_B2F_EventScript_Andres::
	trainerbattle_single TRAINER_ANDRES_1, Route10_B2F_Text_AndresIntro, Route10_B2F_Text_AndresDefeat
	setspeaker Speaker_Andres
	msgbox Route10_B2F_Text_AndresPostBattle, MSGBOX_AUTOCLOSE
	end
