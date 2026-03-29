#include <fstream>
#include <sstream>
#include <iostream>
#include<vector>
#include "Students.h"   // تأكد إن Student.h موجودة في نفس الفولدر
using namespace std;


//save

void saveAllStudents(const vector<Student>& students) {
    ofstream file("students.csv");

    if (!file.is_open()) {
        cout << "Cannot open file for saving!" << endl;
        return;
    }

    for (auto s : students) {
        file << s.getId() << "," << s.getName() << "," << s.getGpa() << ",";

        int i = 0;
        for (auto c : s.getCourses()) {
            file << c;
            i++;
            if (i != s.getCourses().size()) file << ";";
        }

        file << "\n";
    }

    file.close();
}


//  Load students
void loadAllStudents(vector<Student>& students) {
    ifstream file("students.csv");

    if (!file.is_open()) {
        cout << "No CSV file found, starting fresh." << endl;
        return;
    }

    string line;

    while (getline(file, line)) {
        stringstream ss(line);
        string idStr, name, gpaStr, coursesStr;

        getline(ss, idStr, ',');
        getline(ss, name, ',');
        getline(ss, gpaStr, ',');
        getline(ss, coursesStr);

        int id = stoi(idStr);
        double gpa = stod(gpaStr);

        Student s(id, name, gpa);

        stringstream cs(coursesStr);
        string course;

        while (getline(cs, course, ';')) {
            if (!course.empty())
                s.addCourse(course);
        }

        students.push_back(s);
    }

    file.close();
}