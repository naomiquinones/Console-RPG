#include "Player.h"
#include <iostream>
#include <string>
using namespace std;

Player::Player() {
    name = "Hero";
    health = 100;
    maxHealth = 100;
    attackPower = 10;
}

Player::Player(string name, int health, int attackPower) {
    this->name = name;
    this->health = health;
    this->maxHealth = health;
    this->attackPower = attackPower;
}

Player::~Player() {
    cout << "The object for Player " << name << " has been destroyed." << endl;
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