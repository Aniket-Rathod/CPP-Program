// Expample of Polymorphism in C++
//Function Overloading by Order of Parameters -> When multiple functions have the same name and the same number of parameters, but the order of their parameter data types is different, it is called function overloading by order of parameters
// Real World Example: Used in Graphical Representations, where we have X & Y Coordinates, we can have two functions with the same name but different order of parameters, one function will take X coordinate first and then Y coordinate, while the other function will take Y coordinate first and then X coordinate.


#include <iostream>
using namespace std;

class Display {
public:
    // Integer followed by float
    void show(int a, float b) {
        cout << "Integer: " << a << endl;
        cout << "Float: " << b << endl;
    }

    // Float followed by integer
    void show(float a, int b) {
        cout << "Float: " << a << endl;
        cout << "Integer: " << b << endl;
    }
};

int main() {
    Display d1;

    d1.show(10, 5.5f);

    cout << endl;

    d1.show(5.5f, 10);

    return 0;
}
