#include "function.hpp"
#include <algorithm>
#include <limits>


/**
 * @brief Create a team of super heroes.
 *
 * This function will ask the user how many heroes they want in their team, and then
 * ask for the name of each hero. The function will create a new instance of the
 * appropriate SuperHero subclass and add it to the given vector of SuperHero
 * pointers.
 *
 * The function will check that the user has entered a valid hero name, and if not
 * will ask the user to try again.
 *
 * @param heroes The vector of SuperHero pointers to add the heroes to.
 */
void createTeamSuperHeroes(vector<SuperHero*>& heroes)
{
    int numHeroes;
    cout << "How many heroes will be in your team? ";
    cout << "Enter a number between 1 and 4: ";
    cin >> numHeroes;

    cout << "You can choose from the following heroes: SpiderMan, Hulk, IronMan, DocStrange" << endl;

    for (int i = 0; i < numHeroes; ++i)
    {
        string heroName;
        cout << "Enter the name of hero " << (i + 1) << ": ";
        cout << "Enter a valid hero name: ";
        cin >> heroName;

        SuperHero* hero = nullptr;
        if (heroName == "SpiderMan")
        {
            hero = new SpiderMan("SpiderMan", 100, 20, false);
        }
        else if (heroName == "Hulk")
        {
            hero = new Hulk("Hulk", 200, 30, false);
        }
        else if (heroName == "IronMan")
        {
            hero = new IronMan("IronMan", 120, 20, false);
        }
        else if (heroName == "DocStrange")
        {
            hero = new DocStrange("DocStrange", 80, 20, false);
        }
        else
        {
            cout << "Invalid hero name. Please try again." << endl;
            --i;
            continue;
        }
        for (SuperHero* existingHero : heroes)
        {
            if (existingHero->getName() == heroName)
            {
                cout << "You already have a hero with the name " << heroName << ". Please try again." << endl;
                delete hero;
                --i;
                continue;
            }
        }
        heroes.push_back(hero);
    }
}


/**
 * Displays the current state of all heroes in the game.
 *
 * @param heroes A vector of SuperHero pointers representing all the heroes in the game.
 */
void displayAllHeroes(vector<SuperHero*> &heroes)
{
    // Display all heroes
    cout << endl;
    cout << "-------------------------------" << endl;
    for (SuperHero* hero : heroes)
    {
        hero->displayInfo();
        cout << endl;
    }
}

/**
 * Removes dead heroes from a team.
 *
 * @param team The team to remove dead heroes from.
 */
void removeDeadHeroes(vector<SuperHero*> &team)
{
    team.erase(remove_if(team.begin(), team.end(),[](SuperHero* hero) { return !hero->isAlive(); }),team.end());
}

/**
 * @brief Determines if there are any living heroes in the team.
 *
 * @param team A vector of SuperHero pointers representing the team.
 * @return True if at least one hero is alive, otherwise false.
 */
bool hasAliveHeroes(vector<SuperHero*> &team)
{
    for (SuperHero* hero : team)
    {
        if (hero->isAlive())
        {
            return true;
        }
    }
    return false;
}

/**
 * Simulates a combat round where a player selects a SuperHero and performs an action.
 *
 * @param heroes A vector of SuperHero pointers representing all the heroes in the game.
 * 
 * The function prompts the user to choose a hero and an action. The available actions are:
 * 1. Attack: The chosen hero attacks a selected opponent.
 * 2. Use Special Ability: The chosen hero uses their special ability, which may target themselves or an opponent.
 * 3. Use Artifact: A random artifact is applied to the chosen hero.
 *
 * After the action is performed, the current state of all heroes is displayed.
 */


