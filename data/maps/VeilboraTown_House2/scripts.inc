VeilboraTown_House2_MapScripts::
	.byte 0

VeilboraTown_House2_EventScript_Man::
	lockall
	setspeaker Speaker_Man
	msgbox VeilboraTown_House2_Text_Man, MSGBOX_NPC
	releaseall
	end

VeilboraTown_House2_Text_Man: 
	.string "I trained my Fire type Pokémon a lot,\n"
	.string "thinking the Gym Leader used Ice types.\p"
	.string "Imagine my shock when I learned that\n"
	.string "Celeste uses Flying types instead!\p"
	.string "How can she not use Ice types?!\n"
	.string "Look where we are!$"


Speaker_Growlithe:
    .string "Growlithe$"

VeilboraTown_House2_EventScript_Growlithe::
	lockall
	playmoncry SPECIES_GROWLITHE, CRY_MODE_NORMAL
	setspeaker Speaker_Growlithe
	msgbox VeilboraTown_House2_Text_Growlithe, MSGBOX_NPC
	closemessage
	waitmoncry
	releaseall
	end

VeilboraTown_House2_Text_Growlithe:
	.string "Grufff!$"
