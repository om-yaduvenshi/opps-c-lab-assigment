/*
ID: F2_03_gcd_lcm
Source section: 01_functions / F2 Lab 2: Call by Value
Assignment: F2.3
Question: Write int gcd(int a, int b) using Euclid's method and
int lcm(int a, int b). Print the original numbers after the calls.
Input: 12 18. Output: GCD = 6, LCM = 36.
Sample input:
12 18
Expected output:
GCD = 6, LCM = 36
Original numbers: 12 18
*/
#include <iostream>

int gcd(int a, int b) {
    if (a < 0) {
        a = -a;
    }
    if (b < 0) {
        b = -b;
    }
    while (b != 0) {
        int remainder = a % b;
        a = b;
        b = remainder;
    }
    return a;
}

int lcm(int a, int b) {
    if (a == 0 || b == 0) {
        return 0;
    }
    return (a / gcd(a, b)) * b;
}

int main() {
    int a, b;
    if (!(std::cin >> a >> b)) {
        return 0;
    }
    std::cout << "GCD = " << gcd(a, b) << ", LCM = " << lcm(a, b) << '\n';
    std::cout << "Original numbers: " << a << ' ' << b << '\n';
    return 0;
}

