#include <string>
#include "Fighter.h"


std::string declareWinner(Fighter* fighter1, Fighter* fighter2, std::string firstAttacker)
{
	Fighter* attacker = nullptr;
	Fighter* defender = nullptr;

	if (fighter1->getName() == firstAttacker)
	{
		attacker = fighter1;
		defender = fighter2;
	}
	else
	{
		attacker = fighter2;
		defender = fighter1;
	}

	while (true)
	{
		defender->setHealth(defender->getHealth() - attacker->getDamagePerAttack());
		if (defender->getHealth() <= 0)
		{
			return attacker->getName();
		}
		attacker->setHealth(attacker->getHealth() - defender->getDamagePerAttack());
		if (attacker->getHealth() <= 0)
		{
			return defender->getName();
		}
	}
}