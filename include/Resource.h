
#ifndef RESOURCE_H
#define RESOURCE_H

#include <string>
using namespace std;

class Resource {

private:
    int resourceID;
    string resourceName;
    int capacity;
    bool available;

public:
    // Constructor
    Resource(int id, string name, int cap);

    // Getter functions
    int getResourceID() const;
    string getResourceName() const;
    int getCapacity() const;
    bool isAvailable() const;

    // Update availability
    void setAvailability(bool status);

    // Display resource information
    virtual void displayDetails() const;

    virtual ~Resource() = default;
};

#endif
