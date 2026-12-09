
#include "../include/AllocationManager.h"
#include "../include/Laboratory.h"

#include <iostream>
#include <limits>
#include <memory>
#include <string>

using namespace std;

int main() {
    AllocationManager manager;

    // Register sample campus resources
    manager.registerResource(
        make_unique<Laboratory>(
            101, "AI and Data Science Lab", 40, "Computer Lab", 40
        )
    );

    manager.registerResource(
        make_unique<Laboratory>(
            102, "IoT Laboratory", 30, "Electronics Lab", 25
        )
    );

    int choice;

    do {
        cout << "\n========== CAMPUSNEX ==========" << endl;
        cout << "1. Display All Resources" << endl;
        cout << "2. Register New Laboratory" << endl;
        cout << "3. Allocate Resource" << endl;
        cout << "4. Release Resource" << endl;
        cout << "5. Search Resource" << endl;
        cout << "6. Exit" << endl;
        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            cout << "Invalid input. Enter a number." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        switch (choice) {

        case 1:
            manager.displayAllResources();
            break;

        case 2: {
            int id, capacity, computers;
            string name, type;

            cout << "Enter Resource ID: ";
            cin >> id;

            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Enter Laboratory Name: ";
            getline(cin, name);

            cout << "Enter Capacity: ";
            cin >> capacity;

            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Enter Laboratory Type: ";
            getline(cin, type);

            cout << "Enter Number of Computers: ";
            cin >> computers;

            if (id <= 0 || capacity <= 0 || computers < 0) {
                cout << "Enter valid positive values." << endl;
                break;
            }

            manager.registerResource(
                make_unique<Laboratory>(
                    id, name, capacity, type, computers
                )
            );
            break;
        }

        case 3: {
            int id, requiredCapacity;

            cout << "Enter Resource ID: ";
            cin >> id;

            cout << "Enter Required Capacity: ";
            cin >> requiredCapacity;

            manager.allocateResource(id, requiredCapacity);
            break;
        }

        case 4: {
            int id;

            cout << "Enter Resource ID to release: ";
            cin >> id;

            manager.releaseResource(id);
            break;
        }

        case 5: {
            int id;

            cout << "Enter Resource ID to search: ";
            cin >> id;

            Resource* resource = manager.findResource(id);

            if (resource != nullptr) {
                resource->displayDetails();
            } else {
                cout << "Resource not found!" << endl;
            }
            break;
        }

        case 6:
            cout << "Thank you for using CAMPUSNEX!" << endl;
            break;

        default:
            cout << "Invalid choice. Try again." << endl;
        }

    } while (choice != 6);

    return 0;
}
