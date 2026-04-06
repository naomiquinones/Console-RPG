#include "Player.h"
#include <iostream>
using namespace std;

int main() {
    Player hero = Player("hero", 100, 15);
    // Player wizard = Player("Li Daxue", 120, 15);

    // hero.displayStatus();
    // wizard.displayStatus();
    // cout << endl;

    // cout << "Hero takes damage" << endl;
    // hero.takeDamage(25);
    // hero.displayStatus();
    // cout << endl;

    // cout << "Wizard takes damage" << endl;
    // wizard.takeDamage(150);
    // wizard.displayStatus();

    int createdItems = 0;
    cout << endl;
    cout << "--- Adding items to " << hero.getName() << "'s inventory ---" << endl;
    Item sword("Sword", 10);
    hero.addItem(sword);
    createdItems++;

    Item shield("Shield", 15);
    hero.addItem(shield);
    createdItems++;

    Item potion("Health Potion", 5);
    
    cout << endl;
    hero.showInventory();

    cout << endl;
    cout << "Total items added to inventory: " << Item::getTotalItems() << endl;

    return 0;
}