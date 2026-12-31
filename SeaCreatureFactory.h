#ifndef SEACREATUREFACTORY_H
#define SEACREATUREFACTORY_H

#include "SeaCreature.h"
#include <string>

class SeaCreatureFactory {
public:
    static SeaCreature* createCreature(const string& type, const string& name, float size, bool hasEggs);
};

#endif
