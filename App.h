#ifndef APP_H
#define APP_H

#include <string>
using namespace std;

class SeaPlusPlusEngine;
class Angler;

class App {
public:
	App(SeaPlusPlusEngine* mediator, string name);
	void run();
	void Notify(const string& message);
private:
	SeaPlusPlusEngine* mediator_;
	string name_;
	void addCreature(Angler& angler);
	void showBag(Angler& angler);
	void validateBag(Angler& angler);
};

#endif
