 #include "BagChecker.h"
#include <iostream>

bool BagChecker::validateBag(const Bag& bag) {
    bool allValid = true;
    for (const auto& creature : bag.getCreatures()) {
        bool valid = false;
        if (creature->vertOrNonVertebrate() == "Vertebrate") {
            valid = creature->getSize() >= 40 && !creature->isCarryingEggs();
        } else if (creature->vertOrNonVertebrate() == "Invertebrate") {
            valid = creature->getSize() >= 15 && !creature->isCarryingEggs();
        }

        cout << creature->getName() << ": "<< (valid ? "Valid" : "Invalid") << endl;

        if (!valid) {
            allValid = false;
        }
    }
    return allValid;
}
