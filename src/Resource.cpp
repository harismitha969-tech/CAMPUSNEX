
#include "../include/Resource.h"
#include <iostream>

using namespace std;

// Constructor implementation
Resource::Resource(int id, string name, int cap) {
    resourceID = id;
    resourceName = name;
    capacity = cap;
    available = true;
}

int Resource::getResourceID() const {
    return resourceID;
}

string Resource::getResourceName() const {
    return resourceName;
}

int Resource::getCapacity() const {
    return capacity;
}

bool Resource::isAvailable() const {
    return available;
}

void Resource::setAvailability(bool status) {
    available = status;
}

void Resource::displayDetails() const {
    cout << "\nResource ID: " << resourceID;
    cout << "\nResource Name: " << resourceName;
    cout << "\nCapacity: " << capacity;

    cout << "\nAvailability: "
         << (available ? "Available" : "Booked");

    cout << endl;
}
