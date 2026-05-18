#include <iostream>
#include "Item.h"
#include "Player.h"
#include "Inventory.h"
using namespace std;

int main() {
    Inventory inv;
    Player player;

    int choice;

    while (true) {
        cout << "\n   MAIN MENU\n";
        cout << "1. Add Weapon\n";
        cout << "2. Show Inventory\n";
        cout << "3. Equip Weapon\n";
        cout << "4. Show Equipped Weapon\n";
        cout << "5. Remove Item\n";
        cout << "6. Save Inventory\n";
        cout << "7. Load Inventory\n";
        cout << "8. Exit\n";
        cout << "\nChoose: ";
        cin >> choice;

        switch (choice) {

        case 1: {
            while (true) {
                int w;
                cout << "\nSelect Weapon to Add:\n";
                cout << "1. Sword\n";
                cout << "2. Gun\n";
                cout << "3. Dagger\n";
                cout << "4. Axe\n";
                cout << "5. Flamethrower\n";
                cout << "6. Back\n";
                cout << "\nChoose: ";
                cin >> w;

                if (w == 1)
                    inv.addItem(Item("Sword", "Weapon"));
                else if (w == 2)
                    inv.addItem(Item("Gun", "Weapon"));
                else if (w == 3)
                    inv.addItem(Item("Dagger", "Weapon"));
                else if (w == 4)
                    inv.addItem(Item("Axe", "Weapon"));
                else if (w == 5)
                    inv.addItem(Item("Flamethrower", "Weapon"));
                else if (w == 6)
                    break;
                else
                    cout << "Invalid choice\n";
            }
            break;
        }

        case 2:
            inv.showItems();
            break;

        case 3: {
            inv.showItems();

            int index;
            cout << "Enter weapon number: ";
            cin >> index;

            if (index >= 1 && index <= inv.items.size()) {
                player.equipWeapon(&inv.items[index - 1]);
            } else {
                cout << "Invalid weapon\n";
            }
            break;
        }

        case 4:
            player.showEquipped();
            break;

        case 5: {
            inv.showItems();
            int index;
            cout << "Enter item number to remove: ";
            cin >> index;
            inv.removeItem(index);
            break;
        }

        case 6:
            inv.saveToFile();
            break;

        case 7:
            inv.loadFromFile();
            break;

        case 8:
            cout << "Exiting program...\n";
            return 0;

        default:
            cout << "Invalid choice\n";
        }
    }

    return 0;
}