/*
ID: T07_maxof_mismatch_error
Type: INTENTIONAL COMPILER ERROR DEMO (not part of the normal build)
Source section: 04_inheritance_virtual_templates_exceptions / T7 maxOf and swapValues templates
Assignment: T7 - "show the error from maxOf(3, 4.5)"
Question: Show the error from maxOf(3, 4.5) and fix it with an explicit
type: maxOf<double>(3, 4.5).
Sample input:
(none)
Expected output:
(does not compile - intentional compiler error)
Expected compiler error (GCC):
  error: no matching function for call to 'maxOf(int, double)'
  note:   template argument deduction/substitution failed:
  note:   deduced conflicting types for parameter 'T' ('int' and 'double')
Explanation: maxOf is a template with ONE type parameter T. The first
argument 3 has type int, and 4.5 has type double. Both arguments must have
the same type T, so template argument deduction fails. The explicit form
maxOf<double>(3, 4.5) sets T = double, and 3 is converted to 3.0.
The exact compiler output is saved in outputs/T07_maxof_mismatch_error.txt
by tests/run_compiler_errors.sh.
*/
#include <iostream>

template <typename T>
T maxOf(T a, T b) {
    return (a > b) ? a : b;
}

int main() {
    std::cout << maxOf(3, 4.5) << '\n';  // ERROR: T deduced as int and double
    return 0;
}

