#ifndef PLAYER_H
#define PLAYER_H

#include "Inventory.h"
#include <string>
using namespace std;

class Player {
    private:
        string name;
        int health;
        int maxHealth;
        int attackPower;
        Inventory inventory;
        int x;
        int y;
    public:
        Player();
        Player(string name, int health, int attackPower);
        ~Player();

        void takeDamage(int damage);
        string getName() const;
        int getHealth() const;
        int getMaxHealth() const;
        int getAttackPower() const;

        void displayStatus() const;

        void showInventory() const;
        void addItem(const Item& item);
        
        int getX() const;
        int getY() const;
        void setX(int newX);
        void setY(int newY);

};

#endif
