#ifndef INVENTORY_H
#define INVENTORY_H

#include <iostream>
#include <vector>
#include <fstream>
#include "Item.h"
using namespace std;

class Inventory {
public:
    vector<Item> items;

    void addItem(Item item) {
        items.push_back(item);
        cout << "Added: " << item.name << endl;
    }

    void showItems() {
        cout << "\n   INVENTORY\n";

        if (items.empty()) {
            cout << "Empty inventory\n";
            return;
        }

        for (int i = 0; i < items.size(); i++) {
            cout << i + 1 << ". " << items[i].name << endl;
        }
    }

    void removeItem(int index) {
        if (index < 1 || index > items.size()) {
            cout << "Invalid index\n";
            return;
        }

        cout << "Removed: " << items[index - 1].name << endl;
        items.erase(items.begin() + (index - 1));
    }

    void saveToFile() {
        ofstream file("inventory.txt");

        for (int i = 0; i < items.size(); i++) {
            file << items[i].name << "," << items[i].type << endl;
        }

        file.close();
        cout << "Inventory saved\n";
    }

    void loadFromFile() {
        ifstream file("inventory.txt");

        if (!file) {
            cout << "No saved file found\n";
            return;
        }

        items.clear();

        string name, type;
        while (getline(file, name, ',') && getline(file, type)) {
            items.push_back(Item(name, type));
        }

        file.close();
        cout << "Inventory loaded\n";
    }
};

#endif