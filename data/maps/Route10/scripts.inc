Route10_MapScripts::
	.byte 0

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
