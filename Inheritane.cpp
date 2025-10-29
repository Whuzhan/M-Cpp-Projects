#include <iostream>
#include <string>

class Vehicle { // Base class
public:
    std::string brand = "Ford";
    void honk() {
        std::cout << "Tuut, tuut!" << std::endl;
    }
};

class Car : public Vehicle { // Derived class
public:
    std::string model = "Mustang";
};

int main() {
    Car myCar;
    myCar.honk(); // Calls inherited method from Vehicle
    std::cout << myCar.brand << " " << myCar.model << std::endl; // Accesses inherited attribute and derived attribute
    return 0;
}
