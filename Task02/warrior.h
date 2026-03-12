//warrior.h

#pragma once
#include "player.h"
#include <iostream>
#include <string>

using namespace std;

class Warrior : public Player
{
public:

	//持失切 識情
	Warrior(string nickname);

	void attack();

};