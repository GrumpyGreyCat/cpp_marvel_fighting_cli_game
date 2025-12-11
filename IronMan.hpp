#include <iostream>
#include "SuperHero.hpp"
#pragma once

using namespace std;

class IronMan : public SuperHero
{
protected:

public:
    IronMan(string name, int healthPoints, int baseAttack, bool specialAvailable = false);
    void displayInfo() const;
    void attack(SuperHero &target);
    void useSpecialAbility(SuperHero &target);
};