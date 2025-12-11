#include <iostream>
#include "SuperHero.hpp"
#pragma once

using namespace std;

class DocStrange : public SuperHero
{
protected:

public:
    DocStrange(string name, int healthPoints, int baseAttack, bool specialAvailable = false);
    void displayInfo() const;
    void attack(SuperHero &target);
    void useSpecialAbility(SuperHero &target);  
};