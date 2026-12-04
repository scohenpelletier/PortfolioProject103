#include <iostream>
#ifndef PLAYER_H
#define PLAYER_H

#include <vector>
#include <string>
#include "creature.h"

class Player {
public:
    Player(const std::string& name);

    void addCreature(Creature* creature);

    std::string getName() const;

    Creature* getActiveCreature();

    bool hasRemainingCreatures() const;

    void chooseCreature();

    void displayTeam() const;

private:
    std::string name_;
    std::vector<Creature*> team_;
    int activeIndex_;
};

#endif
