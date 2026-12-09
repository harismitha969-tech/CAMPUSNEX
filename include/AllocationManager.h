
#ifndef ALLOCATION_MANAGER_H
#define ALLOCATION_MANAGER_H

#include "Resource.h"
#include <vector>
#include <memory>

using namespace std;

class AllocationManager {

private:
    vector<unique_ptr<Resource>> resources;

public:
    // Register a new resource
    void registerResource(unique_ptr<Resource> resource);

    // Display all resources
    void displayAllResources() const;

    // Search resource using ID
    Resource* findResource(int id) const;

    // Allocate resource
    bool allocateResource(int id, int requiredCapacity);

    // Release resource
    bool releaseResource(int id);
};

#endif
