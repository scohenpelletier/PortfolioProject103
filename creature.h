#ifndef CREATURE_H
#define CREATURE_H

#include <string>
#include <vector>
#include "Move.h"

class Creature {
protected:
    std::string name;
    int maxHealth;
    int currHealth;
    int attack;
    int defense;
    int speed;
    std::vector<Move*> moves;

public:
    // constructors and destructor
    Creature(std::string name, int maxHP, int atk, int def, int spd);
    virtual ~Creature();

    // getters
    std::string getName() const;
    int getCurrentHP() const;
    int getMaxHP() const;
    int getAttack() const;
    int getDefense() const;
    int getSpeed() const;

    // functions
    void takeDamage(int damage);
    void restoreHP(int amount);
    bool isFainted() const;

    void addMove(Move* move);
    Move* getMove(int index) const;
    int getNumMoves() const;

    // virtual function for derived-classes
    virtual void useSpecialAbility(Creature& target) = 0;
};

// offensive creature (high attack, low defense)

// defensive creature (high hp and defense, low attack)

// support creature (moderate stats but buffs other creatures)

#endif
