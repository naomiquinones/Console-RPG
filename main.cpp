#include "Game.h"
#include <iostream>
using namespace std;

int main() {
     Game newGame;
    try {
        newGame.run();
    } catch (const exception& e) {
        cerr << "An error occurred: " << e.what() << endl;
    }

    return 0;
}