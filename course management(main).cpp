#include <iostream>
#include <vector>
#include <algorithm>
#include "Students.h"

using namespace std;

void saveAllStudents(const vector<Student>& students);
void loadAllStudents(vector<Student>& students);


void saveStudentCSV(Student s);

vector<Student> students;

// Add Students

void addStudent() {
    int id;
    string name;
    double gpa;

    cout << "Enter ID: ";
    cin >> id;

    // check unique ID
    for (auto s : students) {
        if (s.getId() == id) {
            cout << "ID already exists!\n";
            return;
        }
    }

    cout << "Enter Name: ";
    cin >> name;

    cout << "Enter GPA: ";
    cin >> gpa;

    if (gpa < 0 || gpa > 4) {
        cout << "Invalid GPA!\n";
        return;
    }

    Student newStudent(id, name, gpa);
    students.push_back(newStudent);

    // ← استدعاء لحفظ CSV مباشرة
    saveStudentCSV(newStudent);
}

// Remove Students

void removeStudent() {
    int id;
    cout << "Enter ID: ";
    cin >> id;

    for (int i = 0; i < students.size(); i++) {
        if (students[i].getId() == id) {
            students.erase(students.begin() + i);
            cout << "Student removed!\n";
            return;
        }
    }

    cout << "Student not found!\n";
}

//Search students 

void searchStudent() {
    int id;
    cout << "Enter ID: ";
    cin >> id;

    for (auto s : students) {
        if (s.getId() == id) {
            cout << "Name: " << s.getName() << endl;
            cout << "GPA: " << s.getGpa() << endl;
            return;
        }
    }

    cout << "Student not found!\n";
}

// Display all

void displayAll() {
    if (students.empty()) {
        cout << "No students available\n";
        return;
    }

    for (auto s : students) {
        cout << "ID: " << s.getId() << endl;
        cout << "Name: " << s.getName() << endl;
        cout << "GPA: " << s.getGpa() << endl;
        cout << "-----------------\n";
    }
}

//Enroll Courses

void enrollCourse() {
    int id;
    string course;

    cout << "Enter ID: ";
    cin >> id;

    for (auto& s : students) {
        if (s.getId() == id) {
            cout << "Enter course: ";
            cin >> course;
            s.addCourse(course);

            // ← استدعاء لحفظ CSV بعد إضافة الكورس
            saveStudentCSV(s);

            return;
        }
    }

    cout << "Student not found!\n";
}

//Show Courses 

void showCourses() {
    int id;
    cout << "Enter ID: ";
    cin >> id;

    for (auto s : students) {
        if (s.getId() == id) {
            s.displayCourses();
            return;
        }
    }

    cout << "Student not found!\n";
}

//Sort by GPA

void sortByGpa() {
    sort(students.begin(), students.end(), [](Student a, Student b) {
        return a.getGpa() > b.getGpa();
        });

    cout << "Students sorted by GPA!\n";
}


int main() {

    loadAllStudents(students);

    int choice;

    do {
        cout << "\n1. Add Student\n";
        cout << "2. Remove Student\n";
        cout << "3. Search Student\n";
        cout << "4. Display All\n";
        cout << "5. Enroll Course\n";
        cout << "6. Show Courses\n";
        cout << "7. Sort by GPA\n";
        cout << "8. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            addStudent();
            break;
        case 2:
            removeStudent();
            break;
        case 3:
            searchStudent();
            break;
        case 4:
            displayAll();
            break;
        case 5:
            enrollCourse();
            break;
        case 6:
            showCourses();
            break;
        case 7:
            sortByGpa();
            break;
        }

    } while (choice != 8);

    saveAllStudents(students);
    cout << "Data saved. Exiting...\n";

    return 0;
}