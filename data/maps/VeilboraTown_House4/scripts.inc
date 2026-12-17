VeilboraTown_House4_MapScripts::
	.byte 0

VeilboraTown_House4_EventScript_TauntGiver::
	lock
	faceplayer
	goto_if_set FLAG_ITEM_VEILBORA_TM_TAUNT, VeilboraTown_House4_EventScript_ExplainTaunt
	setspeaker Speaker_Elder
	msgbox VeilboraTown_House4_Text_CoinInWhichHand, MSGBOX_DEFAULT
	multichoice 21, 8, MULTI_RIGHTLEFT, TRUE
	switch VAR_RESULT
	case 0, VeilboraTown_House4_EventScript_CorrectGuess
	setspeaker Speaker_Elder
	msgbox VeilboraTown_House4_Text_WrongTryAgainWhichHand, MSGBOX_DEFAULT
	multichoice 21, 8, MULTI_RIGHTLEFT, TRUE
	switch VAR_RESULT
	case 1, VeilboraTown_House4_EventScript_CorrectGuess
	setspeaker Speaker_Elder
	msgbox VeilboraTown_House4_Text_WrongTryAgainWhichHand2, MSGBOX_DEFAULT
	multichoice 21, 8, MULTI_RIGHTLEFT, TRUE
	switch VAR_RESULT
	case 1, VeilboraTown_House4_EventScript_CorrectGuess
	setspeaker Speaker_Elder
	msgbox VeilboraTown_House4_Text_FinalIncorrect, MSGBOX_DEFAULT
	giveitem ITEM_TM_TAUNT
	setflag FLAG_ITEM_VEILBORA_TM_TAUNT
	setspeaker Speaker_Elder
	msgbox VeilboraTown_House4_Text_ExplainTaunt, MSGBOX_DEFAULT
	release
	end

VeilboraTown_House4_EventScript_ExplainTaunt::
	setspeaker Speaker_Elder
	msgbox VeilboraTown_House4_Text_ExplainTaunt, MSGBOX_DEFAULT
	release
	end

VeilboraTown_House4_EventScript_CorrectGuess::
	setspeaker Speaker_Elder
	msgbox VeilboraTown_House4_Text_YouGuessedCorrect, MSGBOX_DEFAULT
	release
	end

VeilboraTown_House4_Text_CoinInWhichHand:
	.string "Let's play a game child!\n"
	.string "I have a coin in my hand.\p"
	.string "Now, have I placed it in my right hand?\n"
	.string "Or in the left?$"

VeilboraTown_House4_Text_WrongTryAgainWhichHand:
	.string "Hah you got that one wrong!\n"
	.string "It was in the other hand!\l"
	.string "Oh ho ho ho you must try again.\p"
	.string "In which hand have I placed the coin\n"
	.string "this time? The right or left?$"

VeilboraTown_House4_Text_WrongTryAgainWhichHand2:
	.string "Wrong again! Hahaha I got you once again!\n"
	.string "Another one!!\p"
	.string "In which hand have I placed the coin?\n"
	.string "The right or left?$"

VeilboraTown_House4_Text_FinalIncorrect:
	.string "Oh! I got you again!\n"
	.string "It was the other hand, I win again!\p"
	.string "Hahaha my agpologies young one,\n"
	.string "I was only taunting you.\p"
	.string "Please take this for being such a\n"
	.string "good sport.$"

VeilboraTown_House4_Text_ExplainTaunt:
	.string "Taunt is a move that enrages the\n"
	.string "opposing Pokémon, forcing it to use\l"
	.string "an attacking move.\p"
	.string "Hahaha it's a nasty technique!$"

VeilboraTown_House4_Text_YouGuessedCorrect:
	.string "Ugh you guessed it correctly...\n"
	.string "The game isn't fun to play.$"

VeilboraTown_House4_EventScript_Woman::
	lockall
	setspeaker Speaker_Elder
	msgbox VeilboraTown_House4_Text_Woman, MSGBOX_NPC
	releaseall
	end

VeilboraTown_House4_Text_Woman: 
	.string "My husband has a habit of teasing\n"
	.string "those that pass through here.$"
