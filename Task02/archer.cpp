//archer.cpp

#include "archer.h"
#include <iostream>

using namespace std;

Archer::Archer(string nickname) : Player(nickname)
{
	this->nickname = nickname;
}
void Archer::attack()
{
	cout << "¸ÖÆ¼¼¦À» ½õ´Ï´Ù!" << endl;
}