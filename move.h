#ifndef MOVE_H
#define MOVE_H

#include <iostream>
#include <string>

class Creature;

class Move {
public:
    Move(const std::string& name, int power);
    virtual ~Move();

    // getters
    std::string getName() const;
    int getPower() const;

    // functions
    virtual void executeMove(Creature& user, Creature& target) = 0;
    void printMove(Creature& user, Creature& target);

protected:
    std::string name_;
    int power_;
};

// attack move
class DamageMove : public Move {
public:
    DamageMove(const std::string& name, int power);
    void executeMove(Creature& user, Creature& target) override;
};

// healing move
class HealingMove : public Move {
public:
    HealingMove(const std::string& name, int power);
    void executeMove(Creature& user, Creature& target) override;
};

#endif // MOVE_H
