// Abstract Class Example in C++



#include <iostream>
using namespace std;

class Car {
private:
    void startEngine() {
        cout << "Engine started" << endl;
    }

public:
    void start() {
        startEngine();
        cout << "Car is ready to drive" << endl;
    }

    void stop() {
        cout << "Car stopped" << endl;
    }
};

int main() {

    Car c1;

    c1.start();
    c1.stop();
    

    return 0;
}
