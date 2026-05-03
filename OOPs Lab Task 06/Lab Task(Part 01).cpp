#include <iostream>
using namespace std;

// Base class
class Product {
protected:
    string name;
    double price;

public:
    // Parameterized constructor
    Product(string n, double p) {
        name = n;
        price = p;
    }

    void displayProduct() {
        cout << "Product Name: " << name << endl;
        cout << "Price: " << price << endl;
    }
};

// Derived class
class Electronics : public Product {
private:
    int warrantyYears;

public:
    // Constructor chaining (calling base class constructor)
    Electronics(string n, double p, int w)
        : Product(n, p) {
        warrantyYears = w;
    }

    void displayElectronics() {
        displayProduct();
        cout << "Warranty: " << warrantyYears << " years" << endl;
    }
};

int main() {
    // Creating object using constructor chaining
    Electronics e1("Laptop", 120000, 2);

    cout << "=== Product Details ===" << endl;
    e1.displayElectronics();

    return 0;
}
