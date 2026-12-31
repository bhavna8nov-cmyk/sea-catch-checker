
#include "App.h"
#include "SeaPlusPlusEngine.h"
#include "Angler.h"
#include "BagChecker.h"
#include "SeaCreature.h"
#include <algorithm>
#include <iostream>
#include <cctype>
#include <limits>

App::App(SeaPlusPlusEngine* mediator, string name) : mediator_(mediator), name_(name) {
	mediator_->SeaApp(this);
}

void App::Notify(const string& message) {
	cout << "\n" << name_ << " received: \n" << message<<"\n";
}

void App::run() {
	string anglerName;

	cout << "\nEnter Angler Name: ";
	cin >> anglerName;

	Angler angler(anglerName);

	int choice;
	while (true) {


		cout<<"\n---------------What you want to do--------------\n";
		cout<<"1. Add Creature\n";
		cout<<"2. Show Bag\n";
		cout<<"3. Validate Bag\n";
		cout<<"4. Save Bag\n";
		cout<<"5. Load Bag\n";
		cout<<"6. Exit\n";
		cout<<"choose an option: ";

		if (!(cin >> choice)) {
			if (cin.eof()) break;
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << "Please enter a number from 1 to 6.\n";
			continue;
		}

		if (choice == 6)
		{	cout<<"Thanks";
			break;
		}

		switch (choice) {
		case 1:
			addCreature(angler);
			break;
		case 2:
			showBag(angler);
			break;
		case 3:
			validateBag(angler);
			break;
		case 4:
			angler.saveFile("angler_data.txt");
			break;
		case 5:
			angler.loadFile("angler_data.txt");
			break;
		default:
			cout << "Invalid option.\n";
			break;
		}
	}
}


void App::addCreature(Angler& angler) {

	angler.displayInfo();

	string type;
	float size;
	bool hasEggs;
	string name;
	cout << "Enter the creature name: ";
	cin >> name;

	cout << "Enter creature type (vertebrate/invertebrate): ";
	cin >> type;
	transform(type.begin(), type.end(), type.begin(), ::tolower);

	if (type != "vertebrate" && type != "invertebrate") {
		cout << "\nInvalid creature type !" << endl;
		return;
	}

	cout << "Enter size: ";
	cin >> size;

	if (cin.fail()) {
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
		cout << "Invalid ! Please enter a numeric value." << endl;
		return;
	}

	cout << "1 for carrying eggs 0 for not carrying (1/0): ";
	cin >> hasEggs;

	if (cin.fail() || (hasEggs != 0 && hasEggs != 1)) {
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
		cout << " please enter 1 and 0" << endl;
		return;
	}

	SeaCreature* creature = nullptr;

	if (type == "vertebrate") {
		creature = new VertebrateCreature(name, size, hasEggs);
	}
	else if (type == "invertebrate") {
		creature = new InvertebrateCreature(name, size, hasEggs);
	}

	cout << "\n" << name_ << " checking..\n\n";
	mediator_->Evaluate(creature);
	angler.getBag()->addCreature(creature);
	cout << "Creature added to bag.\n";
}

void App::showBag(Angler& angler) {
	cout << "\n **** Bag Contents ****\n";
	angler.getBag()->displayCreatures();
}

void App::validateBag(Angler& angler) {
	BagChecker checker;
	bool result = checker.validateBag(*angler.getBag());

	cout << (result ? "All creatures are unique and valid " : "Some creatures are invalid!") << endl;
}




