#include <iostream>
#include "archer.h"
#include "player.h"
#include "monster.h"

using namespace std;

void Archer::attack() { cout << "궁수의 공격 : 트리플샷!\n"; }

void Archer::attack(Monster* monster) {
	int damage;
	damage = getPower() - monster->getDefence();
	damage /= 3;
	if (damage < 1) {
		damage = 1;
	}

	cout << "궁수 " << getNickname() << " 의 공격 트리플 샷!\n";
	for (int i = 0; i < 3; i++) {
		cout << monster->getName() << "에게 화살로 " << damage << "의 피해를 입혔다!\n";
	}
	if (monster->getHP() - damage * 3 <=0) {
		monster->setHP(0);
		cout << monster->getName() << "의 남은 HP : " << monster->getHP() << endl;
		cout << "플레이어가 승리했습니다!\n";
	}
	else
	{
		monster->setHP(monster->getHP() - damage * 3);
		cout << monster->getName() << "의 남은 HP : " << monster->getHP() << endl;
	}

}



	// 플레이어의 공격력-몬스터의 방어력을 계산하여 데미지로 정의합니다.
		// 계산된 데미지가 0 이하일 경우, 데미지를 1로 정의합니다.

		// 공격 문장을 출력합니다.
		// - 전사, 마법사: 계산된 데미지로 1회 공격
		// - 궁수: 계산된 데미지/3으로 3회 공격 (소수점 생략)
		// - 도적: 계산된 데미지/5으로 5회 공격 (소수점 생략)
		// - 궁수와 도적의 경우, 3과 5로 나눈 결과가 0이라면 1로 정의합니다.
		// ex) * 슬라임에게 화살로 3의 피해를 입혔다! 3번 출력

		// setHP를 호출하여 몬스터의 HP-데미지를 계산한 값을 매개변수로 전달합니다.
		// 리턴된 생존 여부를 기준으로 분기문이 실행됩니다.
		// 생존했을 경우 몬스터의 남은 HP 출력
		// 생존하지 못했을 경우 몬스터의 남은 HP와 플레이어의 승리 문구 출