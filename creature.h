#ifndef CREATURE_H
#define CREATURE_H

#include <iostream>
#include <vector>
#include <string>
#include "move.h"


class Creature {
public:
    // constructors and destructor
    Creature(const std::string& name, int maxHP, int atk, int def, int spd);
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
protected:
    std::string name_;
    int maxHP_;
    int currHP_;
    int atk_;
    int def_;
    int spd_;
    std::vector<Move*> moves_;

};

// offensive creature (high attack, low defense)
class Offensive : public Creature {
public:
    Offensive(const std::string& name, int maxHP, int atk, int def, int spd);
    void useSpecialAbility(Creature& target) override;
};

// defensive creature (high hp and defense, low attack)
class Defensive : public Creature {
public:
    Defensive(const std::string& name, int maxHP, int atk, int def, int spd);
    void useSpecialAbility(Creature& target) override;
};

// support creature (moderate stats but buffs other creatures)
class Support : public Creature {
public:
    Support(const std::string& name, int maxHP, int atk, int def, int spd);
    void useSpecialAbility(Creature& target) override;
};

#endif // CREATURE_H
