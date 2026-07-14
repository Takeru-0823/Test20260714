#include "GameManager.h"

GameManager::GameManager()
{
}

GameManager::~GameManager()
{
}

void GameManager::play()
{
	dealer = Dealer("dealer");
	gambler = Gambler("gambler");

	deck.shuffleCard();

	for (int i = 0; i < 2; i++)
	{
		dealer.addCard(deck.drawCard());
		gambler.addCard(deck.drawCard());
	}

	dealer.firstCardHide();
	gambler.showHand();

	while (gambler.getTotalScore() < 21)
	{
		string choice;
		cout << "hit or stand" << endl;
		cin >> choice;

		if (choice == "hit")
		{
			gambler.addCard(deck.drawCard());
			gambler.showHand();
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

	if (gambler.getTotalScore() > 21)
	{
		cout << "バースト！" << gambler.getName() << "の負け" << endl;
		return;
	}

	while (dealer.getTotalScore() < 17)
	{
		dealer.addCard(deck.drawCard());
		dealer.showHand();
		cout << endl;
	}

	cout << "Result" << endl;

	if (dealer.getTotalScore() > 21 || dealer.getTotalScore() < gambler.getTotalScore())
	{
		cout << gambler.getName() << "の勝ち！" << endl;
	}
	else if (dealer.getTotalScore() > gambler.getTotalScore())
	{
		cout << dealer.getName() << "の勝ち" << endl;
	}
	else
	{
		cout << "引き分け" << endl;
	}

}

