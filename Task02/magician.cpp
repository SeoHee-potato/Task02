//magician.cpp

#include "magician.h"
#include <iostream>

using namespace std;

Magician::Magician(string nickname) : Player(nickname)
{
	this->nickname = nickname;
}

void Magician::attack()
{
	cout << "ºûÀÇ ±¤¼±À» ¹ß»çÇÕ´Ï´Ù!" << endl;
}