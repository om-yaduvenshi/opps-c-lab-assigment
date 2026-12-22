/*
ID: S01_lamp
Source section: 05_simple_objects / S1 Lamp On and Off (destructors)
Assignment: S1
Question: Create a class Lamp. Its constructor prints "Lamp ON" and its
destructor prints "Lamp OFF". In main(), create a Lamp object, then print
"Reading a book". Run and explain why "Lamp OFF" is printed last.
Sample input:
(none)
Expected output:
Lamp ON
Reading a book
Lamp OFF
*/
#include <iostream>

class Lamp {
public:
    Lamp() {
        std::cout << "Lamp ON\n";
    }
    ~Lamp() {
        std::cout << "Lamp OFF\n";
    }
};

int main() {
    Lamp lamp;
    std::cout << "Reading a book\n";
    return 0;

}

