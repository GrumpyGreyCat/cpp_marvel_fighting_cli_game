#include <iostream>
#include "SuperHero.hpp"
#pragma once

using namespace std;

class Artifact
{
protected:
    string name;

public:
    Artifact(string newName);
    virtual void applyEffect(SuperHero &target) = 0;

};