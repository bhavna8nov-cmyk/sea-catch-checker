 #ifndef ANGLER_H
#define ANGLER_H

#include <string>
#include "Bag.h"
using namespace std;

class Angler {
public:
    Angler(string name);
    ~Angler();
    void displayInfo() const;
    Bag* getBag();
    void saveFile(const string& filename) const;
    void loadFile(const string& filename);
private:
    string name_;
    Bag* bag_;
};

#endif
