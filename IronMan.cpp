#include "IronMan.hpp"

IronMan::IronMan(string name, int healthPoints, int baseAttack, bool specialAvailable) : SuperHero(name, healthPoints, baseAttack, specialAvailable) 
{

} 

void IronMan::displayInfo() const
{
    cout << "Name: " << name << endl;
    cout << "Health Points: " << healthPoints << endl;
    cout << "Base Attack: " << baseAttack << endl;
    cout << "Special Ability Available: " << (specialAvailable ? "Yes" : "No") << endl;
}

void IronMan::attack(SuperHero &target)
{
    target.takeDamage(baseAttack);
}   

void IronMan::useSpecialAbility(SuperHero &target)
{
    if (!specialAvailable)
    {
        cout << "Special ability is not available" << endl;
        return;
    }
    else {
    target.takeDamage(30);
    }
}

