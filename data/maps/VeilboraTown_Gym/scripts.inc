VeilboraTown_Gym_MapScripts::
	.byte 0

VeilboraTown_Gym_EventScript_Jim::
	lockall
	faceplayer
	goto_if_set FLAG_DEFEATED_VEILBORA_GYM, VeilboraTown_Gym_EventScript_JimPostVictory
	setspeaker Speaker_Jim
	msgbox VeilboraTown_Gym_Text_JimAdvice, MSGBOX_NPC
	closemessage
	releaseall
	end

VeilboraTown_Gym_EventScript_JimPostVictory::
	setspeaker Speaker_Jim
	msgbox VeilboraTown_Gym_Text_JimPostVictory, MSGBOX_NPC
	closemessage
	releaseall
	end

VeilboraTown_Gym_Text_JimAdvice:
	.string "{PLAYER}! I knew you would make it\n"
	.string "here eventually!\p"
	.string "Celeste is the Leader of Veilbora\n"
	.string "Gym, she loves Flying type Pokémon.\p"
	.string "Electric, Rock, and Ice types will\n"
	.string "be your allies in this Gym!\p"
	.string "Celeste grew up here and spent her\n"
	.string "childhood looking up at the stars,\l"
	.string "inspiring the Gym's theme.\p"
	.string "Let the stars be your path forward\n"
	.string "through the Gym, you've got this!$"

VeilboraTown_Gym_Text_JimPostVictory:
	.string "Who could've foreseen such a stunning\n"
	.string "victory, what a battle!$"

Speaker_Celeste:
	.string "Celeste$"

VeilboraTown_Gym_EventScript_Celeste::
	lockall
	trainerbattle_single TRAINER_CELESTE, VeilboraTown_Gym_Text_CelesteIntro, VeilboraTown_Gym_Text_CelesteDefeat, VeilboraTown_Gym_EventScript_CelesteDefeated, NO_MUSIC
	goto_if_unset FLAG_RECEIVED_TM_TAILWIND, VeilboraTown_Gym_EventScript_GiveTailwind
	setspeaker Speaker_Celeste
	msgbox VeilboraTown_Gym_Text_CelestePostBattle, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

VeilboraTown_Gym_EventScript_CelesteDefeated::
	lockall
	closemessage
	msgbox VeilboraTown_Gym_Text_ReceivedZodiacBadge, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_PlayGymBadgeFanfare
	setspeaker Speaker_Celeste
	msgbox VeilboraTown_Gym_Text_ZodiacBadgeInfoTakeThis, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_DEFEATED_VEILBORA_GYM
	setflag FLAG_BADGE03_GET
	setvar VAR_LEVEL_CAP, 34
	setvar VAR_0x8008, 3
	call Common_EventScript_SetGymTrainers
	goto VeilboraTown_Gym_EventScript_GiveTailwind
	end

VeilboraTown_Gym_EventScript_GiveTailwind::
	giveitem ITEM_TM_TAILWIND
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_TM_TAILWIND
	setspeaker Speaker_Celeste
	msgbox VeilboraTown_Gym_Text_ExplainTailwind, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

VeilboraTown_Gym_Text_CelesteIntro:
	.string "Why hello Trainer, welcome to the\n"
	.string "Veilbora Town Gym!\l"
	.string "I am Celeste, the Leader here.\p"
	.string "The tall mountaints and remote location\n"
	.string "make Veilbora Town the best place to\l"
	.string "stargaze in all of Serenado.\p"
	.string "While I did leave Veilbora to travel\n"
	.string "across Serenado, I knew I would return\l"
	.string "here one day. It was fate!\p"
	.string "With my Flying Pokémon by my side,\n"
	.string "I never stopped looking to the stars,\l"
	.string "and they guided me back here.\p"
	.string "Now as a Gym Leader, it's my job\n"
	.string "to test you and guide you on your\l"
	.string "Pokémon League journey.\p"
	.string "What shall your fate be?\p"
	.string "With the star as our witnesses,\n"
	.string "let's find out together!$"

