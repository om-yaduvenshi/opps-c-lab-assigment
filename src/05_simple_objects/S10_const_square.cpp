/*
ID: S10_const_square
Source section: 05_simple_objects / S10 Area of a Constant Square (const member functions)
Assignment: S10
Question: Create a class Square with a side, set by a constructor. Write
area() as a const member function. In main(), create const Square sq(6)
and print its area. Then remove const from area() and compile again. Copy
the error message into the record.
Sample input:
(none)
Expected output:
Area = 36
*/
#include <iostream>

class Square {
private:
    double side;
public:
    explicit Square(double side) : side(side) {}

    double area() const {
        return side * side;
    }
};

int main() {
    const Square sq(6);

    std::cout << "Area = " << sq.area() << '\n';
    return 0;
}

