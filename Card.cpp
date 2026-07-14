#include "Card.h"

Card::Card() : number(0)
{
}

Card::Card(int n, string m) : number(n), mark(m)
{
}

Card::~Card()
{
}

void Card::showCard() const
{
	cout << "[" << mark << number << "]" << endl;
}

int Card::getValue() const
{
	if (number > 10)
	{
		return 10;
	}
	else
	{
		return number;
	}
}

int Card::getNumber() const
{
	return number;
}

