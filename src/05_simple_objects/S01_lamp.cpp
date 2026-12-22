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
        std::cout << "Lamp ON\n";      // runs when the object is created
    }
    ~Lamp() {
        std::cout << "Lamp OFF\n";     // runs when the object's lifetime ends
    }
};

int main() {
    Lamp lamp;                         // constructor runs here: "Lamp ON"
    std::cout << "Reading a book\n";
    return 0;
    // The local object lamp is destroyed at the closing brace of main(),
    // that is, after "Reading a book" is printed. So "Lamp OFF" is last.
}
