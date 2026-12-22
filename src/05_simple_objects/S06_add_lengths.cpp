/*
ID: S06_add_lengths
Source section: 05_simple_objects / S6 Add Two Lengths (returning objects)
Assignment: S6
Question: Create a class Length that stores a distance in metres, set by a
constructor. Write a member function add(Length other) that returns a new
Length holding the sum. Add 120 metres and 80 metres, and display the
result.
Sample input:
(none)
Expected output:
200 metres
*/
#include <iostream>

class Length {
private:
    int metres;
public:
    explicit Length(int m = 0) : metres(m) {}

    // The parameter is an object and the return value is a new object.
    // The temporary Length moved back to the caller contains the sum.
    Length add(Length other) const {
        return Length(metres + other.metres);
    }

    int getMetres() const {
        return metres;
    }
};

int main() {
    Length a(120), b(80);
    Length sum = a.add(b);         // returns a new Length object
    std::cout << sum.getMetres() << " metres\n";
    return 0;
}