void fight(vector<SuperHero*> &humanTeam, vector<SuperHero*> &computerTeam)
{
    string heroName;
    string action;
    string opponentName;

    // Ask user to choose a hero from humanTeam
    cout << "Choose a hero from your team: ";
    for (SuperHero* hero : humanTeam)
        cout << hero->getName() << ", " << endl;
    cout << "Enter name : ";
    cin >> heroName;

    // Ask user to choose an action
    cout << "Choose an action: " << endl;
    cout << "1. Attack" << endl;
    cout << "2. Use Special Ability" << endl;
    cout << "3. Use Artifact" << endl;
    cout << "4. Display information" << endl;
    cout << "Enter action : ";
    cin >> action;

    // Perform the chosen action
    for (SuperHero* hero : humanTeam)
    {
        if (hero->getName() == heroName)
        {
            if (action == "1")
            {
                cout << "Choose an opponent from the computer's team: ";
                for (SuperHero* opponent : computerTeam)
                    cout << opponent->getName() << ", ";
                cout << "Enter name : ";
                cin >> opponentName;
                for (SuperHero* opponent : computerTeam)
                {
                    if (opponent->getName() == opponentName)
                    {
                        cout << hero->getName() << " attacked " << opponent->getName() << endl;
                        hero->attack(*opponent);
                        hero->setSpecialAvailable(true);
                    }
                }
            }
            else if (action == "2")
            {
                // Special ability only applies to the hero itself
                if (hero->getName() == "Hulk") {
                    hero->useSpecialAbility(*hero);
                }
                else if (hero->getName() == "IronMan")
                {
                    for (SuperHero* oponnent : computerTeam)
                    {
                        hero->useSpecialAbility(*oponnent);
                    }
                }
                else
                {
                    cout << "Choose an opponent from the computer's team: ";
                    for (SuperHero* opponent : computerTeam)
                        cout << opponent->getName() << ", ";
                    cout << "Enter name : ";
                    cin >> opponentName;
                    for (SuperHero* opponent : computerTeam)
                    {
                        if (opponent->getName() == opponentName)
                            hero->useSpecialAbility(*opponent);
                    }
                }
            }
            else if (action == "3")
            {
                int randomValue = rand() % 3 + 1;
                switch (randomValue)
                {
                case 1:
                {
                    CursedStone cursedStone;
                    cursedStone.applyEffect(*hero);
                    cout << "Cursed Stone applied to " << hero->getName() << endl;
                    break;
                }
                case 2:
                {
                    PowerAmulet powerAmulet;
                    powerAmulet.applyEffect(*hero);
                    cout << "Power Amulet applied to " << hero->getName() << endl;
                    break;
                }
                case 3:
                {
                    HealthPotion healthPotion;
                    healthPotion.applyEffect(*hero);
                    cout << "Health Potion applied to " << hero->getName() << endl;
                    break;
                }
                }
            }
            else if (action == "4")
            {
                hero->displayInfo();
                void fight(vector<SuperHero*> &humanTeam, vector<SuperHero*> &computerTeam);
            }
        }
    }

        SuperHero* computerHeroToAct = nullptr;
    for (SuperHero* computerHero : computerTeam)
    {
        if (computerHero->isAlive())
        {
            computerHeroToAct = computerHero;
            break;
        }
    }

    if (computerHeroToAct != nullptr)
    {
        if (computerHeroToAct->getHealthPoints() < 50)
        {
            if (computerHeroToAct->getName() == "Hulk")
            {
                computerHeroToAct->useSpecialAbility(*computerHeroToAct);
            }
            else if (computerHeroToAct->getName() == "IronMan")
            {
                for (SuperHero* opponent : humanTeam)
                {
                    computerHeroToAct->useSpecialAbility(*opponent);
                }
            }
            else if (computerHeroToAct->getName() == "DocStrange")
            {
                SuperHero* weakestTeamMate = nullptr;
                int lowestHealth = INT_MAX;
                for (SuperHero* teamMate : computerTeam)
                {
                    if (teamMate->isAlive() && teamMate->getHealthPoints() < lowestHealth)
                    {
                        lowestHealth = teamMate->getHealthPoints();
                        weakestTeamMate = teamMate;
                    }
                }
                if (weakestTeamMate != nullptr)
                {
                    computerHeroToAct->useSpecialAbility(*weakestTeamMate);
                }
            }
        }
        else
        {
            // Attack the weakest hero in the human team
            SuperHero* weakestHero = nullptr;
            int minHealthPoints = INT_MAX;
            for (SuperHero* hero : humanTeam)
            {
                if (hero->isAlive() && hero->getHealthPoints() < minHealthPoints)
                {
                    minHealthPoints = hero->getHealthPoints();
                    weakestHero = hero;
                }
            }
            computerHeroToAct->attack(*weakestHero);
            computerHeroToAct->setSpecialAvailable(true);
        }
    }

        // Display all heroes from both teams
        displayAllHeroes(humanTeam);
        displayAllHeroes(computerTeam);
        cout << "---------------------------------" << endl;
    }

/**
 * Simulates a team fight between the human team and the computer team.
 *
 * The function enters a loop where each team takes turns performing
 * a combat round. The current state of all heroes is displayed after
 * each round. The loop continues until one team is completely defeated.
 *
 * @param humanTeam The human team of SuperHeroes.
 * @param computerTeam The computer team of SuperHeroes.
 */
void teamFight(vector<SuperHero*> &humanTeam, vector<SuperHero*> &computerTeam)
{
    while (hasAliveHeroes(humanTeam) && hasAliveHeroes(computerTeam))
    {
        fight(humanTeam, computerTeam);
        removeDeadHeroes(humanTeam);
        removeDeadHeroes(computerTeam);
    }

    cout << (hasAliveHeroes(humanTeam) ? "Human team wins!" : "Computer team wins!") << endl;
}

