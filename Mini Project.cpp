#include <iostream>
#include <vector>
#include <string>
#include <cstdlib>
using namespace std;

/* The struct: one student */
struct Student {
    int id;
    string name;
    double gpa;
};

/* Reads a whole number safely and gives it back */
int readInt() {
    int value = 0;

    while (!(cin >> value)) {
        if (cin.eof()) {
            cout << "\nNo input available. Exiting." << endl;
            exit(0);
        }
        cin.clear();
        cin.ignore(10000, '\n');
        cout << "Invalid input. Enter a number: ";
    }

    cin.ignore(10000, '\n');
    return value;
}

/* Reads a decimal number safely and gives it back */
double readDouble() {
    double value = 0;

    while (!(cin >> value)) {
        if (cin.eof()) {
            cout << "\nNo input available. Exiting." << endl;
            exit(0);
        }
        cin.clear();
        cin.ignore(10000, '\n');
        cout << "Invalid input. Enter a number: ";
    }

    cin.ignore(10000, '\n');
    return value;
}

/* Prints one student (only reads, so const &) */
void printStudent(const Student& s) {
    cout << "ID: " << s.id << " | Name: " << s.name << " | GPA: " << s.gpa << endl;
}

/* Adds a student (changes the list, so &) */
void addStudent(vector<Student>& students) {
    Student s;

    cout << "ID: ";
    s.id = readInt();

    cout << "Name (one word): ";
    cin >> s.name;
    cin.ignore(10000, '\n');

    cout << "GPA: ";
    s.gpa = readDouble();

    students.push_back(s);
    cout << "Student added successfully!" << endl;
}

/* Shows all students (only reads, so const &) */
void showAll(const vector<Student>& students) {
    if (students.size() == 0) {
        cout << "No students added yet." << endl;
        return;
    }

    for (int i = 0; i < students.size(); i++) {
        printStudent(students[i]);
    }
}

/* Deletes a student by ID (changes the list, so &) */
void deleteStudent(vector<Student>& students) {
    cout << "Enter an ID to delete: ";
    int id = readInt();

    for (int i = 0; i < students.size(); i++) {
        if (students[i].id == id) {
            students.erase(students.begin() + i);
            cout << "Student deleted successfully." << endl;
            return;
        }
    }

    cout << "Student not found." << endl;
}

int main() {
    vector<Student> students;
    int choice = -1;

    while (choice != 0) {
        cout << "\n1. Add a student" << endl;
        cout << "2. Show all students" << endl;
        cout << "3. Delete a student" << endl;
        cout << "0. Stop" << endl;
        cout << "Choose: ";
        choice = readInt();

        if (choice == 1) {
            addStudent(students);
        } else if (choice == 2) {
            showAll(students);
        } else if (choice == 3) {
            deleteStudent(students);
        }
    }

    return 0;
}