#include <iostream>
#include "SuperHero.hpp"
#pragma once

using namespace std;

class SpiderMan : public SuperHero
{
protected:

public: 
    SpiderMan(string name, int healthPoints, int baseAttack, bool specialAvailable);
    void displayInfo() const;
    void attack(SuperHero &target);
    void useSpecialAbility(SuperHero &target);
};