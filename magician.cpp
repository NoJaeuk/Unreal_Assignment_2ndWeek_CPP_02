#include <iostream>
#include "magician.h"
#include "player.h"
#include "monster.h"

using namespace std;

void Magician::attack() { cout << "마법사의 공격 : 에너지 볼트!\n"; }

void Magician::attack(Monster* monster) {
	int damage;
	damage = getPower() - monster->getDefence();
	if (damage < 1) {
		damage = 1;
	}

	cout << "마법사 " << getNickname() << " 의 공격 에너지 볼트!\n";
	cout << monster->getName() << "에게 마법으로 " << damage << "의 피해를 입혔다!\n";
	if (monster->getHP() - damage <= 0) {
		monster->setHP(0);
		cout << monster->getName() << "의 남은 HP : " << monster->getHP() << endl;
		cout << "플레이어가 승리했습니다!\n";
	}
	else
	{
		monster->setHP(monster->getHP() - damage);
		cout << monster->getName() << "의 남은 HP : " << monster->getHP() << endl;
	}
}
