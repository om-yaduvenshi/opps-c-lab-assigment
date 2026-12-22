/*
ID: I10_ambiguous_maxOf
Type: INTENTIONAL COMPILER ERROR DEMO (not part of the normal build)
Source section: 02_inline_overloading / I10 Overloaded Inline maxOf()
Assignment: I10 - second part
Question: Call maxOf(5, 2.5) and record the compiler error.
Sample input:
(none)
Expected output:
(does not compile - intentional compiler error)
Expected compiler error (GCC):
  error: call of overloaded 'maxOf(int, double)' is ambiguous
Explanation: 5 is an int and 2.5 is a double. The two-argument overloads are
maxOf(int, int) and maxOf(double, double). Neither is an exact match, and
the standard conversions int->double and double->int are equally good, so
the compiler cannot choose. A cast fixes it: maxOf(5.0, 2.5) or
maxOf(5, static_cast<int>(2.5)).
The exact compiler output is saved in outputs/I10_ambiguous_maxOf.txt by
tests/run_compiler_errors.sh.
*/
#include <iostream>

inline int maxOf(int a, int b) {
    return (a > b) ? a : b;
}

inline double maxOf(double a, double b) {
    return (a > b) ? a : b;
}

int main() {
    std::cout << maxOf(5, 2.5) << '\n';   // ERROR: ambiguous call
    return 0;
}
