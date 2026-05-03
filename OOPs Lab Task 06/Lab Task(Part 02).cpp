#include <iostream>
using namespace std;

// Base class
class Vehicle {
protected:
    string brand;

public:
    Vehicle(string b) {
        brand = b;
        cout << "Vehicle constructor called (Brand: " << brand << ")" << endl;
    }
};

// Level 1 derived class
class Car : public Vehicle {
protected:
    string model;

public:
    Car(string b, string m) : Vehicle(b) {
        model = m;
        cout << "Car constructor called (Model: " << model << ")" << endl;
    }
};

// Level 2 derived class
class ElectricCar : public Car {
private:
    int batteryCapacity;

public:
    ElectricCar(string b, string m, int bc) : Car(b, m) {
        batteryCapacity = bc;
        cout << "ElectricCar constructor called (Battery: " 
             << batteryCapacity << " kWh)" << endl;
    }
};

int main() {
    // Object creation (constructor chain execution)
    ElectricCar e1("Tesla", "Model S", 100);

    return 0;
}
