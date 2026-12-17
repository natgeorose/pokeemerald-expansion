VeilboraTown_MapScripts::
	.byte 0

VeilboraTown_EventScript_Gym::
	msgbox VeilboraTown_Text_Gym, MSGBOX_SIGN
	end

VeilboraTown_Text_Gym:
	.string "Veilbora Town Gym\n"
	.string "Leader: Celeste\l"
	.string "Level Cap: 29$"

VeilboraTown_EventScript_TownSign::
	msgbox VeilboraTown_Text_TownSign, MSGBOX_SIGN
	end

VeilboraTown_Text_TownSign:
	.string "Veilbora Town\n"
	.string "“The mountain path town.”$"

VeilboraTown_EventScript_Woman::
	lockall
	setspeaker Speaker_Woman
	msgbox VeilboraTown_Text_Woman, MSGBOX_NPC
	releaseall
	end

VeilboraTown_Text_Woman: 
	.string "Veilbora Town is a popular spot for\n"
	.string "travelers, as it's the only clear\l"
	.string "path through the mountains.\p"
	.string "From here you can either take the\n"
	.string "lift down from Higard Town, or go\l"
	.string "through the ice caves on Route 10.$"

VeilboraTown_EventScript_Hiker::
	lockall
	setspeaker Speaker_Hiker
	msgbox VeilboraTown_Text_Hiker, MSGBOX_NPC
	releaseall
	end

VeilboraTown_Text_Hiker: 
	.string "Whew, although you can go further up\n"
	.string "the mountains to the north, the\l"
	.string "view from Veilbora isn't bad at all!$"

Speaker_Lunatone:
    .string "Lunatone$"

VeilboraTown_EventScript_Lunatone::
	lockall
	playmoncry SPECIES_LUNATONE, CRY_MODE_NORMAL
	setspeaker Speaker_Lunatone
	msgbox VeilboraTown_Text_Lunatone, MSGBOX_NPC
	closemessage
	waitmoncry
	releaseall
	end

VeilboraTown_Text_Lunatone:
	.string "Bwweee!$"

VeilboraTown_EventScript_Boy::
	lockall
	setspeaker Speaker_Boy
	msgbox VeilboraTown_Text_Boy, MSGBOX_NPC
	releaseall
	end

VeilboraTown_Text_Boy: 
	.string "Sometimes my mom let's me go\n"
	.string "sledding on the mountains!$"

VeilboraTown_EventScript_BlackBelt::
	lockall
	faceplayer
	goto_if_set FLAG_ITEM_VEILBORA_LAVA_COOKIE, VeilboraTown_EventScript_ReceivedLavaCookie
	setspeaker Speaker_BlackBelt
	msgbox VeilboraTown_Text_BlackBeltGiveItem, MSGBOX_DEFAULT
	closemessage	
	giveitem ITEM_LAVA_COOKIE
	setspeaker Speaker_BlackBelt
	msgbox VeilboraTown_Text_BlackBeltGoodLuck, MSGBOX_NPC
	closemessage
	setflag FLAG_ITEM_VEILBORA_LAVA_COOKIE
	releaseall
	end

VeilboraTown_EventScript_ReceivedLavaCookie::
	lockall
	setspeaker Speaker_BlackBelt
	msgbox VeilboraTown_Text_BlackBeltGoodLuck, MSGBOX_NPC
	closemessage
	releaseall
	end

VeilboraTown_Text_BlackBeltGiveItem:
	.string "I traveled here from Hoenn to train on\n"
	.string "the mountains, but I didn't realize\l"
	.string "it would be this cold!\p"
	.string "We don't have weather like this in\n"
	.string "Hoenn, so I'm eating these to try\l"
	.string "and stay warm.\p"
	.string "You should have one too! It'll help\n"
	.string "warm you up from the snow.$"

VeilboraTown_Text_BlackBeltGoodLuck:
	.string "It's too cold here!$"

VeilboraTown_EventScript_FatMan::
	lockall
	setspeaker Speaker_Man
	msgbox VeilboraTown_Text_FatMan, MSGBOX_NPC
	releaseall
	end

VeilboraTown_Text_FatMan: 
	.string "I want to go to Reme City so badly,\n"
	.string "the food there is supposed to be the\l"
	.string "best in all of Serenado!\p"
	.string "I'm too scared to go through the ice\n"
	.string "caves though, I hear the Pokémon\l"
	.string "there are quite scary...$"
