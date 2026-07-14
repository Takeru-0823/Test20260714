#include "Dealer.h"

Dealer::Dealer()
{
}

Dealer::Dealer(string playerName) : Player(playerName)
{
}

Dealer::~Dealer()
{
}

void Dealer::firstCardHide()
{
	cout << getName() << "‚ÌŽèŽD" << endl;

	if (!hand.empty())
	{
		hand[0].showCard();
	}

	cout << "[???]" << endl;
}

void Dealer::draw(Deck& deck)
{
	while (getTotalScore() < 17)
	{
		addCard(deck.drawCard());
		showHand();
		cout << endl;
	}

}