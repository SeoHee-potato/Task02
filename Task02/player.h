//player.h

#pragma once
#include <string>
using namespace std;

class Player {
public:
    Player() {};
    Player(string nickname);

    virtual void attack() = 0;
    void printPlayerStatus();

    // getter 함수
    string getJobName();
    string getNickname();
    int getLevel();
    int getHP();
    int getMP();
    int getPower();
    int getDefence();
    int getAccuracy();
    int getSpeed();

    // setter 함수
    void setNickname(string nickname);
    void setHP(int HP);
    void setMP(int MP);
    void setPower(int power);
    void setDefence(int defence);
    void setAccuracy(int accuracy);
    void setSpeed(int speed);
    void setLevel(int level);

protected:
    string job_name ="";
    string nickname ="";
    int level=1;
    int HP=0;
    int MP=0;
    int power=0;
    int defence=0;
    int accuracy=0;
    int speed=0;
};
