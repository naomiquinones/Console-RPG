#include "Inventory.h"
#include <iostream>
using namespace std;

Inventory::Inventory(int capacity) : items(new Item[capacity]),capacity(capacity), itemCount(0) {};

Inventory::~Inventory() {
    delete[] items;
}

bool Inventory::addItem(const Item& item) {
    if (itemCount < capacity) {
        items[itemCount] = item;
        Item::incrementTotalItems();
        cout << "Added item: [" << item.getName() << "]" << item.getName() << " to inventory." << endl;
        itemCount++;
        return true;
    }
    return false;
}
