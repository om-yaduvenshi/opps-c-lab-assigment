/*
ID: F2_02_power_value
Source section: 01_functions / F2 Lab 2: Call by Value
Assignment: F2.2
Question: Write int power(int base, int exp) that decrements exp in a loop.
Print exp in main() before and after the call. Input: 2 10.
Output: 1024, exp still 10.
Sample input:
2 10
Expected output:
exp before call: 10
2^10 = 1024
exp still 10
*/
#include <iostream>

int power(int base, int exp) {
    int result = 1;
    // exp is a local copy, so decrementing it does not touch main()'s exp.
    while (exp > 0) {
        result *= base;
        --exp;
    }
    return result;
}

int main() {
    int base, exp;
    if (!(std::cin >> base >> exp)) {
        return 0;
    }
    std::cout << "exp before call: " << exp << '\n';
    int result = power(base, exp);
    std::cout << base << '^' << exp << " = " << result << '\n';
    std::cout << "exp still " << exp << '\n';
    return 0;
}
