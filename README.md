# Student-Data-Management-Using-Linked-List
A menu-driven Student Record Management System developed in C using Singly Linked Lists, Dynamic Memory Allocation, File Handling, and Modular Programming.
Student Record Management System

Project Overview

The Student Record Management System is a menu-driven application developed using C programming. It manages student information efficiently using a Singly Linked List and Dynamic Memory Allocation.

The project provides functionalities to add, delete, modify, search, sort, display, and store student records using file handling.

Technologies Used

- Programming Language: C
- Data Structure: Singly Linked List
- Dynamic Memory Allocation: "malloc()" and "free()"
- File Handling: File I/O operations
- Concepts: Pointers, Structures, Functions, Modular Programming

Features

- Add new student records with unique roll numbers.
- Delete records by roll number or name.
- Display all student records.
- Modify student details by roll number, name, or percentage.
- Sort records alphabetically by name.
- Sort records by percentage in descending order.
- Save and load student records using "student.dat".
- Reverse the singly linked list.
- Delete all student records.
- Input validation and memory management.

Project Structure

Student-Record-Management-System/
│
├── stud_main.c
├── stud_add.c
├── stud_del.c
├── stud_show.c
├── stud_mod.c
├── stud_save.c
├── student.h
└── README.md

Compilation

Compile all source files using GCC:

gcc stud_main.c stud_add.c stud_del.c stud_show.c stud_mod.c stud_save.c -o student

Execution

./student

Learning Outcomes

- Practical implementation of singly linked lists.
- Understanding dynamic memory allocation and deallocation.
- Working with pointers and structures.
- Implementing searching and sorting algorithms.
- Understanding file handling in C.
- Developing modular and menu-driven applications.

Author

Developed as a C Programming Mini Project.
