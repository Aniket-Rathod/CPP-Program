// Hybrid Inheritance in C++


#include <iostream>
using namespace std;

// Base class
class Person {
public:
    string name;

    void setName(string n) {
        name = n;
    }

    void displayName() {
        cout << "Name: " << name << endl;
    }
};

// Derived class
class Student : public Person {
public:
    int rollNo;

    void setRollNo(int r) {
        rollNo = r;
    }
};

// Another derived class
class Sports {
public:
    int sportsMarks;

    void setSportsMarks(int m) {
        sportsMarks = m;
    }
};

// Hybrid inheritance
class Result : public Student, public Sports {
public:
    int academicMarks;

    void setAcademicMarks(int m) {
        academicMarks = m;
    }

    void displayResult() {
        displayName();
        cout << "Roll Number: " << rollNo << endl;
        cout << "Academic Marks: " << academicMarks << endl;
        cout << "Sports Marks: " << sportsMarks << endl;
        cout << "Total Marks: "
             << academicMarks + sportsMarks << endl;
    }
};

int main() {
    Result s1;

    s1.setName("Rahul");
    s1.setRollNo(101);
    s1.setAcademicMarks(85);
    s1.setSportsMarks(10);

    s1.displayResult();

    return 0;
}
