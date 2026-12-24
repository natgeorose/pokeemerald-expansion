Route10_B1F_MapScripts::
	.byte 0

Speaker_Shelby:
    .string "Shelby$"

Route10_B1F_EventScript_Shelby::
	trainerbattle_single TRAINER_SHELBY_1, Route10_B1F_Text_ShelbyIntro, Route10_B1F_Text_ShelbyDefeat
	setspeaker Speaker_Shelby
	msgbox Route10_B1F_Text_ShelbyPostBattle, MSGBOX_AUTOCLOSE
	end

Speaker_Marcel:
    .string "Marcel$"

Route10_B1F_EventScript_Marcel::
	trainerbattle_single TRAINER_MARCEL, Route10_B1F_Text_MarcelIntro, Route10_B1F_Text_MarcelDefeat
	setspeaker Speaker_Marcel
	msgbox Route10_B1F_Text_MarcelPostBattle, MSGBOX_AUTOCLOSE
	end

