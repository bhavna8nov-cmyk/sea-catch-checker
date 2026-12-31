
#ifndef SEACREATURE_H
#define SEACREATURE_H

#include <string>
using namespace std;

class SeaCreature {
protected:
	string name_;
	float size_;
	bool hasEggs_;

public:
	SeaCreature( string name, float size, bool hasEggs);
	virtual ~SeaCreature() {}
	string getName() const;
	float getSize() const;
	bool isCarryingEggs() const;
	virtual string vertOrNonVertebrate() const = 0;
};

class VertebrateCreature : public SeaCreature {
public:
	VertebrateCreature( string name, float size, bool hasEggs);
	string vertOrNonVertebrate() const override;
};

class InvertebrateCreature : public SeaCreature {
public:
	InvertebrateCreature(string name,float size, bool hasEggs);
	string  vertOrNonVertebrate() const override;
}; 

#endif