#pragma once
#include "player.h"

class Monster {
public:
    Monster(string name);

    virtual void attack(Player* player);

    // 몬스터의 속성값을 리턴하는 get 함수
    string getName();
    int getHP();
    int getPower();
    int getDefence();
    int getSpeed();

    // 몬스터의 속성값을 정의하는 set 함수
    // setHP의 경우 배틀 시스템에 직결되는 함수이므로, 생존 여부를 리턴합니다.
    // HP가 1 이상일 때 true, HP가 0 이하가 되었을 때 false를 리턴합니다.
    // HP가 1 이상일 때만 새로운 HP값 정의를 진행합니다.
    // 0 이하일 경우 HP를 0으로 정의합니다.
    void setName(string name);
    bool setHP(int HP);
    void setPower(int power);
    void setDefence(int defence);
    void setSpeed(int speed);

protected:
    string name; // 몬스터의 이름
    int HP; // 몬스터의 HP
    int power; // 몬스터의 공격력
    int defence; // 몬스터의 방어력
    int speed; // 몬스터의 스피드
};
