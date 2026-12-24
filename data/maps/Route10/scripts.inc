Route10_MapScripts::
	.byte 0

Route10_EventScript_RouteSignVeilbora::
	msgbox Route10_Text_RouteSignVeilbora, MSGBOX_SIGN
	end

Route10_Text_RouteSignVeilbora:
	.string "Route 10\p"
	.string "{LEFT_ARROW} Veilbora Town\n"
	.string "{RIGHT_ARROW} Reme City\p"
	.string "WARNING: Ice Caves ahead$"

Route10_EventScript_RouteSignReme::
	msgbox Route10_Text_RouteSignReme, MSGBOX_SIGN
	end

Route10_Text_RouteSignReme:
	.string "Route 10\p"
	.string "{LEFT_ARROW} Veilbora Town\n"
	.string "{RIGHT_ARROW} Reme City\p"
	.string "WARNING: Ice Caves ahead$"

Route10_EventScript_RouteSignCave::
	msgbox Route10_Text_RouteSignCave, MSGBOX_SIGN
	end

Route10_Text_RouteSignCave:
	.string "Route 10: Ice Caves\n"
	.string "{LEFT_ARROW} Veilbora Town\l"
	.string "{RIGHT_ARROW} Reme City$"

Speaker_Worker:
	.string "Worker$"

Route10_EventScript_Worker::
	lockall
	faceplayer
	setspeaker Speaker_Worker
	msgbox Route10_Text_Worker, MSGBOX_NPC
	closemessage
	releaseall
	end

Route10_Text_Worker:
	.string "Sorry, the road ahead is closed\n"
	.string "due to an avalanche.\l"
	.string "We should have it cleared soon!$"

Speaker_Garrison:
    .string "Garrison$"

Route8_EventScript_Garrison::
	trainerbattle_single TRAINER_GARRISON, Route10_Text_GarrisonIntro, Route10_Text_GarrisonDefeat
	setspeaker Speaker_Garrison
	msgbox Route10_Text_GarrisonPostBattle, MSGBOX_AUTOCLOSE
	end

Speaker_Tyson:
    .string "Tyson$"

Route8_EventScript_Tyson::
	trainerbattle_single TRAINER_TYSON, Route10_Text_TysonIntro, Route10_Text_TysonDefeat
	setspeaker Speaker_Tyson
	msgbox Route10_Text_TysonPostBattle, MSGBOX_AUTOCLOSE
	end

Speaker_Diana:
    .string "Diana$"

Route8_EventScript_Diana::
	trainerbattle_single TRAINER_DIANA, Route10_Text_DianaIntro, Route10_Text_DianaDefeat
	setspeaker Speaker_Diana
	msgbox Route10_Text_DianaPostBattle, MSGBOX_AUTOCLOSE
	end

Speaker_Auron:
    .string "Auron$"

Route8_EventScript_Auron::
	trainerbattle_single TRAINER_AURON, Route10_Text_AuronIntro, Route10_Text_AuronDefeat
	setspeaker Speaker_Auron
	msgbox Route10_Text_AuronPostBattle, MSGBOX_AUTOCLOSE
	end

Speaker_Mason:
    .string "Mason$"

Route8_EventScript_Mason::
	trainerbattle_single TRAINER_MASON, Route10_Text_MasonIntro, Route10_Text_MasonDefeat
	setspeaker Speaker_Mason
	msgbox Route10_Text_MasonPostBattle, MSGBOX_AUTOCLOSE
	end

Speaker_Lacey:
    .string "Lacey$"

Route8_EventScript_Lacey::
	trainerbattle_single TRAINER_LACEY, Route10_Text_LaceyIntro, Route10_Text_LaceyDefeat
	setspeaker Speaker_Lacey
	msgbox Route10_Text_LaceyPostBattle, MSGBOX_AUTOCLOSE
	end

Speaker_Vanessa:
    .string "Vanessa$"

Route8_EventScript_Vanessa::
	trainerbattle_single TRAINER_VANESSA, Route10_Text_VanessaIntro, Route10_Text_VanessaDefeat
	setspeaker Speaker_Vanessa
	msgbox Route10_Text_VanessaPostBattle, MSGBOX_AUTOCLOSE
	end

Speaker_Braydon:
    .string "Braydon$"

Route8_EventScript_Braydon::
	trainerbattle_single TRAINER_BRAYDON, Route10_Text_BraydonIntro, Route10_Text_BraydonDefeat
	setspeaker Speaker_Braydon
	msgbox Route10_Text_BraydonPostBattle, MSGBOX_AUTOCLOSE
	end
