// Multile Inheritance in C++

#include <iostream>
using namespace std;

// Base Class
class Grandfather {
public:
    void showGrandfather() {
        cout << "I am Grandfather." << endl;
    }
};

// Derived Class 1
class Father : public Grandfather {
public:
    void showFather() {
        cout << "I am Father." << endl;
    }
};

// Derived Class 2
class Son : public Father {
public:
    void showSon() {
        cout << "I am Son." << endl;
    }
};

int main() {

    Son s1;

    s1.showGrandfather();
    s1.showFather();
    s1.showSon();

    return 0;
}
