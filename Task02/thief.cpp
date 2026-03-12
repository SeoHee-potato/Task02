//thief.cpp

#include "thief.h"
#include <iostream>

using namespace std;

Thief::Thief(string nickname) : Player(nickname)
{
	this->nickname = nickname;
}

void Thief::attack()
{
	cout << "킬 빌!! 암살을 시도합니다." << endl;
}