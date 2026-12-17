VeilboraTown_House1_MapScripts::
	.byte 0

VeilboraTown_House1_EventScript_Woman::
	lockall
	faceplayer
	goto_if_set FLAG_ITEM_VEILBORA_HP_UP, VeilboraTown_House1_EventScript_ReceivedLavaCookie
	setspeaker Speaker_Woman
	msgbox VeilboraTown_House1_Text_WomanGiveItem, MSGBOX_DEFAULT
	closemessage	
	giveitem ITEM_HP_UP
	setspeaker Speaker_Woman
	msgbox VeilboraTown_House1_Text_WomanGoodLuck, MSGBOX_NPC
	closemessage
	setflag FLAG_ITEM_VEILBORA_HP_UP
	releaseall
	end

VeilboraTown_House1_EventScript_ReceivedLavaCookie::
	lockall
	setspeaker Speaker_Woman
	msgbox VeilboraTown_House1_Text_WomanGoodLuck, MSGBOX_NPC
	closemessage
	releaseall
	end

VeilboraTown_House1_Text_WomanGiveItem:
	.string "Grrr I've had it with that Celeste,\n"
	.string "she thinks she's the best thing to\l"
	.string "ever happen to Veilbora Town.\p"
	.string "She's pretty and a good Trainer,\n"
	.string "I've had it with her being good\l"
	.string "at everything!\p"
	.string "Oh? What is that? You are planning\n"
	.string "on challenging the Veilbora Gym?\p"
	.string "Hahaha yes this is perfect!\n"
	.string "Go defeat Celeste for me, and take\l"
	.string "her down a notch or two.\p"
	.string "Here take this, it's a small price to\n"
	.string "pay if you actually defeat her.$"

VeilboraTown_House1_Text_WomanGoodLuck:
	.string "Go beat Celeste!$"
