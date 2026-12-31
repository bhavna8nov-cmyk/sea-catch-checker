#ifndef SEAPLUSPLUSENGINE_H
#define SEAPLUSPLUSENGINE_H

#include <string>
using namespace std;

class SeaCreature;
class SeaChecker;
class VertebrateChecker;
class InvertebrateChecker;
class App;

class SeaPlusPlusEngine {
private:
	App* app_;
	VertebrateChecker* vertebrateChecker_;
	InvertebrateChecker* invertebrateChecker_;

public:
	SeaPlusPlusEngine();
	void SeaApp(App* app);
	void SeaVertebrateChecker(VertebrateChecker* checker);
	void SeaInvertebrateChecker(InvertebrateChecker* checker);
	void Evaluate(SeaCreature* creature);
	void Notify(const string& message, SeaChecker* sender, SeaCreature* creature);
};

#endif
