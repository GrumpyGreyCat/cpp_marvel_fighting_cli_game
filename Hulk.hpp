#include <iostream>
#include "SuperHero.hpp"
#pragma once

using namespace std;

class Hulk : public SuperHero
{
protected:
    bool isEnraged = false;
public:
    Hulk(string name, int healthPoints, int baseAttack, bool specialAvailable = false);
    void displayInfo() const;
    void attack(SuperHero &target);
    void useSpecialAbility(SuperHero &target);  
};