//In C++, runtime polymorphism is commonly achieved through:
//- Function Overriding
//- Virtual Functions
//- Inheritance

// In simple words: Runtime polymorphism allows the same function call to execute different implementations depending on which object it refers to at runtime.

//virtual – Enables dynamic dispatch when the function is called through a base pointer or reference.
//override – Ensures that the derived function actually overrides a virtual function in the base class.


#include <iostream>
using namespace std;

// Base class
class Payment {
public:
    virtual void pay() {
        cout << "Making a generic payment" << endl;
    }
};

// Derived class 1
class UPI : public Payment {
public:
    void pay() override {
        cout << "Payment through UPI" << endl;
    }
};

// Derived class 2
class Card : public Payment {
public:
    void pay() override {
        cout << "Payment through Card" << endl;
    }
};

// Derived class 3
class Cash : public Payment {
public:
    void pay() override {
        cout << "Payment through Cash" << endl;
    }
};

int main() {
    Payment* p;

    UPI u1;
    Card c1;
    Cash ca1;

    p = &u1;
    p->pay();

    p = &c1;
    p->pay();

    p = &ca1;
    p->pay();

    return 0;
}
