#include <iostream>
#include <vector>
#include <algorithm>
#include "Student.h"
using namespace std;

// ================= FUNCTIONS =================

void addStudent(vector<Student>& students) {
    int id;
    string name;
    double gpa;

    cout << "Enter ID: ";
    cin >> id;

    // check unique ID
    for (auto& s : students) {
        if (s.getId() == id) {
            cout << "ID already exists!\n";
            return;
        }
    }

    cout << "Enter Name: ";
    cin.ignore();
    getline(cin, name);

    cout << "Enter GPA: ";
    cin >> gpa;

    if (gpa < 0 || gpa > 4) {
        cout << "Invalid GPA\n";
        return;
    }

    students.push_back(Student(id, name, gpa));
    cout << "Added successfully\n";
}

void removeStudent(vector<Student>& students) {
    int id;
    cout << "Enter ID: ";
    cin >> id;

    auto it = remove_if(students.begin(), students.end(),
        [id](Student& s) { return s.getId() == id; });

    if (it != students.end()) {
        students.erase(it, students.end());
        cout << "Removed\n";
    }
    else {
        cout << "Not found\n";
    }
}

void searchStudent(vector<Student>& students) {
    int id;
    cout << "Enter ID: ";
    cin >> id;

    for (auto& s : students) {
        if (s.getId() == id) {
            s.display();
            return;
        }
    }

    cout << "Not found\n";
}

void displayAll(vector<Student>& students) {
    if (students.empty()) {
        cout << "No students\n";
        return;
    }

    for (auto& s : students) {
        s.display();
    }
}

void enrollCourse(vector<Student>& students) {
    int id;
    string course;

    cout << "Enter ID: ";
    cin >> id;

    for (auto& s : students) {
        if (s.getId() == id) {
            cout << "Enter course: ";
            cin.ignore();
            getline(cin, course);

            s.addCourse(course);
            cout << "Course added\n";
            return;
        }
    }

    cout << "Student not found\n";
}

void showCourses(vector<Student>& students) {
    int id;
    cout << "Enter ID: ";
    cin >> id;

    for (auto& s : students) {
        if (s.getId() == id) {
             return s.showCourses();
            
        }
        else {
             cout << "no courses";
   }
        }
 
cout << "Student not found\n";
    
}

void sortStudents(vector<Student>& students) {
    sort(students.begin(), students.end(),
        [](Student& a, Student& b) {
            return a.getGpa() > b.getGpa();
        });

    cout << "Sorted by GPA\n";
}

// ================= MAIN =================

int main() {
    vector<Student> students;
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

        cout << "Choice: ";
        cin >> choice;

        switch (choice) {
        case 1: addStudent(students); break;
        case 2: removeStudent(students); break;
        case 3: searchStudent(students); break;
        case 4: displayAll(students); break;
        case 5: enrollCourse(students); break;
        case 6: showCourses(students); break;
        case 7: sortStudents(students); break;
        case 8: cout << "Bye!\n"; break;
        default: cout << "Invalid choice\n";
        }

    } while (choice != 8);

    return 0;
}