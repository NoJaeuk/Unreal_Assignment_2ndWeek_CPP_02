#include <iostream>
#include "player.h"
using namespace std;

//생성자
Player::Player(string nickname) : nickname(nickname), level(1), HP(50), MP(50), power(100), defence(22), accuracy(80), speed(10) {}
//능력치
void Player::printPlayerStatus() 
{
    cout << "------------------------------------" << endl;
    cout << "* 현재 능력치" << endl;
    cout << "닉네임: " << nickname << endl;
    cout << "Lv. " << level << endl;
    cout << "HP: " << HP << endl;
    cout << "MP: " << MP << endl;
    cout << "공격력: " << power << endl;
    cout << "방어력: " << defence << endl;
    cout << "정확도: " << accuracy << endl;
    cout << "속도: " << speed << endl;
    cout << "------------------------------------" << endl;
}

//getter 함수
string Player::getJobName() { return job_name; }
string Player::getNickname() { return nickname; }
int Player::getLevel() { return level; }
int Player::getHP() { return HP; }
int Player::getMP() { return MP; }
int Player::getPower() { return power; }
int Player::getDefence() { return defence; }
int Player::getAccuracy() { return accuracy; }
int Player::getSpeed() { return speed; }

// setter 함수
void Player::setNickname(string nickname) { this->nickname = nickname; }
bool Player::setHP(int HP) 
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
bool Player::setMP(int MP) 
{ 
    if (MP <= 0) {
        this->MP = 0;
        return 0;
    }
    else {
        this->MP = MP;
        return 1;
    }
}
void Player::setPower(int power) { this->power = power; }
void Player::setDefence(int defence) { this->defence = defence; }
void Player::setAccuracy(int accuracy) { this->accuracy = accuracy; }
void Player::setSpeed(int speed) { this->speed = speed; }