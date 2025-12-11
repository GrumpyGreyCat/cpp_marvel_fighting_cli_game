#include <iostream>
#include "Artifact.hpp"
#pragma once

using namespace std;

class CursedStone : public Artifact {
protected:
    int rarity;

public:
    CursedStone();
    void applyEffect(SuperHero &target);
};