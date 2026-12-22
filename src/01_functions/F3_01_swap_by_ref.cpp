/*
ID: F3_01_swap_by_ref
Source section: 01_functions / F3 Lab 3: Call by Reference
Assignment: F3.1
Question: Write void swapByRef(int &a, int &b). Print the values before and
after the call.
Sample input:
(none)
Expected output:
Before call in main: a = 3, b = 7
Inside swapByRef: a = 7, b = 3
After call in main: a = 7, b = 3
*/
#include <iostream>

// Call by reference: a and b are other names for the caller's variables.
// Changing them changes the original variables.
void swapByRef(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
    std::cout << "Inside swapByRef: a = " << a << ", b = " << b << '\n';
}

int main() {
    int a = 3, b = 7;
    std::cout << "Before call in main: a = " << a << ", b = " << b << '\n';
    swapByRef(a, b);
    std::cout << "After call in main: a = " << a << ", b = " << b << '\n';
    return 0;
}
