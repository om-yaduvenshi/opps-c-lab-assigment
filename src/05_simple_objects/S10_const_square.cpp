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

    // const at the end means: this function does not change the object.
    // It can be called on a const object such as sq below.
    double area() const {
        return side * side;
    }
};

int main() {
    const Square sq(6);            // a const object: its state cannot change
    // sq.area() is allowed only because area() is a const member function.
    // Without the const, the compiler rejects this call; see
    // compiler_errors/S10_const_square_error.cpp and
    // outputs/S10_const_square_error.txt.
    std::cout << "Area = " << sq.area() << '\n';
    return 0;
}
