#include "Person.h"
#include "Students.h"
#include <iostream>
#include <algorithm>

using namespace std;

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

void Student::addCourse(string course) {
    if (find(courses.begin(), courses.end(), course) == courses.end()) {
        courses.push_back(course);
    }
    else {
        cout << "Course already exists!\n";
    }
}

void Student::displayCourses() {
    if (courses.empty()) {
        cout << "No courses enrolled\n";
        return;
    }

    for (const string& c : courses) {
        cout << c << endl;
    }
}

