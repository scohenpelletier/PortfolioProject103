#include <iostream>
#ifndef BATTLE_H
#define BATTLE_H

#include "player.h"

class Battle {
public:
    Battle(Player& p1, Player& p2);

    void startBattle();

private:
    Player& player1_;
    Player& player2_;

    void executeTurn(Creature* first,
                     Creature* second,
                     int firstMove,
                     int secondMove);

    int chooseMove(Player& player);
};

#endif
