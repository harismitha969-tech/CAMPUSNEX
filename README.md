## System Architecture

CAMPUSNEX follows a modular Object-Oriented Programming architecture.

### Main Components

1. **main.cpp** – Handles user interaction and menu operations.
2. **AllocationManager** – Manages resource registration, searching, allocation and release.
3. **Resource** – Base class containing common campus resource properties.
4. **Laboratory** – Derived class representing laboratory resources.


### Architecture Flow

```text
User
  |
  v
Main Menu
  |
  v
AllocationManager
  |
  v
Resource Base Class
  |
  v
Laboratory Derived Class
```
