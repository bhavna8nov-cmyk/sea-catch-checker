
#include "SeaPlusPlusEngine.h"
#include "SeaChecker.h"
#include "App.h"
int main() {
	SeaPlusPlusEngine engine;

	App app(&engine, "Sea++App");
	VertebrateChecker vChecker(&engine, "VertebrateChecker ");
	InvertebrateChecker iChecker(&engine, "InvertebrateChecker ");

	app.run();

	return 0;
}

