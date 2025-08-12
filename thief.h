#pragma once
#include "player.h"
#include <string>

class Thief : public Player
{
public:
	Thief(string nickname) : Player(nickname) { job_name = "Thief"; }
	void attack() override;
	void attack(Monster* monster) override;
};
