#include "Hulk.hpp"

using namespace std;

int numberTurnEnrage;

Hulk::Hulk(string name, int healthPoints, int baseAttack, bool specialAvailable) : SuperHero(name, healthPoints, baseAttack, specialAvailable) 
{

}

void Hulk::displayInfo() const
{
    cout << "Name: " << name << endl;
    cout << "Health Points: " << healthPoints << endl;
    cout << "Base Attack: " << baseAttack << endl;
    cout << "Special Ability Available: " << (getSpecialAvailable() ? "Yes" : "No") << endl;
}
void Hulk::attack(SuperHero& target)
{
    if (isEnraged)
    {
        target.takeDamage(baseAttack * 2);
        healthPoints -= healthPoints * 0.05;
        --numberTurnEnrage;
        cout << "Hulk is enraged for " << numberTurnEnrage << " turns" << endl;
        if (numberTurnEnrage == 0)
        {
            isParalyzed = true;
            isEnraged = false;
            cout << "Hulk is no longer enraged" << endl;
        }
    } else 
    {
        target.takeDamage(baseAttack);
        healthPoints -= healthPoints * 0.05;
    }
}

void Hulk::useSpecialAbility(SuperHero& target)
{
    if (getSpecialAvailable() == true)
    {
        numberTurnEnrage = 2;
        isEnraged = true;
        cout << "Hulk is enraged for 2 turns" << endl;
    }
    else 
    {
        cout << "Special ability is not available" << endl;
    }
}

