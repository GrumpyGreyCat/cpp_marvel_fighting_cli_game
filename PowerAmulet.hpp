#include <iostream>
#include "Artifact.hpp"
#pragma once

using namespace std;

class PowerAmulet : public Artifact 
{
protected: 
    int rarity;

public:
    PowerAmulet();
    void applyEffect(SuperHero &target);
};