/*
ID: F2_01_call_by_value
Source section: 01_functions / F2 Lab 2: Call by Value
Assignment: F2.1
Question: Write void change(int x) that doubles x and prints it. Call it twice
from main(), then print the original variable.
Sample input:
(none)
Expected output:
Inside change: x = 10
Inside change: x = 10
Original in main: 5
*/
#include <iostream>

// Call by value: x is a copy of the argument. The change stays local.
void change(int x) {
    x = x * 2;
    std::cout << "Inside change: x = " << x << '\n';
}

int main() {
    int original = 5;
    change(original);              // a copy of 5 goes to change()
    change(original);              // a fresh copy of 5 goes again
    std::cout << "Original in main: " << original << '\n';
    return 0;
}
