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

void change(int x) {
    x = x * 2;
    std::cout << "Inside change: x = " << x << '\n';
}

int main() {
    int original = 5;
    change(original);
    change(original);
    std::cout << "Original in main: " << original << '\n';
    return 0;
}

