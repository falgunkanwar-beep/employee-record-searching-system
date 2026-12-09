# Employee Record Searching System

## Project Information

-   **Project Name:** Employee Record Searching System
-   **Programming Language:** C++
-   **Data Structure Used:** Binary Search Tree (BST)

## Introduction

The Employee Record Searching System is a simple C++ console
application. It stores employee IDs and names in a Binary Search Tree
and allows the user to add, display, and search employee records.

## Objectives

-   Add employee records.
-   Display all stored employee records.
-   Search for an employee using their ID.
-   Understand the basic working of a Binary Search Tree.

## Features

1.  **Add Employee:** Enter an employee ID and name.
2.  **Display Employees:** Show all records in ascending order of
    employee ID.
3.  **Search Employee:** Find an employee by entering their ID.
4.  **Exit:** Close the program.

## DSA Concepts Used

-   **Binary Search Tree:** Each node stores one employee record.
    Smaller IDs are placed in the left subtree and larger IDs in the
    right subtree.
-   **Searching in BST:** The program compares the required ID with the
    current node and moves left or right until the employee is found or
    the search reaches an empty node.
-   **Inorder Traversal:** The display function visits the left subtree,
    current node, and right subtree. This displays employee IDs in
    sorted order.

## How to Run

1.  Open a C++ compiler such as Dev-C++.
2.  Create a new C++ source file.
3.  Paste the project source code.
4.  Save the file as `Employee.cpp`.
5.  Compile and run the program.

## Menu Options

-   Add Employee
-   Display Employees
-   Search Employee
-   Exit

## Sample Output

``` text
1. Add Employee
2. Display Employees
3. Search Employee
4. Exit
Enter Choice: 1

Enter ID: 101
Enter Name: Rahul
Employee Added!

Enter Choice: 2
101 Rahul

Enter Choice: 3
Enter ID: 101
ID: 101
Name: Rahul
```

## Limitations

-   Records are stored in memory only and are lost when the program
    exits.
-   The short version stores only employee ID and name.
-   This version uses BST searching; it does not implement a separate
    Binary Search algorithm or sorting algorithm.

## Conclusion

This project demonstrates how a Binary Search Tree can be used to store,
display, and search simple employee records in C++.
