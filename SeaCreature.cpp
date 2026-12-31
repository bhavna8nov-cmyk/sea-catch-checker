
#include "SeaCreature.h"

SeaCreature::SeaCreature(string name, float size, bool hasEggs) : name_(name), size_(size), hasEggs_(hasEggs) {}

float SeaCreature::getSize() const {
	return size_;
}
bool SeaCreature::isCarryingEggs() const {
	return hasEggs_;
}
string SeaCreature::getName() const {
	return name_;
}

VertebrateCreature::VertebrateCreature( string name,float size, bool hasEggs) : SeaCreature(name, size, hasEggs) {}

string VertebrateCreature::vertOrNonVertebrate() const {
	return "Vertebrate";
}

InvertebrateCreature::InvertebrateCreature( string name, float size, bool hasEggs) : SeaCreature(name, size, hasEggs) {}

string InvertebrateCreature:: vertOrNonVertebrate() const {
	return "Invertebrate";
}
