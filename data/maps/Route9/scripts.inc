Route9_MapScripts::
	.byte 0

Route9_EventScript_RouteSignVeilbora::
	msgbox Route9_Text_RouteSignVeilbora, MSGBOX_SIGN
	end

Route9_Text_RouteSignVeilbora:
	.string "Route 9\p"
	.string "{DOWN_ARROW} Veilbora Town\n"
	.string "{RIGHT_ARROW} Higard Town\l"
	.string "{UP_ARROW} Victory Road$"

Route9_EventScript_Hiker::
	lockall
	setspeaker Speaker_Hiker
	msgbox Route9_Text_Hiker, MSGBOX_NPC
	releaseall
	end

Route9_Text_Hiker: 
	.string "The lift is the easiest way to\n"
	.string "go down the mountains, but you have\l"
	.string "to make it to Higard Town first!$"
