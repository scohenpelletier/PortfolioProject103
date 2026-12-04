#include <iostream>

#include "battle.h"
#include "player.h"
#include "creature.h"
#include "move.h"

using namespace std;

int main()
{
    Player player1("Player 1");
    Player player2("Player 2");

    Offensive* dragon =
        new Offensive("Rhilech",100,25,5,20);

    Defensive* turtle =
        new Defensive("Paduck",140,10,15,8);

    Support* fairy =
        new Support("Duro",90,15,8,18);

    Offensive* wolf =
        new Offensive("Razork",95,22,6,22);

    Defensive* golem =
        new Defensive("Sharvel",150,12,18,5);

    Support* healer =
        new Support("Siwoo",85,14,10,16);

    dragon->addMove(
        new DamageMove("Fire Blast",15));

    dragon->addMove(
        new DamageMove("Slash",10));

    dragon->addMove(
        new HealingMove("Recover",20));

    turtle->addMove(
        new DamageMove("Water Cannon",10));

    turtle->addMove(
        new HealingMove("Fortify",30));

    fairy->addMove(
        new DamageMove("Moon Beam",12));

    fairy->addMove(
        new HealingMove("Healing Light",25));

    wolf->addMove(
        new DamageMove("Dark Bite",14));

    wolf->addMove(
        new DamageMove("Shadow Claw",12));

    golem->addMove(
        new DamageMove("Rock Smash",11));

    golem->addMove(
        new HealingMove("Stone Guard",25));

    healer->addMove(
        new DamageMove("Nature Blast",10));

    healer->addMove(
        new HealingMove("Life Bloom",25));

    player1.addCreature(dragon);
    player1.addCreature(turtle);
    player1.addCreature(fairy);

    player2.addCreature(wolf);
    player2.addCreature(golem);
    player2.addCreature(healer);

    Battle battle(player1, player2);

    battle.startBattle();

    return 0;
}
