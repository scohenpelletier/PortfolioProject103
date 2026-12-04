#include <iostream>
#include <algorithm>
#include <vector>
#include <string>
#include "creature.h"

using namespace std;

// ==========================================
// Base Class: Creature
// ==========================================

Creature::Creature(const string& name, int maxHP, int atk, int def, int spd) {
    name_ = name;
    maxHP_ = maxHP;
    currHP_ = maxHP;
    atk_ = atk;
    def_ = def;
    spd_ = spd;
}

Creature::~Creature() {
    for (size_t i = 0; i < moves_.size(); i++) {
        delete moves_[i]; // make sure to delete moves
    }
}

// getters
std::string Creature::getName() const {
    return name_;
}

int Creature::getCurrentHP() const {
    return currHP_;
}

int Creature::getMaxHP() const {
    return maxHP_;
}

int Creature::getAttack() const {
    return atk_;
}

int Creature::getDefense() const {
    return def_;
}

int Creature::getSpeed() const {
    return spd_;
}

// if damage is smaller than defense, do 1 hp of damage
// otherwise have defense just reduce damage
void Creature::takeDamage(int damage) {
    int actualDmg = max(1, damage - def_);
    currHP_ = max(0, currHP_ - actualDmg);
}

// restores health, capped at max health
void Creature::restoreHP(int amount) {
    currHP_ = min(maxHP_, currHP_ + amount);
}

// check if health is at 0
bool Creature::isFainted() const {
    return currHP_ <= 0;
}

// add to list of moves
void Creature::addMove(Move* move) {
    moves_.push_back(move);
}

// getting a move
Move* Creature::getMove(int index) const {
    if (index < 0 || index >= moves_.size()) {
        return nullptr;
    }

    return moves_[index];
}

// size of moves array
int Creature::getNumMoves() const {
    return moves_.size();
}

// ==========================================
// Derived-class: Offensive
// ==========================================

Offensive::Offensive(const string& name, int maxHP, int atk, int def, int spd)
       : Creature(name, maxHP, atk, def, spd) {
    // call default constructor for now
}

void Offensive::useSpecialAbility(Creature& target) {

}

// ==========================================
// Derived-class: Defensive
// ==========================================

Defensive::Defensive(const string& name, int maxHP, int atk, int def, int spd)
       : Creature(name, maxHP, atk, def, spd) {
    // call default constructor for now
}

void Defensive::useSpecialAbility(Creature& target) {

}

// ==========================================
// Derived-class: Support
// ==========================================

Support::Support(const string& name, int maxHP, int atk, int def, int spd)
       : Creature(name, maxHP, atk, def, spd) {
    // call default constructor for now
}

void Support::useSpecialAbility(Creature& target) {

}
