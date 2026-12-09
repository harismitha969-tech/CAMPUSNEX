
#include "../include/AllocationManager.h"
#include <iostream>
#include <utility>

using namespace std;

// Register resource
void AllocationManager::registerResource(
    unique_ptr<Resource> resource) {

    if (resource == nullptr) {
        cout << "Invalid resource!" << endl;
        return;
    }

    if (findResource(resource->getResourceID()) != nullptr) {
        cout << "Resource ID already exists!" << endl;
        return;
    }

    resources.push_back(move(resource));

    cout << "Resource registered successfully!" << endl;
}

// Display all resources
void AllocationManager::displayAllResources() const {

    if (resources.empty()) {
        cout << "\nNo resources registered." << endl;
        return;
    }

    cout << "\n===== CAMPUS RESOURCE LIST =====" << endl;

    for (const auto& resource : resources) {
        resource->displayDetails();
    }
}

// Find resource by ID
Resource* AllocationManager::findResource(int id) const {

    for (const auto& resource : resources) {

        if (resource->getResourceID() == id) {
            return resource.get();
        }
    }

    return nullptr;
}

// Allocate resource
bool AllocationManager::allocateResource(
    int id, int requiredCapacity) {

    Resource* resource = findResource(id);

    if (resource == nullptr) {
        cout << "Resource not found!" << endl;
        return false;
    }

    if (!resource->isAvailable()) {
        cout << "Resource is already booked!" << endl;
        return false;
    }

    if (requiredCapacity <= 0 ||
        requiredCapacity > resource->getCapacity()) {

        cout << "Capacity requirement cannot be met!" << endl;
        return false;
    }

    resource->setAvailability(false);

    cout << "Resource allocated successfully!" << endl;

    return true;
}

// Release resource
bool AllocationManager::releaseResource(int id) {

    Resource* resource = findResource(id);

    if (resource == nullptr) {
        cout << "Resource not found!" << endl;
        return false;
    }

    if (resource->isAvailable()) {
        cout << "Resource is already available!" << endl;
        return false;
    }

    resource->setAvailability(true);

    cout << "Resource released successfully!" << endl;

    return true;
}
