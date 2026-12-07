
# Airport Taxi Queue Management System 🚖

## Project Information

- **Project Name:** Airport Taxi Queue Management System
- **Project Code:** P203
- **Subject:** Object Oriented Programming System (OOPS) Lab
- **Programming Language:** C++
- **Student Name:** Gourav Saini
- **Roll Number:** 25EACCA034

---

## 1. Introduction

The Airport Taxi Queue Management System is a C++ based project developed to manage taxis waiting at an airport.

The system uses the FIFO (First In First Out) queue method. The taxi that arrives first gets assigned to the passenger first.

It helps manage taxi registration, passenger bookings, taxi availability, and trip completion.

## 2. Objectives

- To register new taxis.
- To maintain a taxi waiting queue.
- To assign taxis to passengers.
- To manage taxi availability.
- To display taxi and booking details.
- To implement OOPS concepts using C++.

## 3. Features

1. Register a Taxi.
2. Display All Taxis.
3. Display Waiting Queue.
4. Book / Assign a Taxi.
5. Complete a Taxi Trip.
6. Display Booking Details.
7. Save Taxi Data using File Handling.

## 4. OOPS Concepts Used

- Classes and Objects
- Encapsulation
- Abstraction
- Constructors
- Data Hiding
- Functions
- File Handling

## 5. Data Structures Used

- **Queue:** Maintains taxis in FIFO order.
- **Vector:** Stores taxi and booking records.

## 6. Software Requirements

- Operating System: Windows / Linux / macOS
- Programming Language: C++
- Compiler: GCC / MinGW
- IDE: VS Code / CodeBlocks / OnlineGDB

## 7. Project Folder Structure

```text
Airport-Taxi-Queue-Management-System/
│
├── README.md
├── src/
│   └── main.cpp
│
└── documentation/
    ├── Project_Report.docx
    ├── UML_Class_Diagram.png
    └── UML_Description.txt
```

## 8. How to Run the Project

### Step 1: Compile the program

```bash
g++ -std=c++17 src/main.cpp -o taxi
```

### Step 2: Run the program

For Windows:

```bash
taxi.exe
```

For Linux / macOS:

```bash
./taxi
```

## 9. Main Menu

```text
========== AIRPORT TAXI QUEUE MANAGEMENT ==========

1. Register a taxi
2. Display all taxis
3. Display waiting queue
4. Book / assign a taxi
5. Mark trip complete
6. Display bookings
0. Exit

Enter your choice:
```

## 10. Example

Suppose three taxis are waiting:

Taxi 1 → Taxi 2 → Taxi 3

When a passenger books a taxi, Taxi 1 is assigned first.

After completing the trip, Taxi 1 returns to the end:

Taxi 2 → Taxi 3 → Taxi 1

This demonstrates the FIFO principle.

## 11. Advantages

- Easy to use.
- Saves time in taxi allocation.
- Maintains fair taxi order.
- Reduces manual work.
- Demonstrates practical OOPS concepts.

## 12. Future Scope

- Online taxi booking.
- Database connectivity.
- Admin login system.
- Fare calculation.
- Passenger details management.
- Graphical user interface.

## 13. Conclusion

The Airport Taxi Queue Management System is a useful academic project that demonstrates the practical implementation of Object-Oriented Programming in C++.

It uses classes, objects, encapsulation, constructors, file handling, and the FIFO queue data structure.

---

## Developed By

**Name:** Gourav Saini

**Roll Number:** 25EACCA034

**Project:** Airport Taxi Queue Management System

**Language:** C++

