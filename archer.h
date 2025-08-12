#pragma once
#include "player.h"
#include <string>

class Archer : public Player
{
public:
	Archer(string nickname) : Player(nickname) { job_name = "Archer"; }
	void attack() override;
	void attack(Monster* monster) override;
};
