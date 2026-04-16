#include "Player.h"
#include <iostream>
#include <string>
using namespace std;

Player::Player() :
    name("Hero"),
    health(100),
    maxHealth(100),
    attackPower(10),
    inventory(10) {},
    x(0),
    y(0) {}

Player::Player(string name, int health, int attackPower)
    : name(name), health(health), maxHealth(health), 
    attackPower(attackPower), inventory(10), x(0), y(0) {
        cout << "Default constructor called for Player " << name << "." << endl;
    }

Player::~Player() {
    cout << "Player " << name << " has been destroyed." << endl;
}

void Player::takeDamage(int damage) {
    if (health < damage) {
        health = 0;
    } else {
        health -= damage;
    }
    if (health == 0) {
        cout << name << " drops to the ground, defeated" << endl;
    }
}
string Player::getName() const {
    return name;
}
int Player::getHealth() const {
    return health;
}
int Player::getMaxHealth() const {
    return maxHealth;
}
int Player::getAttackPower() const {
    return attackPower;
}

void Player::displayStatus() const {
    cout << name << " - HP: " << health << "/" << maxHealth << ", Attack Power: " << attackPower << endl;
}

void Player::showInventory() const {
    cout << "--- "<< name << "'s Inventory ---" << endl;
    inventory.display();
}

void Player::addItem(const Item& item) {
    if (inventory.addItem(item) == true) {
        cout << name << " found a [" << item.getName() << "] (Value: " << item.getValue() << ")" << endl;
    } else {
        cout << "Inventory is full. Could not add [" << item.getName() << "]" << "." << endl;
    }
}

int Player::getX() const {
    return x;
}
int Player::getY() const {
    return y;
}
void Player::setX(int newX) {
    x = newX;
}
void Player::setY(int newY) {
    y = newY;
}