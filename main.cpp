#include "Player.h"
#include <iostream>
using namespace std;

int main() {
    Player hero = Player();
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

    Item sword("Sword", 100);
    hero.addItem(sword);
    return 0;
}