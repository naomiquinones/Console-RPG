#include "Item.h"
#include <iostream>
#include <string>
using namespace std;

int Item::totalItems = 0;

Item::Item(string name, int value) : name(name), value(value) {};

int Item::getTotalItems() {
    return totalItems;
}
void Item::incrementTotalItems() {
    totalItems++;
}

void Item::display() const {
    cout << "Item: " << name << ", Value: " << value << endl;
}