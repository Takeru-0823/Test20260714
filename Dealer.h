#pragma once
#include "Player.h"

class Dealer : public Player
{
public:
	Dealer();
	Dealer(string playerName);
	virtual ~Dealer();
	void firstCardHide();
	void draw(Deck& deck) override;
};