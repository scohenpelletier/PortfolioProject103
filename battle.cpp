#include "battle.h"
#include <iostream>

using namespace std;

Battle::Battle(Player& p1, Player& p2)
    : player1_(p1), player2_(p2)
{

}

int Battle::chooseMove(Player& player)
{
    Creature* creature = player.getActiveCreature();

    cout << "\n"
         << creature->getName()
         << " HP "
         << creature->getCurrentHP()
         << "/"
         << creature->getMaxHP()
         << endl;

    cout << "\nMoves:\n";

    for(int i = 0; i < creature->getNumMoves(); i++)
    {
        cout << i + 1
             << ". "
             << creature->getMove(i)->getName()
             << endl;
    }

    cout << creature->getNumMoves() + 1
         << ". Special Ability\n";

    int choice;

    while(true)
    {
        cout << "Choose action: ";
        cin >> choice;

        if(choice >= 1 &&
           choice <= creature->getNumMoves() + 1)
        {
            return choice;
        }
    }
}

void Battle::executeTurn(Creature* first,
                         Creature* second,
                         int firstMove,
                         int secondMove)
{
    if(firstMove <= first->getNumMoves())
    {
        first->getMove(firstMove - 1)->executeMove(*first, *second);
    }
    else
    {
        first->useSpecialAbility(*second);
        cout << first->getName()
             << " used Special Ability!\n";
    }

    if(second->isFainted())
    {
        return;
    }

    if(secondMove <= second->getNumMoves())
    {
        second->getMove(secondMove - 1)->executeMove(*second, *first);
    }
    else
    {
        second->useSpecialAbility(*first);
        cout << second->getName()
             << " used Special Ability!\n";
    }
}

void Battle::startBattle()
{
    cout << "\n===== BATTLE START =====\n";

    while(player1_.hasRemainingCreatures() &&
          player2_.hasRemainingCreatures())
    {
        Creature* c1 = player1_.getActiveCreature();
        Creature* c2 = player2_.getActiveCreature();

        cout << "\n-----------------\n";

        cout << c1->getName()
             << " HP "
             << c1->getCurrentHP()
             << "/"
             << c1->getMaxHP()
             << endl;

        cout << c2->getName()
             << " HP "
             << c2->getCurrentHP()
             << "/"
             << c2->getMaxHP()
             << endl;

        int move1 = chooseMove(player1_);

        int move2 = chooseMove(player2_);

        if(c1->getSpeed() >= c2->getSpeed())
        {
            executeTurn(c1,c2,move1,move2);
        }
        else
        {
            executeTurn(c2,c1,move2,move1);
        }

        if(c1->isFainted())
        {
            cout << c1->getName()
                 << " fainted!\n";

            if(player1_.hasRemainingCreatures())
            {
                player1_.chooseCreature();
            }
        }

        if(c2->isFainted())
        {
            cout << c2->getName()
                 << " fainted!\n";

            if(player2_.hasRemainingCreatures())
            {
                player2_.chooseCreature();
            }
        }
    }

    cout << "\n===== BATTLE OVER =====\n";

    if(player1_.hasRemainingCreatures())
    {
        cout << player1_.getName()
             << " wins!\n";
    }
    else
    {
        cout << player2_.getName()
             << " wins!\n";
    }
}
