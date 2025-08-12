#include <iostream>
#include "player.h"
#include "warrior.h"
#include "magician.h"
#include "thief.h"
#include "archer.h"
#include "monster.h"
using namespace std;

// 메인 함수
int main() {
    string jobs[] = { "전사", "마법사", "도적", "궁수" };
    int job_choice = 0;
    string nickname;

    Player* player = nullptr;

    Monster* monster = new Monster("slime");

    cout << "* 닉네임을 입력해주세요: ";
    cin >> nickname;

    cout << "<전직 시스템>" << endl;
    cout << nickname << "님, 환영합니다!" << endl;
    cout << "* 원하시는 직업을 선택해주세요." << endl;

    for (int i = 0; i < 4; i++) {
        cout << (i + 1) << ". " << jobs[i] << endl;
    }

    cout << "선택: ";
    cin >> job_choice;

    switch (job_choice) {
    case 1:
        player = new Warrior(nickname);
        break;
    case 2:
        player = new Magician(nickname);
        break;
    case 3:
        player = new Thief(nickname);
        break;
    case 4:
        player = new Archer(nickname);
        break;
    default:
        cout << "잘못된 입력입니다." << endl;
        return 1;
    }

    cout << player->getJobName() << " " << player->getNickname() << "님의 현재 스탯\n" << "============================================\n";
    player->printPlayerStatus();

    cout << "적 " << monster->getName() << " (이)가 나타났다!\n";
    while (player->setHP(player->getHP()) && monster->setHP(monster->getHP()))
    {
        //스피드에 따른 공격 순서도 구현했습니다.
        if (player->getSpeed() >= monster->getSpeed())
        {
            player->attack(monster);
            if (monster->getHP() == 0) {
                break;
            }
            monster->attack(player);
        }
        else 
        {
            monster->attack(player);
            if (player->getHP() == 0) {
                break;
            }
            player->attack(monster);
        }

    }

    cout << "게임이 종료되었습니다.\n";

    delete player;
    delete monster;

    return 0;
}