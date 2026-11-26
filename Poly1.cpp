// Expample of Polymorphism in C++
// Addition using Function Overloading
// Number of parameters -> When multiple functions have the same name but a different number of parameters, it is called function overloading by number of parameters.
// Type of Parameters -> When multiple functions have the same name and the same number of parameters, but the data types of their parameters are different, it is called function overloading by type of parameters.


#include <iostream>
using namespace std;

class Calculator {
public:
    // Adding two integers
    int add(int a, int b) {
        return a + b;
    }

    // Adding three integers
    int add(int a, int b, int c) {
        return a + b + c;
    }

    // Adding two decimal numbers
    float add(float a, float b) {
        return a + b;
    }
};

int main() {
    Calculator c1;

    cout << "Addition of two integers: "
         << c1.add(10, 20) << endl;

    cout << "Addition of three integers: "
         << c1.add(10, 20, 30) << endl;

//    cout << "Addition of five integers: "
//          << c1.add(10, 20, 30, 40, 50) << endl;    // Error: No matching function for call to 'Calculator::add(int, int,    int, int, int)

    cout << "Addition of decimal numbers: "
         << c1.add(10.5f, 20.5f) << endl;

    return 0;
}
