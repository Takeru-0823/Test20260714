#include "Deck.h"
#include <random>

Deck::Deck()
{

	deckSize = 52;
	cards = new Card[deckSize];

	string mark[] = { "s", "h", "d", "c" };
	int index = 0;

	for (int m = 0; m < 4; m++)
	{
		for (int n = 1; n <= 13; n++)
		{
			cards[index] = Card(n, mark[m]);
			index++;
		}
	}
}

Deck::~Deck()
{
	delete[] cards;
}

void Deck::shuffleCard()
{
	random_device rd;
	mt19937 g(rd());
	shuffle(cards, cards + deckSize, g);
}

Card Deck::drawCard()
{
	Card topCard;

	topCard = cards[deckSize - 1];
	deckSize--;

	return topCard;
}