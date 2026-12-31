#ifndef SEACHECKER_H
#define SEACHECKER_H

#include <string>
using namespace std;

class SeaCreature;
class SeaPlusPlusEngine;

class SeaChecker {

public:
	SeaChecker(SeaPlusPlusEngine* mediator, string name);
	virtual void Notify(const string& message, SeaCreature* creature) = 0;
	virtual ~SeaChecker() {}

protected:
	SeaPlusPlusEngine* mediator_;
	string name_;
};

class VertebrateChecker : public SeaChecker {
public:
	VertebrateChecker(SeaPlusPlusEngine* mediator, string name);
	void Notify(const string& message, SeaCreature* creature) override;
};

class InvertebrateChecker : public SeaChecker {
public:
	InvertebrateChecker(SeaPlusPlusEngine* mediator, string name);
	void Notify(const string& message, SeaCreature* creature) override;

};

#endif
