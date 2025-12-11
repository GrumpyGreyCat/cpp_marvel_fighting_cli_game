#include "HealthPotion.hpp"
#include <stdlib.h>

using namespace std;

HealthPotion::HealthPotion(): Artifact("Health Potion")
{
    rarity = rand() % 3 + 1;
}

void HealthPotion::applyEffect(SuperHero &target)
{
    cout << "The rarity of the artifact used is " << rarity << endl;
    target.restoreHealth(rarity * 10);
}