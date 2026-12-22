/*
ID: F4_02_divide_ptr
Source section: 01_functions / F4 Lab 4: Call by Pointer
Assignment: F4.2
Question: Write bool divide(int a, int b, int *q, int *r). Return false if
b is 0 or a pointer is nullptr. Input: 17 5. Output: Quotient = 3,
Remainder = 2.
Sample input:
17 5
Expected output:
Quotient = 3, Remainder = 2
*/
#include <iostream>

// Outputs go through pointers. The function returns true on success.
bool divide(int a, int b, int *q, int *r) {
    if (b == 0 || q == nullptr || r == nullptr) {
        return false;              // reject bad input or bad output pointers
    }
    *q = a / b;
    *r = a % b;
    return true;
}

int main() {
    int a, b;
    if (!(std::cin >> a >> b)) {
        return 0;
    }
    // Silent safety checks: the same function rejects zero and nullptr.
    int tq = 0, tr = 0;
    bool zeroOk = divide(a, 0, &tq, &tr);
    bool nullOk = divide(a, b, nullptr, &tr);
    if (zeroOk || nullOk) {
        std::cout << "Internal check failed\n";
        return 1;
    }

    int q = 0, r = 0;
    if (divide(a, b, &q, &r)) {
        std::cout << "Quotient = " << q << ", Remainder = " << r << '\n';
    } else {
        std::cout << "Division failed\n";
    }
    return 0;
}
