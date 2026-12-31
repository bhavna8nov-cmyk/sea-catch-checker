
#ifndef BAG_H
#define BAG_H

#include "SeaCreature.h"
#include <vector>
#include <string>

using namespace std;

class Bag {
private:
	vector<SeaCreature*> creatures_;
public:
	void addCreature(SeaCreature* creature);
	const vector<SeaCreature*>& getCreatures() const;
	void displayCreatures() const;
	void clear();
	~Bag();
};

#endif


