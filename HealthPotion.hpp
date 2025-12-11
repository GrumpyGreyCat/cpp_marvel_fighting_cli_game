#include <iostream>
#include "Artifact.hpp"
#pragma once

using namespace std;

class HealthPotion : public Artifact 
{
protected:
    int rarity;
public:
    HealthPotion();
    void applyEffect(SuperHero &target);
};