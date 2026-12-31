#include "SeaPlusPlusEngine.h"
#include "SeaChecker.h"
#include "SeaCreature.h"
#include "App.h"
#include <iostream>

SeaPlusPlusEngine::SeaPlusPlusEngine() : app_(nullptr), vertebrateChecker_(nullptr), invertebrateChecker_(nullptr) {}

void SeaPlusPlusEngine::SeaApp(App* app) {
	app_ = app;
}

void SeaPlusPlusEngine::SeaVertebrateChecker(VertebrateChecker* checker) {
	vertebrateChecker_ = checker;
}

void SeaPlusPlusEngine::SeaInvertebrateChecker(InvertebrateChecker* checker) {
	invertebrateChecker_ = checker;
}

void SeaPlusPlusEngine::Evaluate(SeaCreature* creature) {
	if (creature->vertOrNonVertebrate() == "Vertebrate" && vertebrateChecker_) {
		vertebrateChecker_->Notify("Check", creature);
	} else if (creature->vertOrNonVertebrate() == "Invertebrate" && invertebrateChecker_) {
		invertebrateChecker_->Notify("Check", creature);
	}

}
void SeaPlusPlusEngine::Notify(const string& message, SeaChecker* sender, SeaCreature* creature) {
	if (message == "Result" && app_) {
		app_->Notify("\nCheck complete.");
	}
}

