// Ambiguity in Hybrid Inheritance in C++ -Diamond Problem & Virtual Base Classes


#include <iostream>
using namespace std;

class Person {
public:
    string name;
};

class Student : public Person {
};

class Teacher : public Person {
};

class Assistant : public Student, public Teacher {
};

int main() {
    Assistant a1;

    a1.name = "Rahul";  // Error

    return 0;
}
