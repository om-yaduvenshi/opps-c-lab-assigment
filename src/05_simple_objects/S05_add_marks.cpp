/*
ID: S05_add_marks
Source section: 05_simple_objects / S5 Add Marks (objects as arguments)
Assignment: S5
Question: Create a class Marks with an integer value. Write a member
function add(Marks a, Marks b) that stores a.value + b.value in the calling
object. Create m1 = 40 and m2 = 35, call total.add(m1, m2), and print the
total.
Sample input:
(none)
Expected output:
Total marks = 75
*/
#include <iostream>

class Marks {
private:
    int value;
public:
    explicit Marks(int v = 0) : value(v) {}

    // Objects are passed by value here. A member function can read the
    // private members of any object of the same class, so a.value and
    // b.value are allowed inside Marks::add().
    void add(Marks a, Marks b) {
        value = a.value + b.value;
    }

    int getValue() const {
        return value;
    }
};

int main() {
    Marks m1(40), m2(35), total;
    total.add(m1, m2);
    std::cout << "Total marks = " << total.getValue() << '\n';
    return 0;
}
