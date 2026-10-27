#include <iostream>
#include <string>

// Grandparent Class: Base Vehicle
class Vehicle {
protected:
    std::string brand;

public:
    Vehicle(std::string b) : brand(b) {}

    void startEngine() {
        std::cout << brand << " engine started." << std::endl;
    }
};

// Parent Class: Car inherits from Vehicle
class Car : public Vehicle {
protected:
    int numberOfDoors;

public:
    Car(std::string b, int doors) : Vehicle(b), numberOfDoors(doors) {}

    void drive() {
        std::cout << "Driving the " << numberOfDoors << "-door " << brand << " car." << std::endl;
    }
};

// Child Class: ElectricCar inherits from Car
class ElectricCar : public Car {
private:
    int batteryCapacity; // In kWh

public:
    ElectricCar(std::string b, int doors, int battery) 
        : Car(b, doors), batteryCapacity(battery) {}

    void chargeBattery() {
        // Demonstrates access to a locally defined member
        std::cout << "Charging the " << batteryCapacity << " kWh battery." << std::endl;
    }

    void showDetails() {
        // Demonstrates access to inherited members (brand from Vehicle, numberOfDoors from Car)
        std::cout << "\n--- Vehicle Status ---" << std::endl;
        std::cout << "Brand: " << brand << std::endl;
        std::cout << "Doors: " << numberOfDoors << std::endl;
        std::cout << "Battery: " << batteryCapacity << " kWh" << std::endl;
    }
};

int main() {
    // Instantiate an object of the lowest derived class
    ElectricCar myTesla("Tesla Model 3", 4, 75);

    // 1. Demonstrate use of inherited members from Grandparent (Vehicle)
    myTesla.startEngine();

    // 2. Demonstrate use of inherited members from Parent (Car)
    myTesla.drive();

    // 3. Demonstrate use of locally defined members in Child (ElectricCar)
    myTesla.chargeBattery();
    myTesla.showDetails();

    return 0;
}