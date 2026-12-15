Mobile Tower Load Monitor (P197)

1. Project Overview

The Mobile Tower Load Monitor is a console-based C++ application designed to monitor and manage the user load of multiple mobile towers.

Each tower has a fixed capacity and a current number of connected users. The system calculates tower utilisation, manages users, compares tower loads, handles capacity-related exceptions, and displays towers in descending order of utilisation.

2. Objectives

- Create multiple mobile tower objects.
- Assign a fixed capacity to each tower.
- Add users using the "+=" operator.
- Remove users using the "-=" operator.
- Compare tower utilisation using the ">" operator.
- Calculate utilisation using const member functions.
- Handle capacity violations using exception handling.
- Display a ranked list of towers based on utilisation.

3. Technologies Used

- Programming Language: C++
- Concepts: Object-Oriented Programming
- Application Type: Console-based application

4. OOP Concepts Used

Concept| Implementation
Classes & Objects| Tower, Region, NetworkMonitor
Constructors| Initialize tower details
Constant Members| Fixed tower capacity
Operator Overloading| "+=", "-=", ">"
Const Functions| Calculate and display utilisation
Exception Handling| Prevent invalid user operations
Array of Objects| Store multiple towers
Sorting| Rank towers by utilisation

5. Project Classes

Region

Stores the region name of a mobile tower.

Tower

Stores tower ID, tower name, region, capacity, and current users. It also overloads operators to manage and compare tower loads.

NetworkMonitor

Manages an array of tower objects, displays tower details, performs user operations, compares towers, and generates rankings.

6. Tower Utilisation Formula

Utilisation (%) = (Current Users / Total Capacity) × 100

Example:

Current Users = 90
Total Capacity = 100

Utilisation = (90 / 100) × 100 = 90%

7. Operator Overloading

- "+=" : Adds users to a tower.
- "-=" : Removes users from a tower.
- ">" : Compares the utilisation percentage of two towers.

8. Exception Handling

The project uses exceptions to handle invalid operations.

Examples:

- Adding users beyond tower capacity.
- Removing more users than currently connected.
- Entering invalid tower details or negative user counts.

9. Sample Output

========== TOWER DETAILS ==========

ID        Tower Name   Region   Users   Capacity   Utilisation
101       Tower A      Jaipur   70      100        70.00%
102       Tower B      Delhi    120     150        80.00%
103       Tower C      Mumbai   80      200        40.00%

20 Users Added to Tower A.
Exception: Tower Capacity Exceeded!
20 Users Removed from Tower C.

========== TOWER RANKING ==========

1. Tower A - 90.00%
2. Tower B - 80.00%
3. Tower C - 30.00%

10. Advantages

- Easy tower load monitoring.
- Prevents capacity overload.
- Provides tower utilisation comparison.
- Displays towers in ranked order.
- Demonstrates important C++ OOP concepts.

11. Limitations

- Uses predefined tower details.
- Does not connect to real telecom hardware or sensors.
- Supports a fixed number of towers.
- Does not store historical records.

12. Future Scope

- Real-time monitoring through sensors.
- Adding more towers dynamically.
- Database integration for storing tower records.
- Automatic overload notifications.
- A graphical dashboard for monitoring.

13. Conclusion

The Mobile Tower Load Monitor demonstrates how C++ concepts such as classes, objects, operator overloading, constant members, arrays of objects, and exception handling can be used to develop a basic telecom tower monitoring system.

Note: This is an educational simulation. It uses predefined values and does not monitor actual mobile tower hardware.