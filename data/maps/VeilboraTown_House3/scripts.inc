VeilboraTown_House3_MapScripts::
	.byte 0

VeilboraTown_House3_EventScript_Man::
	lockall
	setspeaker Speaker_Man
	msgbox VeilboraTown_House3_Text_Man, MSGBOX_NPC
	releaseall
	end

VeilboraTown_House3_Text_Man: 
	.string "I made my living in shipping materials.\n"
	.string "It was always the most difficult to\l"
	.string "navigate around the Serenado mountains.\p"
	.string "But now living here I've learned to\n"
	.string "enjoy the mountain life, and couldn't\l"
	.string "imagine living anywhere else.\p"
	.string "It's funny how your perspective can\n"
	.string "change over the years.$"

VeilboraTown_House3_EventScript_Girl::
	lockall
	setspeaker Speaker_Girl
	msgbox VeilboraTown_House3_Text_Girl, MSGBOX_NPC
	releaseall
	end

VeilboraTown_House3_Text_Girl: 
	.string "Wheee I hope Dad lets me play in the\n"
	.string "snow today!$"
