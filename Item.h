#ifndef ITEM_H
#define ITEM_H

#include <string>
using namespace std;

class Item {
public:
    string name;
    string type;

    Item(string n, string t) {
        name = n;
        type = t;
    }
};

#endif