/*
ID: S10_const_square_error
Type: INTENTIONAL COMPILER ERROR DEMO (not part of the normal build)
Source section: 05_simple_objects / S10 Area of a Constant Square
Assignment: S10 - second part, after removing const from area()
Question: Remove const from area() and compile again. Copy the error
message into the record.
Sample input:
(none)
Expected output:
(does not compile - intentional compiler error)
Expected compiler error (GCC):
  error: passing 'const Square' as 'this' argument discards qualifiers
  [-fpermissive]
  note: in call to 'double Square::area()'
Explanation: sq is a const object, so its members cannot be changed. A
member function without a trailing const is allowed to change the object,
so the compiler cannot call it on a const object. Add const after the
parameter list (double area() const) to promise that the function only
reads the object.
The exact compiler output is saved in outputs/S10_const_square_error.txt
by tests/run_compiler_errors.sh.
*/
#include <iostream>

class Square {
private:
    double side;
public:
    explicit Square(double side) : side(side) {}

    // const was removed: this function is now allowed to change the object.
    double area() {
        return side * side;
    }
};

int main() {
    const Square sq(6);
    std::cout << "Area = " << sq.area() << '\n';   // ERROR: discards qualifiers
    return 0;
}
