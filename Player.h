#pragma once
#include "Card.h"
#include "Deck.h"
#include <vector>
using namespace std;

class Player
{
public:
	Player();
	Player(string playerName);
	virtual ~Player();
	void showHand();
	void addCard(Card card);
	virtual void draw(Deck& deck) = 0;
	int getTotalScore();
	string getName() const;

protected:
	vector<Card> hand;

private:
	string name;
};