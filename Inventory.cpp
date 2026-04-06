#include "Inventory.h"
#include <iostream>
using namespace std;

Inventory::Inventory(int capacity) : items(new Item[capacity]),capacity(capacity), itemCount(0) {};

Inventory::~Inventory() {
    delete[] items;
    cout << "Inventory has been destroyed." << endl;
}

bool Inventory::addItem(const Item& item) {
    if (itemCount < capacity) {
        items[itemCount] = item;
        Item::incrementTotalItems();
        cout << "Added item: [" << item.getName() << "]" << " to inventory." << endl;
        itemCount++;
        return true;
    }
    return false;
}

void Inventory::display() const {
    cout << "Inventory (" << itemCount << "/" << capacity << "):" << endl;
    for (int i = 0; i < itemCount; i++) {
        cout << " " << i << ". ";
        items[i].display();
    }
}