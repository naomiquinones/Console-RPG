#include "Item.h"
#include <iostream>
#include <string>
using namespace std;

int Item::totalItems = 0;

Item::Item(string name, int value) : name(name), value(value) {};
Item::~Item() {
    delete this;
}
int Item::getTotalItems() {
    return totalItems;
}
void Item::incrementTotalItems() {
    totalItems++;
}
string Item::getName() const {
    return name;
}
int Item::getValue() const {
    return value;
}
void Item::display() const {
    cout << "Item: " << name << ", Value: " << value << endl;
}