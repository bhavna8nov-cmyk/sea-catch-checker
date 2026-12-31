 #include "Bag.h" 
#include <iostream>

void Bag::addCreature(SeaCreature* creature) {
    creatures_.push_back(creature);
}

const vector<SeaCreature*>& Bag::getCreatures() const {
    return creatures_;
}

void Bag::displayCreatures() const {
    for (const auto& creature : creatures_) {
        cout << creature->getName() << " - " 
             << creature->vertOrNonVertebrate() << ", Size: "
             << creature->getSize() << ", Eggs: "
             << (creature->isCarryingEggs() ? "Yes" : "No") << endl;
    }
}

void Bag::clear() {
    for (auto creature : creatures_) {
        delete creature;
    }
    creatures_.clear();
}

Bag::~Bag() {
    clear();
}
