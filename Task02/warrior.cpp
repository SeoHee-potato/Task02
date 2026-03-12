//warrior.cpp

#include "warrior.h"
#include <iostream>
#include <string>

using namespace std;


Warrior::Warrior(string nickname) : Player(nickname)
{
	this->nickname = nickname;

}

void Warrior::attack()
{
	cout << "°ËÀ» ÈÖµÎ¸¨´Ï´Ù!" << endl;
}