VeilboraTown_Gym_Text_CelesteDefeat:
	.string "I knew it...\p"
	.string "The Zodiac Badge is yours!$"

VeilboraTown_Gym_Text_ReceivedZodiacBadge:
	.string "{PLAYER} received the Zodiac Badge\n"
	.string "from Celeste.$"

VeilboraTown_Gym_Text_ZodiacBadgeInfoTakeThis:
	.string "I hereby grant you the Zodiac Badge!\p"
	.string "And please take this with you.$"

VeilboraTown_Gym_Text_ExplainTailwind:
	.string "TM62 contains the move Tailwind.\p"
	.string "Tailwind creates a strong wind\n"
	.string "that aids your whole party,\l"
	.string "doubling your Pokémon's speed.\p"
	.string "It can be a great advantage\n"
	.string "to you in battle.\p"
	.string "I wish you the best on your\n"
	.string "journey, may the winds of fate\l"
	.string "blow in your favor.$"

VeilboraTown_Gym_Text_CelestePostBattle:
	.string "That was a great battle!\n"
	.string "You'll fair well in the League.\p"
	.string "I wish you the best on your\n"
	.string "journey, may the winds of fate\l"
	.string "blow in your favor.$"

Speaker_Serena:
    .string "Serena$"

VeilboraTown_Gym_EventScript_Serena::
	trainerbattle_single TRAINER_SERENA, VeilboraTown_Gym_Text_SerenaIntro, VeilboraTown_Gym_Text_SerenaDefeat
	setspeaker Speaker_Serena
	msgbox VeilboraTown_Gym_Text_SerenaPostBattle, MSGBOX_AUTOCLOSE
	end

VeilboraTown_Gym_Text_SerenaIntro:
	.string "Fate shall decide this battle!\n"
	.string "Prepare yourself!$"

VeilboraTown_Gym_Text_SerenaDefeat:
	.string "It was written in the stars...$"

VeilboraTown_Gym_Text_SerenaPostBattle:
	.string "Follow the stars and you will\n"
	.string "reach Celeste.$"

Speaker_Elio:
    .string "Elio$"

VeilboraTown_Gym_EventScript_Elio::
	trainerbattle_single TRAINER_ELIO, VeilboraTown_Gym_Text_ElioIntro, VeilboraTown_Gym_Text_ElioDefeat
	setspeaker Speaker_Elio
	msgbox VeilboraTown_Gym_Text_ElioPostBattle, MSGBOX_NPC
	end

VeilboraTown_Gym_Text_ElioIntro:
	.string "I'm not even into astrology, I'm\n"
	.string "just here to train my bird Pokémon!$"

VeilboraTown_Gym_Text_ElioDefeat:
	.string "My bird Pokémon!$"

VeilboraTown_Gym_Text_ElioPostBattle:
	.string "I guess I need to train harder...$"

Speaker_Phoebe:
    .string "Phoebe$"

VeilboraTown_Gym_EventScript_Phoebe::
	lockall
	trainerbattle_single TRAINER_PHOEBE, VeilboraTown_Gym_Text_PhoebeIntro, VeilboraTown_Gym_Text_PhoebeDefeat
	setspeaker Speaker_Phoebe
	msgbox VeilboraTown_Gym_Text_PhoebePostBattle, MSGBOX_NPC
	end

VeilboraTown_Gym_Text_PhoebeIntro:
	.string "I mentored Celeste when she was\n"
	.string "growing up here. I'll make sure\l"
	.string "you never reach her!$"

VeilboraTown_Gym_Text_PhoebeDefeat:
	.string "What? I lost?$"

VeilboraTown_Gym_Text_PhoebePostBattle:
	.string "Well done child. I'm expecting you\n"
	.string "you to give Celeste a good match.$"
