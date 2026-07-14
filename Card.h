#pragma once
#include <iostream>
using namespace std;

class Card
{
public:
	Card();
	Card(int n, string m);
	virtual ~Card();
	void showCard() const;
	int getValue() const;
	int getNumber() const;

private:
	int number;
	string mark;
};