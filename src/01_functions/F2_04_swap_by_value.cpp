/*
ID: F2_04_swap_by_value
Source section: 01_functions / F2 Lab 2: Call by Value
Assignment: F2.4
Question: Write void swapByValue(int a, int b). Print the values inside the
function and in main(). Show that the swap fails.
Sample input:
(none)
Expected output:
Before call in main: a = 3, b = 7
Inside swapByValue: a = 7, b = 3
After call in main: a = 3, b = 7
Swap failed: main() still has the original values.
*/
#include <iostream>

// Call by value: a and b are copies. Swapping the copies leaves the
// caller's variables unchanged.
void swapByValue(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
    std::cout << "Inside swapByValue: a = " << a << ", b = " << b << '\n';
}

int main() {
    int a = 3, b = 7;
    std::cout << "Before call in main: a = " << a << ", b = " << b << '\n';
    swapByValue(a, b);
    std::cout << "After call in main: a = " << a << ", b = " << b << '\n';
    std::cout << "Swap failed: main() still has the original values.\n";
    return 0;
}
