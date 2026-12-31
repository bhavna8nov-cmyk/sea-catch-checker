 #include "Angler.h"
#include "SeaCreatureFactory.h"
#include <iostream>
#include <fstream>

Angler::Angler(string name) : name_(name), bag_(new Bag()) {}

Angler::~Angler() {
    delete bag_;
}

void Angler::displayInfo() const {
    cout << " Hii " << name_ << endl;
    bag_->displayCreatures();
}

Bag* Angler::getBag() {
    return bag_;
}

void Angler::saveFile(const string& filename) const {
    ofstream fileO(filename);
    if (!fileO) {
        cerr << "Unable to save file!" << endl;
        return;
    }
    fileO << name_ << endl;
    const auto& creatures = bag_->getCreatures();
    fileO << creatures.size() << endl;
    for (const auto& c : creatures) {
        fileO << c->vertOrNonVertebrate() << " " << c->getName() << " "
              << c->getSize() << " " << c->isCarryingEggs() << endl;
    }
    fileO.close();
    cout << " file saved, success.\n";
}

void Angler::loadFile(const string& filename) {
    ifstream inFile(filename);
    if (!inFile) {
        cerr << "Unable to open file!" << endl;
        return;
    }
    delete bag_;
    bag_ = new Bag();

    inFile >> name_;
    int count;
    inFile >> count;
    for (int i = 0; i < count; ++i) {
        string type, creatureName;
        float size;
        bool hasEggs;
        inFile >> type >> creatureName >> size >> hasEggs;
        SeaCreature* c = SeaCreatureFactory::createCreature(type, creatureName, size, hasEggs);
        if (c) {
            bag_->addCreature(c);
        }
    }
    inFile.close();
    cout << " File loaded successfully.\n";
}
