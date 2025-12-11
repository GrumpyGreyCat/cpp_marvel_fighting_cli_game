#include "CursedStone.hpp"
#include <stdlib.h>

using namespace std;

CursedStone::CursedStone() : Artifact("Cursed Stone") 
{
    rarity = rand() % 3 + 1;
}

void CursedStone::applyEffect(SuperHero &target)
{
    cout << "The rarity of the artifact used is " << rarity << endl;
    target.takeDamage(rarity * 10);
}