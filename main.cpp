#include "function.hpp"



/**
 * @brief Main function of the program.
 *
 * This function creates a set of SuperHero objects and puts them into a vector. It then
 * enters a loop where each hero takes turns attacking and using
 * their special abilities until only one hero is left alive.
 */
int main()
{
    vector<SuperHero*> team1;
    vector<SuperHero*> team2;

    createTeamSuperHeroes(team1);
    createTeamSuperHeroes(team2);

    while (hasAliveHeroes(team1) && hasAliveHeroes(team2))
    {
        teamFight(team1, team2);
    }

    return 0;
}
