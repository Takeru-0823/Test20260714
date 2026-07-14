#include "Player.h"

Player::Player()
{
}

Player::Player(string playerName) : name(playerName)
{
}

Player::~Player()
{
}

void Player::showHand() 
{
	cout << name << "‚ÌŽèŽD" << endl;
	for (int i = 0; i < hand.size(); i++)
	{
		hand[i].showCard();
	}

	cout << "‡Œv: " << getTotalScore() << endl;
}

void Player::addCard(Card card)
{
	hand.push_back(card);
}

int Player::getTotalScore()
{
	int total = 0;
	int aceNum = 0;

	for (int i = 0; i < hand.size(); i++)
	{
		total += hand[i].getValue();
		if (hand[i].getNumber() == 1)
		{
			aceNum++;
		}
	}

	while (aceNum > 0 && total <= 11)
	{
		total += 10;
		aceNum--;
	}

	return total;
}

string Player::getName() const
{
	return name;
}