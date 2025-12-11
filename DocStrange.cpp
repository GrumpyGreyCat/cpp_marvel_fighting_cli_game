#include "DocStrange.hpp"
#include <stdlib.h>

using namespace std;

int numberSpecialAbilitiesUsed = 3;

DocStrange::DocStrange(string name, int healthPoints, int baseAttack, bool specialAvailable) : SuperHero(name, healthPoints, baseAttack, specialAvailable) 
{

}

void DocStrange::displayInfo() const
{
    cout << "Name: " << name << endl;    
    cout << "Health Points: " << healthPoints << endl;
    cout << "Base Attack: " << baseAttack << endl;
    cout << "Special Ability Available: " << (getSpecialAvailable() ? "Yes" : "No") << endl;
}

void DocStrange::attack(SuperHero &target)
{
    int amountDealt = rand() % 10 + 15;
    target.takeDamage(amountDealt);
}

void DocStrange::useSpecialAbility(SuperHero& target)
{
    if (getSpecialAvailable() == true)
    {
    if (numberSpecialAbilitiesUsed > 0)
    {
        int healthRestored = rand() % 15 + 15;
        target.restoreHealth(healthRestored);
        --numberSpecialAbilitiesUsed;
    }
    }
    else 
    {
        cout << "Special ability is not available" << endl;
    }
}
