// Multiple Inheritance

#include <iostream>
using namespace std;

// First Parent Class
class Person {
public:
    string name;
    int age;

    void getPersonalInfo() {
        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Age: ";
        cin >> age;
    }
};

// Second Parent Class
class Academic {
public:
    int rollNo;
    float marks;

    void getAcademicInfo() {
        cout << "Enter Roll Number: ";
        cin >> rollNo;

        cout << "Enter Marks: ";
        cin >> marks;
    }
};



int main() {

  // Child Class inheriting both parents
class Student : public Person, public Academic {
public:
    void display() {
        cout << "\n----- Student Details -----" << endl;

        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Roll Number: " << rollNo << endl;
        cout << "Marks: " << marks << endl;
    }
};

    Student s1;

    s1.getPersonalInfo();
    s1.getAcademicInfo();

    s1.display();

    return 0;
}
