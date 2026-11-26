// Hierarchical Inheritance in C++


#include <iostream>
using namespace std;

// Base Class
class Animal {
public:
    void eat() {
        cout << "Animals can eat." << endl;
    }
};

// Derived Class 1
class Dog : public Animal {
public:
    void bark() {
        cout << "Dog can bark." << endl;
    }
};

// Derived Class 2
class Cat : public Animal {
public:
    void meow() {
        cout << "Cat can meow." << endl;
    }
};

// Derived Class 3
class Cow : public Animal {
public:
    void moo() {
        cout << "Cow can moo." << endl;
    }
};

int main() {
    Dog d1;
    Cat c1;
    Cow c1_cow;

    // Dog object
    d1.eat();
    d1.bark();

    cout << endl;

    // Cat object
    c1.eat();
    c1.meow();

    cout << endl;

    // Cow object
    c1_cow.eat();
    c1_cow.moo();

    return 0;
}
