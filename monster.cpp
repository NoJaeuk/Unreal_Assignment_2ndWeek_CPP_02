#include <iostream>
#include "monster.h"
using namespace std;

Monster::Monster(string name) : name(name), HP(1000), power(30), defence(10), speed(10) {};

// 몬스터의 공격 함수
// - 플레이어 객체의 포인터를 매개변수로 입력 받습니다.
// - 몬스터의 공격력-플레이어의 방어력을 데미지로 정의합니다.
// - 만약 위에서 계산한 데미지가 0 이하라면, 데미지를 1로 정의합니다.
// - 플레이어에게 얼마나 데미지를 입혔는지 출력합니다.
// - setHP 함수를 실행하여 HP-데미지 계산 결과를 매개변수로 전달합니다.
// - setHP에서 리턴 받은 생존 여부를 기준으로 분기문이 실행됩니다.
// - 생존했을 경우, 플레이어의 남은 HP만 출력합니다.
// - 생존하지 못했을 경우, 플레이어의 남은 HP와 몬스터의 승리 문구를 출력합니다.
void Monster::attack(Player* player) {
    int damage;
    damage = getPower() - player->getDefence();
    if (damage < 1) {
        damage = 1;
    }

    cout << player->getNickname() << "가 " << damage << "의 대미지를 받았습니다!\n";
    if (player->getHP() - damage<=0) {
        player->setHP(player->getHP() - damage);
        cout << player->getNickname() << "의 남은 HP : " << player->getHP() << endl;
        cout << "몬스터가 승리했습니다!\n";
    }
    else {
        player->setHP(player->getHP() - damage);
        cout << player->getNickname() << "의 남은 HP : " << player->getHP() << endl;
    }
}

string Monster::getName() { return name; }
int Monster::getHP() { return HP; }
int Monster::getPower() { return power; }
int Monster::getDefence() { return defence; }
int Monster::getSpeed() { return speed; }

// 몬스터의 속성값을 정의하는 set 함수
// setHP의 경우 배틀 시스템에 직결되는 함수이므로, 생존 여부를 리턴합니다.
    // HP가 1 이상일 때 true, HP가 0 이하가 되었을 때 false를 리턴합니다.
    // HP가 1 이상일 때만 새로운 HP값 정의를 진행합니다.
    // 0 이하일 경우 HP를 0으로 정의합니다.
void Monster::setName(string name) { this->name = name; }
bool Monster::setHP(int HP) 
{ 
    if (HP <= 0) {
        this->HP = 0;
        return 0;
    }
    else {
        this->HP = HP;
        return 1;
    }
}
void Monster::setPower(int power) { this->power = power; }
void Monster::setDefence(int defence) { this->defence = defence; }
void Monster::setSpeed(int speed) { this->speed = speed; }