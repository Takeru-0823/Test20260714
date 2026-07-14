#include "Gambler.h"

Gambler::Gambler()
{
}

Gambler::Gambler(string playerName) : Player(playerName)
{
}

Gambler::~Gambler()
{
}

void Gambler::draw(Deck& deck)
{
	while (getTotalScore() < 21)
	{
		string choice;
		cout << "hit or stand" << endl;
		cin >> choice;

		if (choice == "hit")
		{
			addCard(deck.drawCard());
			showHand();
			cout << endl;
		}
		else if (choice == "stand")
		{
			break;
		}
		else
		{
			continue;
		}
	}

}