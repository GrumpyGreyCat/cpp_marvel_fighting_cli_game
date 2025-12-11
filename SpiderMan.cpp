#include "SpiderMan.hpp"
#include <stdlib.h>

using namespace std;

SpiderMan::SpiderMan(string name, int healthPoints, int baseAttack, bool specialAvailable) : SuperHero(name, healthPoints, baseAttack, specialAvailable) 
{
}

void SpiderMan::displayInfo() const
{
    cout << "Name: " << name << endl;
    cout << "Health Points: " << healthPoints << endl;
    cout << "Base Attack: " << baseAttack << endl;
    cout << "Special Ability Available: " << (getSpecialAvailable() ? "Yes" : "No") << endl;
}

void SpiderMan::attack(SuperHero &target)
{
    target.takeDamage(baseAttack);
    int isImmobilizing = rand() % 10; 
    if (isImmobilizing < 3) {
        target.setIsParalyzed(true);
        cout << "Spiderman immobilized " << target.getName() << endl;
    }
}

void SpiderMan::useSpecialAbility(SuperHero &target)
{
    if (!getSpecialAvailable())
    {
        cout << "Special ability is not available" << endl;
        return;
    } else 
    {
        target.takeDamage(25);
        target.setIsParalyzed(true);
        cout << "Spiderman used is special ability and immobilized " << target.getName() << endl;
    }
}
