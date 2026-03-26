#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
#include <set>
#include <string>
using namespace std;

class Person {
protected:
    string name;
public:
    Person(string n);
};

class Student : public Person {
private:
    int id;
    double gpa;
    set<string> courses;

public:
    Student(int i, string n, double g);

    int getId();
    double getGpa();

    void addCourse(string course);
    void display();
    void showCourses();
};

#endif