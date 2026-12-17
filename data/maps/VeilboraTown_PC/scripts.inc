VeilboraTown_PC_MapScripts::
	.byte 0

VeilboraTown_PC_EventScript_Nurse::
	lockall
	setvar VAR_0x800B, LOCALID_VEILBORA_NURSE
	call Common_EventScript_SerenadoNurse
	releaseall
	end

VeilboraTown_PC_EventScript_Clerk::
	lockall
	faceplayer
	setspeaker Speaker_Clerk
	message gText_HowMayIServeYou
	waitmessage
	pokemart VeilboraTown_PC_Pokemart
	setspeaker Speaker_Clerk
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

	.align 2
VeilboraTown_PC_Pokemart:
	.2byte ITEM_POKE_BALL
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_HEAL_BALL
	.2byte ITEM_POTION
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_BURN_HEAL
	.2byte ITEM_ICE_HEAL
	.2byte ITEM_LURE
	.2byte ITEM_SUPER_LURE
	pokemartlistend

VeilboraTown_PC_EventScript_Woman::
	lockall
	setspeaker Speaker_Woman
	msgbox VeilboraTown_PC_Text_Woman, MSGBOX_NPC
	releaseall
	end

VeilboraTown_PC_Text_Woman: 
	.string "Ah I love Veilbora Town, the air\n"
	.string "up here is thin and crisp.\p"
	.string "It makes it the perfect place to\n"
	.string "train my Pokémon!$"

VeilboraTown_PC_EventScript_Boy::
	lockall
	setspeaker Speaker_Boy
	msgbox VeilboraTown_PC_Text_Boy, MSGBOX_NPC
	releaseall
	end

VeilboraTown_PC_Text_Boy: 
	.string "You have your own Pokémon?\n"
	.string "That's awesome!\p"
	.string "I want to have my own Pokémon\n"
	.string "someday, but there's only Ice\n"
	.string "type Pokémon around here...$"

VeilboraTown_PC_EventScript_Elder::
	lockall
	setspeaker Speaker_Elder
	msgbox VeilboraTown_PC_Text_Elder, MSGBOX_NPC
	releaseall
	end

VeilboraTown_PC_Text_Elder: 
	.string "Hmmm? You say the Chosen are back\n"
	.string "and are causing trouble?\p"
	.string "No no, that can't be the case.\n"
	.string "They were disbanded years ago.$"

