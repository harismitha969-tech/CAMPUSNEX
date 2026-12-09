
#include "../include/Laboratory.h"
#include <iostream>

using namespace std;

// Constructor implementation
Laboratory::Laboratory(int id, string name, int capacity,
                       string type, int computers)
    : Resource(id, name, capacity) {

    laboratoryType = type;
    computerCount = computers;
}

// Getter for laboratory type
string Laboratory::getLaboratoryType() const {
    return laboratoryType;
}

// Getter for computer count
int Laboratory::getComputerCount() const {
    return computerCount;
}

// Display laboratory details
void Laboratory::displayDetails() const {

    cout << "\n========== LABORATORY DETAILS ==========" << endl;

    Resource::displayDetails();

    cout << "Laboratory Type: " << laboratoryType << endl;
    cout << "Computer Count: " << computerCount << endl;

    cout << "========================================" << endl;
}
