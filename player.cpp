#include "player.h"
#include <iostream>

using namespace std;

Player::Player(const string& name)
{
    name_ = name;
    activeIndex_ = 0;
}

void Player::addCreature(Creature* creature)
{
    team_.push_back(creature);
}

string Player::getName() const
{
    return name_;
}

Creature* Player::getActiveCreature()
{
    return team_[activeIndex_];
}

bool Player::hasRemainingCreatures() const
{
    for(size_t i = 0; i < team_.size(); i++)
    {
        if(!team_[i]->isFainted())
        {
            return true;
        }
    }

    return false;
}

void Player::displayTeam() const
{
    cout << "\n" << name_ << "'s Team\n";

    for(size_t i = 0; i < team_.size(); i++)
    {
        cout << i + 1 << ". "
             << team_[i]->getName()
             << " HP: "
             << team_[i]->getCurrentHP()
             << "/"
             << team_[i]->getMaxHP();

        if(team_[i]->isFainted())
        {
            cout << " (FAINTED)";
        }

        cout << endl;
    }
}

void Player::chooseCreature()
{
    displayTeam();

    int choice;

    while(true)
    {
        cout << "\nChoose creature: ";
        cin >> choice;

        choice--;

        if(choice >= 0 &&
           choice < (int)team_.size() &&
           !team_[choice]->isFainted())
        {
            activeIndex_ = choice;
            break;
        }

        cout << "Invalid choice.\n";
    }
}
