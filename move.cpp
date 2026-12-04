#include <iostream>
#include <string>
#include "move.h"
#include "creature.h"

using namespace std;

// ==========================================
// Base Class: Move
// ==========================================

Move::Move(const string& name, int power) {
    name_ = name;
    power_ = power;
}

Move::~Move() {

}

// getters
string Move::getName() const {
    return name_;
}

int Move::getPower() const {
    return power_;
}

// print the move
void Move::printMove(Creature& user, Creature& target) {
    cout << user.getName() << " used " << name_ << " on " << target.getName() << endl;
}

// ==========================================
// Derived Class: DamageMove
// ==========================================

DamageMove::DamageMove(const string& name, int power)
          : Move(name, power) {
    // use default constructor for now
}

void DamageMove::executeMove(Creature& user, Creature& target) {
    int damage = user.getAttack() + power_; // attack plus extra power from move
    target.takeDamage(damage); 
    printMove(user, target);
}

// ==========================================
// Derived Class: HealingMove
// ==========================================

HealingMove::HealingMove(const string& name, int power)
           : Move(name, power) {
    // use default constructor for now
}

void HealingMove::executeMove(Creature& user, Creature& target) {
    user.restoreHP(power_); // restores hp by power level
    printMove(user, user);
}
