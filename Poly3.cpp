// Expample of Polymorphism in C++
//Operator Overloading using + operator
// Adding two objects


#include <iostream>
using namespace std;

class Number {
public:
    int value;

    Number(int v) {
        value = v;
    }

    // Overloading + operator
    Number operator+(Number obj) {
        Number result(value + obj.value);
        return result;
    }
};

int main() {
    Number n1(10);
    Number n2(20);

    Number n3 = n1 + n2;  //Number n3 = n1.operator+(n2);

    cout << "Addition: " << n3.value << endl;

    return 0;
}
