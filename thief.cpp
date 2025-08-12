#include <iostream>
#include "thief.h"
#include "player.h"
#include "monster.h"

using namespace std;

void Thief::attack() { cout << "도적의 공격 : 퀸터플 쓰로우!\n"; }

void Thief::attack(Monster* monster) {

	int damage;
	damage = getPower() - monster->getDefence();
	damage /= 5;
	if (damage < 1) {
		damage = 1;
	}

	cout << "도적 " << getNickname() << " 의 공격 퀸터플 쓰로우!\n";
	for (int i = 0; i < 5; i++) {
		cout << monster->getName() << "에게 표창으로 " << damage << "의 피해를 입혔다!\n";
	}
	if (monster->getHP() - damage * 5 <= 0) {
		monster->setHP(0);
		cout << monster->getName() << "의 남은 HP : " << monster->getHP() << endl;
		cout << "플레이어가 승리했습니다!\n";
	}
	else
	{
		monster->setHP(monster->getHP() - damage * 5);
		cout << monster->getName() << "의 남은 HP : " << monster->getHP() << endl;
	}
}
