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

// A macro is plain text replacement done before compilation.
// SQR(2+3) becomes 2+3*2+3, and * binds tighter than +, so the result is
// 2 + 6 + 3 = 11. No brackets surround the macro body.
#define SQR(x) x*x

// An inline function is a real function. The argument 2+3 is evaluated
// first (it becomes 5), then the function returns 5*5 = 25.
inline int sqr(int x) {
    return x * x;
}

int main() {
    std::cout << "SQR(2+3) = " << SQR(2 + 3) << '\n';
    std::cout << "sqr(2+3) = " << sqr(2 + 3) << '\n';
    // Note: #define SQR(x) ((x)*(x)) would give 25 too. Brackets protect a
    // macro, and inline functions do not need this protection.
    return 0;
}
