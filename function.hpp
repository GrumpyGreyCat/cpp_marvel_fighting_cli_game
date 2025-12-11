#include "Hulk.hpp"
#include "IronMan.hpp"
#include "SpiderMan.hpp"
#include "DocStrange.hpp"
#include "CursedStone.hpp"
#include "PowerAmulet.hpp"
#include "HealthPotion.hpp"
#include <vector>
#pragma once


void displayAllHeroes(vector<SuperHero*> &heroes);
bool hasAliveHeroes(vector<SuperHero*> &team);
void teamFight(vector<SuperHero*> &team1, vector<SuperHero*> &team2);
void fight(vector<SuperHero*> &team1, vector<SuperHero*> &team2);
void createTeamSuperHeroes(vector<SuperHero*> &heroes);
