/*
ID: S03_counter_byvalue
Source section: 05_simple_objects / S3 Increase a Counter (objects by reference)
Assignment: S3 - second run, after removing the & from increase(Counter &c)
Question: Remove the & and run again. Explain why the value is now 0.
Sample input:
(none)
Expected output:
Value = 0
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

// The & was removed. Now c is a COPY of the Counter object in main().
// increase() increments the copy; the copy is destroyed when increase()
// returns, and the original object keeps value = 0. This is why the
// printed value is 0 instead of 3.
void increase(Counter c) {
    c.increment();
}

int main() {
    Counter c;
    increase(c);                   // each call changes a fresh copy
    increase(c);
    increase(c);
    std::cout << "Value = " << c.getValue() << '\n';
    return 0;
}
