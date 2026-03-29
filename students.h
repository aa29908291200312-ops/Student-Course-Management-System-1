#pragma once
#ifndef STUDENT_H
#define STUDENT_H

#include <string>
#include <set>
#include <iostream>
#include "Person.h"

using namespace std;

class Student : public Person {
private:
    int id;
    double gpa;
    set<string> courses; // الكورسات private

public:
    Student(int id, string name, double gpa);

    int getId() const;
    string getName() const;
    double getGpa() const;

    void addCourse(const string& course) {
        if (courses.size() < 10) {
            courses.insert(course);
        }
        else {
            cout << "Cannot add more courses!" << endl;
        }
    }

    void displayCourses() const {
        cout << "Courses for " << getName() << ": ";
        for (auto c : courses) {
            cout << c << " ";
        }
        cout << endl;
    }

    // Getter للكورسات
    set<string> getCourses() const {
        return courses;
    }
};

#endif