#include "PowerAmulet.hpp"

using namespace std;

PowerAmulet::PowerAmulet() : Artifact("Power Amulet")
{
    rarity = rand() % 3 + 1;
}

void PowerAmulet::applyEffect(SuperHero &target)
{
    cout << "The rarity of the artifact used is " << rarity << endl;
    int additionalAttack = target.getBaseAttack() * rarity / 10;
    target.setBaseAttack(target.getBaseAttack() + additionalAttack);
}
