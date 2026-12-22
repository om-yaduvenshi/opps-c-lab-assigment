/*
ID: A02_ctor_dtor_order
Source section: 04_inheritance_virtual_templates_exceptions / A2 Order of constructors and destructors
Assignment: A2
Question: Create the chain Vehicle -> Car -> ElectricCar (multilevel
inheritance). Every constructor prints a message such as
"Vehicle constructed" and every destructor prints "Vehicle destroyed".
Create one ElectricCar object in main() and explain, from the output, the
order in which constructors and destructors are called.
Sample input:
(none)
Expected output:
Vehicle constructed
Car constructed
ElectricCar constructed
ElectricCar destroyed
Car destroyed
Vehicle destroyed
*/
#include <iostream>

class Vehicle {
public:
    Vehicle() { std::cout << "Vehicle constructed\n"; }
    ~Vehicle() { std::cout << "Vehicle destroyed\n"; }
};

class Car : public Vehicle {
public:
    Car() { std::cout << "Car constructed\n"; }
    ~Car() { std::cout << "Car destroyed\n"; }
};

class ElectricCar : public Car {
public:
    ElectricCar() { std::cout << "ElectricCar constructed\n"; }
    ~ElectricCar() { std::cout << "ElectricCar destroyed\n"; }
};

int main() {
    // Construction goes from the base to the most derived class:
    // the Vehicle part must exist before the Car part, and Car before
    // ElectricCar. Destruction is the exact reverse order, because each
    // class can use its own members only while its part still exists.
    ElectricCar e;
    return 0;                      // e is destroyed here, at the end of main()
}
