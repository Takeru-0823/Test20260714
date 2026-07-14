#pragma once
#include "Player.h"

class Gambler : public Player 
{
public:
	Gambler();
	Gambler(string playerName);
	virtual ~Gambler();
	void draw(Deck& deck) override;
};