
#include <iostream>
#include <vector>
using namespace std;

// Class representing a Car
class Car {
private:
    string registrationNumber;

public:
    Car(string regNo) {
        registrationNumber = regNo;
    }

    string getRegistrationNumber() {
        return registrationNumber;
    }
};

// Class representing the Parking Lot
class ParkingLot {
private:
    int capacity;
    vector<Car> parkedCars;

public:
    // Constructor
    ParkingLot(int cap) {
        capacity = cap;
    }

    // Park a car
    void parkCar(string regNo) {
        // Check if the car is already parked
        for (int i = 0; i < parkedCars.size(); i++) {
            if (parkedCars[i].getRegistrationNumber() == regNo) {
                cout << "Car is already parked!" << endl;
                return;
            }
        }

        // Check parking availability
        if (parkedCars.size() < capacity) {
            parkedCars.push_back(Car(regNo));
            cout << "Car parked successfully!" << endl;
        }
        else {
            cout << "Parking Full!" << endl;
        }
    }

    // Remove a car
    void removeCar(string regNo) {
        for (int i = 0; i < parkedCars.size(); i++) {
            if (parkedCars[i].getRegistrationNumber() == regNo) {
                parkedCars.erase(parkedCars.begin() + i);
                cout << "Car removed successfully!" << endl;
                return;
            }
        }

        cout << "Car Not Found!" << endl;
    }

    // Check availability
    void checkAvailability() {
        int availableSpaces = capacity - parkedCars.size();

        cout << "Total Parking Spaces: " << capacity << endl;
        cout << "Parked Cars: " << parkedCars.size() << endl;
        cout << "Available Spaces: " << availableSpaces << endl;
    }

    // Show all parked cars
    void showParkedCars() {
        if (parkedCars.empty()) {
            cout << "No cars are currently parked!" << endl;
            return;
        }

        cout << "\n===== PARKED CARS =====" << endl;

        for (int i = 0; i < parkedCars.size(); i++) {
            cout << i + 1 << ". "
                 << parkedCars[i].getRegistrationNumber()
                 << endl;
        }
    }
};

// Main function
int main() {
    int capacity;

    cout << "Enter Parking Lot Capacity: ";
    cin >> capacity;

    if (capacity <= 0) {
        cout << "Invalid Parking Capacity!" << endl;
        return 0;
    }

    ParkingLot parking(capacity);

    int choice;
    string regNo;

    do {
        cout << "\n===== PARKING LOT MANAGEMENT =====" << endl;
        cout << "1. Park a Car" << endl;
        cout << "2. Remove a Car" << endl;
        cout << "3. Check Availability" << endl;
        cout << "4. Show Parked Cars" << endl;
        cout << "5. Exit" << endl;


        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter Registration Number: ";
                cin >> regNo;
                parking.parkCar(regNo);
                break;

            case 2:
                cout << "Enter Registration Number: ";
                cin >> regNo;
                parking.removeCar(regNo);
                break;

            case 3:
                parking.checkAvailability();
                break;

            case 4:
                parking.showParkedCars();
                break;

            case 5:
                cout << "Exiting Parking System..." << endl;
                break;

            default:
                cout << "Invalid Choice!" << endl;
        }

    } while (choice != 5);

    return 0;
}
