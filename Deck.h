#pragma once
#include "Card.h"

class Deck
{
public:
	Deck();
	virtual ~Deck();
	void shuffleCard();
	Card drawCard();

private:
	Card* cards;
	int deckSize;
};