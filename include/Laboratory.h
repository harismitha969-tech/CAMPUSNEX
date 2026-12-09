
#ifndef LABORATORY_H
#define LABORATORY_H

#include "Resource.h"
#include <string>
using namespace std;

class Laboratory : public Resource {

private:
    string laboratoryType;
    int computerCount;

public:
    // Constructor
    Laboratory(int id, string name, int capacity,
               string type, int computers);

    // Getter functions
    string getLaboratoryType() const;
    int getComputerCount() const;

    // Override parent display function
    void displayDetails() const override;
};

#endif
