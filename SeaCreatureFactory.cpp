#include "SeaCreatureFactory.h"

SeaCreature* SeaCreatureFactory::createCreature(const string& type, const string& name, float size, bool hasEggs) {
    if (type == "Vertebrate") {
        return new VertebrateCreature(name, size, hasEggs);
    } else if (type == "Invertebrate") {
        return new InvertebrateCreature(name, size, hasEggs);
    } else {
        return nullptr;
    }
}
