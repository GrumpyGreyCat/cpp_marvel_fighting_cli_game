#include "SuperHero.hpp"

using namespace std;

SuperHero::SuperHero(string newName, int newHealthPoints, int newBaseAttack, bool newSpecialAvailable)
{
    name = newName;
    healthPoints = newHealthPoints;
    baseAttack = newBaseAttack;
    specialAvailable = newSpecialAvailable;
    
}

void SuperHero::displayInfo() const
{
    cout << "Name: " << getName() << endl;
    cout << "Health Points: " << getHealthPoints() << endl;
    cout << "Base Attack: " << getBaseAttack() << endl;
    cout << "Special Ability Available: " << (getSpecialAvailable() ? "Yes" : "No") << endl;
}

bool SuperHero::isAlive() const
{
    return getHealthPoints() > 0;
}

void SuperHero::takeDamage(int amount)
{
    if (healthPoints - amount <= 0) {
        healthPoints = 0;
    } else {
        healthPoints -= amount;
    }
}

void SuperHero::restoreHealth(int amount)
{
    healthPoints += amount;
}

void SuperHero::changeStatus()
{
    isParalyzed = !isParalyzed;
}

string SuperHero::getName() const
{
    return name;
}   

int SuperHero::getHealthPoints() const
{
    return healthPoints;
}

int SuperHero::getBaseAttack() const
{
    return baseAttack;
}

bool SuperHero::getSpecialAvailable() const
{   
    return specialAvailable;    
}


bool SuperHero::getIsParalyzed() const
{
    return isParalyzed;
}

void SuperHero::setName(string newName)   
{
    name = newName;
}

void SuperHero::setHealthPoints(int newHealthPoints) 
{
    healthPoints = newHealthPoints;
}

void SuperHero::setBaseAttack(int newBaseAttack)
{
    baseAttack = newBaseAttack;
}

void SuperHero::setSpecialAvailable(bool newSpecialAvailable)
{
    specialAvailable = newSpecialAvailable;
}


void SuperHero::setIsParalyzed(bool newIsParalyzed)
{
    isParalyzed = newIsParalyzed;
}