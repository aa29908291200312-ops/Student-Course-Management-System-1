#pragma once
#ifndef PERSON_H
#define PERSON_H

#include <string>
using namespace std;

class Person {
protected:
    string name;

public:
    // Constructor
    Person(string n) : name(n) {}

    // دالة لاسترجاع الاسم
    string getName() {
        return name;
    }
};

#endif
