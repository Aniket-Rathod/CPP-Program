// Single Inheritance

#include <iostream>
using namespace std;

// Parent Class
class Animal {
public:
    void eat() {
        cout << "Animal is eating." << endl;
    }

    void sleep() {
        cout << "Animal is sleeping." << endl;
    }
};

// Child Class
class Dog : public Animal {
public:
    void bark() {
        cout << "Dog is barking." << endl;
    }
};

int main() {

    // Creating child class object
    Dog d1;

    // Calling parent class functions
    d1.eat();
    d1.sleep();

    // Calling child class function
    d1.bark();

    return 0;
}
