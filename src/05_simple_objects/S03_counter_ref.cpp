/*
ID: S03_counter_ref
Source section: 05_simple_objects / S3 Increase a Counter (objects by reference)
Assignment: S3
Question: Create a class Counter with a value that the constructor sets to
0. Write a function increase(Counter &c) that adds 1 to the value. Call
increase() three times, then print the value. Remove the & and run again.
Explain why the value is now 0.
Sample input:
(none)
Expected output:
Value = 3
*/
#include <iostream>

class Counter {
private:
    int value;
public:
    Counter() : value(0) {}
    void increment() {
        ++value;
    }
    int getValue() const {
        return value;
    }
};

// The reference parameter c is another name for the Counter object in
// main(). Every increment() call changes the original object.
void increase(Counter &c) {
    c.increment();
}

int main() {
    Counter c;
    increase(c);
    increase(c);
    increase(c);
    std::cout << "Value = " << c.getValue() << '\n';
    return 0;
}
