#include "Students.h"
#include <iostream>
using namespace std;


// constructor
Student::Student(int id, string name, double gpa) {
    this->id = id;
    this->name = name;
    this->gpa = gpa;
}

int Student::getId() {
    return id;
}

string Student::getName() {
    return name;
}

double Student::getGpa() {
    return gpa;
}

// add course
void Student::addCourse(string course) {
    auto result = courses.insert(course);

    if (!result.second) {
        cout << "Course already exists!\n";
    }
    else {
        cout << "Course added successfully!\n";
    }
}

// display courses
void Student::displayCourses() {
    if (courses.empty()) {
        cout << "No courses enrolled\n";
        return;
    }

    for (const string& c : courses) {
        cout << c << endl;
    }
};