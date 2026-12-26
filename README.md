# C++ Student Registry (Practice)

A small command-line program I built while learning C++ structs, vectors,
functions and input handling. This is a practice exercise, not my final
Student Management System project.

## Features
- Add a student (ID, name, GPA)
- Show all students
- Delete a student by ID
- Handles invalid number input without crashing

## How to run
    g++ -std=c++17 main.cpp -o registry
    ./registry        (Windows: registry.exe)

## Known limitations
- Names must be one word
- Duplicate IDs are allowed
- No saving to a file yet

## What I learned
structs, vectors, pass by reference (&, const &), safe input with cin