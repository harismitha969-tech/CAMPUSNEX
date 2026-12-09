# CAMPUSNEX – Intelligent Campus Resource Allocation System

## Project Overview

CAMPUSNEX is a C++-based campus resource management application designed to register, manage, search, allocate, and release campus resources efficiently.

The system uses Object-Oriented Programming concepts to organize campus resources and manage their availability.

## Features

- Register new campus laboratories.
- Display all registered resources.
- Search resources using Resource ID.
- Allocate available resources.
- Validate resource capacity requirements.
- Prevent duplicate resource registration.
- Prevent double booking.
- Release allocated resources.
- Handle invalid resource requests.

## Technologies Used

- Programming Language: C++
- Standard: C++17
- Compiler: GCC
- IDE: Visual Studio Code

## OOP Concepts Implemented

1. Classes and Objects
2. Encapsulation
3. Inheritance
4. Polymorphism (where implemented through virtual functions)
5. Dynamic Memory Management
6. Smart Pointers (`unique_ptr`)

## Project Structure

```text
CAMPUSNEX/
│
├── include/
│   ├── Resource.h
│   ├── Laboratory.h
│   └── AllocationManager.h
│
├── src/
│   ├── Resource.cpp
│   ├── Laboratory.cpp
│   ├── AllocationManager.cpp
│   └── main.cpp
│
└── README.md
```

## Compilation Instructions

Compile the project using GCC:

```bash
g++ -std=c++17 -Wall -Wextra -I include src/main.cpp src/Resource.cpp src/Laboratory.cpp src/AllocationManager.cpp -o CAMPUSNEX.exe
```

## Run the Application

On Windows PowerShell:

```powershell
.\CAMPUSNEX.exe
```

## Application Menu

1. Display All Resources
2. Register New Laboratory
3. Allocate Resource
4. Release Resource
5. Search Resource
6. Exit

## Future Enhancements

- Database integration for permanent storage.
- Graphical user interface.
- User authentication and role management.
- Booking history and reports.
- Support for additional campus resources.

## Project Status

Core resource registration, searching, allocation, and release functionalities have been implemented.

---

**Developed using C++17**
