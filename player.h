#ifndef PLAYER_H
#define PLAYER_H

#include <iostream>
#include "Item.h"
using namespace std;

class Player {
public:
    Item* equippedWeapon = nullptr;

    void equipWeapon(Item* item) {
        if (item->type == "Weapon") {
            equippedWeapon = item;
            cout << "Equipped weapon: " << item->name << endl;
        }
    }

    void showEquipped() {
        cout << "\n   EQUIPPED WEAPON\n";

        if (equippedWeapon == nullptr) {
            cout << "No weapon equipped\n";
        } else {
            cout << "Weapon: " << equippedWeapon->name << endl;
        }
    }
};

#endif