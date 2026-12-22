/*
ID: F4_01_address_swap_ptr
Source section: 01_functions / F4 Lab 4: Call by Pointer
Assignment: F4.1
Question: Print the value and address of a variable in main() and inside
void showAddress(int *p). Write void swapByPtr(int *a, int *b).
Sample input:
(none)
Expected output:
In main: value = 3, address = <an address, for example 0x7ffd1a2b>
Inside showAddress: value = 3, address = <the same address>
Before swap: a = 3, b = 7
Inside swapByPtr: *a = 7, *b = 3
After swap: a = 7, b = 3
(The exact address depends on the machine and changes on each run.)
*/
#include <iostream>

void showAddress(int *p) {
    // p holds the address; *p is the value stored at that address.
    std::cout << "Inside showAddress: value = " << *p
              << ", address = " << p << '\n';
}

// The pointers are copies, but they point to the caller's variables.
// Writing through them (*a, *b) changes the original variables.
void swapByPtr(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
    std::cout << "Inside swapByPtr: *a = " << *a << ", *b = " << *b << '\n';
}

int main() {
    int a = 3, b = 7;
    std::cout << "In main: value = " << a << ", address = " << &a << '\n';
    showAddress(&a);
    std::cout << "Before swap: a = " << a << ", b = " << b << '\n';
    swapByPtr(&a, &b);
    std::cout << "After swap: a = " << a << ", b = " << b << '\n';
    return 0;
}
