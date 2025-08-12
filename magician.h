#pragma once
#include "player.h"
#include <string>

class Magician : public Player
{
public:
	Magician(string nickname) : Player(nickname) { job_name = "Magician"; }
	void attack() override;
	void attack(Monster* monster) override;
};
