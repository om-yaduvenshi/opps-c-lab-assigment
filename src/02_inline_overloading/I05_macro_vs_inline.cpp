/*
ID: I05_macro_vs_inline
Source section: 02_inline_overloading / I5 Inline Function vs Macro
Assignment: I5
Question: Define #define SQR(x) x*x and inline int sqr(int x). Print
SQR(2+3) and sqr(2+3) and explain the difference.
Sample input:
(none)
Expected output:
SQR(2+3) = 11
sqr(2+3) = 25
*/
#include <iostream>

#define SQR(x) x*x

inline int sqr(int x) {
    return x * x;
}

int main() {
    std::cout << "SQR(2+3) = " << SQR(2 + 3) << '\n';
    std::cout << "sqr(2+3) = " << sqr(2 + 3) << '\n';

    return 0;
}

