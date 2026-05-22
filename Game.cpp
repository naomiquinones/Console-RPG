#include "Game.h"
#include "Player.h"
#include "Map.h"
#include <iostream>
using namespace std;

Game::Game() : player("Hero", 100, 10),
    gameMap(30, 15, &player), running(true) {
    player.addItem(Item("Sword", 10));
    player.addItem(Item("Insect Repelling Sleeping Bag", 5));

    cout << "Welcome to the New and Improved Console RPG!" << endl << endl;
}

void Game::processInput() {
    cout << "Enter a command: " << endl;
    cout << "W- Up, A- Left, S- Down, D- Right, Q- Quit" << endl;
    char command;
    cin >> command;
    command = toupper(command);

    if (command == 'Q') {
        running = false;
    } else {
        int newX = player.getX();
        int newY = player.getY();
        if (command == 'W') {
            newY--;
        } else if (command == 'A') {
            newX--;
        } else if (command == 'S') {
            newY++;
        } else if (command == 'D') {
            newX++;
        }
        if (!gameMap.isWall(newX, newY)) {
            player.setX(newX);
            player.setY(newY);
        } else {
            cout << "You hit a wall." << endl;
        }
    }
}

Game::~Game() {
    cout << "Thanks for playing!" << endl;
}

void Game::clearScreen() const {
    // According to StackOverflow 
    // https://stackoverflow.com/questions/17335816/clear-screen-using-c#

    // \033[2J clears the screen, \033[1;1H moves the cursor to the top-left
    std::cout << "\033[2J\033[1;1H";
}

void Game:: run() {
    while (running) {
        clearScreen();
        cout << "The game begins!" << endl << endl;
        gameMap.draw();
        cout << player.getName() << " has " << player.getHealth() << 
        " HP and is at position (" << player.getX() << ", " << player.getY() << ")." << endl;
        processInput();
    }
}