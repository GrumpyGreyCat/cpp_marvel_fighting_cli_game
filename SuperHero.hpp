#include <iostream>
#pragma once

using namespace std;

class SuperHero
{
protected:
    string name;
    int healthPoints;
    int baseAttack;
    bool specialAvailable;
    bool isItsTurn;
    bool isParalyzed;

public:
    SuperHero(string name, int healthPoints, int baseAttack, bool specialAvailable);
    virtual void displayInfo() const;
    virtual void attack(SuperHero &target) = 0;
    virtual void useSpecialAbility(SuperHero &target) = 0;
    bool isAlive() const;
    void takeDamage(int amount);
    void restoreHealth(int amount);
    string getName() const;
    void changeStatus();
    int getHealthPoints() const;
    int getBaseAttack() const;
    bool getSpecialAvailable() const;
    bool getIsParalyzed() const;
    void setName(string newName);
    void setHealthPoints(int newHealthPoints);
    void setBaseAttack(int newBaseAttack);
    void setSpecialAvailable(bool newSpecialAvailable);
    void setIsParalyzed(bool newIsParalyzed);

};