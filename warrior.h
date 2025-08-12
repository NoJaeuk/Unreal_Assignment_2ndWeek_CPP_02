#pragma once
#include "player.h"
#include <string>

class Warrior : public Player
{
public:
	Warrior(string nickname) : Player(nickname) { job_name = "Warrior"; }
	void attack() override;
	void attack(Monster* monster) override;
};
