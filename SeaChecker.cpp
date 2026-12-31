#include "SeaChecker.h"
#include "SeaCreature.h"
#include "SeaPlusPlusEngine.h"
#include <iostream>

SeaChecker::SeaChecker(SeaPlusPlusEngine* mediator, string name) : mediator_(mediator), name_(name) {}

VertebrateChecker::VertebrateChecker(SeaPlusPlusEngine* mediator, string name) : SeaChecker(mediator, name) {
	mediator_->SeaVertebrateChecker(this);
}

void VertebrateChecker::Notify(const string& message, SeaCreature* creature) {
	if (message == "Check") {
		cout  << name_ << " processing\n\n";
		bool result = creature->getSize() >= 40 && !creature->isCarryingEggs();
		cout << (result ? "keep the catch" : "return catch back to ecosystem\n") << endl;
		mediator_->Notify("Result", this, creature);
	}
}

InvertebrateChecker::InvertebrateChecker(SeaPlusPlusEngine* mediator, string name) : SeaChecker(mediator, name) {
	mediator_->SeaInvertebrateChecker(this);
}

void InvertebrateChecker::Notify(const string& message, SeaCreature* creature) {
	if (message == "Check") {
		cout  << name_ << " is processing\n\n" ;
		bool result = creature->getSize() >= 15 && !creature->isCarryingEggs();
		cout << (result ? "keep the catch" : "Return back the catch to ecosystem\n") << endl;
		mediator_->Notify("Result", this, creature);
	}
}
