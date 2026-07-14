#pragma once
#include "Deck.h"
#include "Dealer.h"
#include "Gambler.h"

class GameManager
{
public:
	GameManager();
	virtual ~GameManager();
	void play();

private:
	Deck deck;
	Dealer dealer;
	Gambler gambler;
};