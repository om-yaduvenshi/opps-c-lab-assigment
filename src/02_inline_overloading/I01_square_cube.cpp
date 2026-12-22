/*
ID: I01_square_cube
Source section: 02_inline_overloading / I1 Inline: Square and Cube
Assignment: I1
Question: Write inline functions int square(int n) and int cube(int n).
Print a table of n, square, cube for n = 1 to 5.
Sample input:
(none)
Expected output:
1 1 1 | 2 4 8 | 3 9 27 | 4 16 64 | 5 25 125
*/
#include <iostream>

// inline is a request to the compiler to place the function body at the
// call site. It removes the cost of a function call for tiny functions.
inline int square(int n) {
    return n * n;
}

inline int cube(int n) {
    return n * n * n;
}

int main() {
    for (int n = 1; n <= 5; ++n) {
        if (n > 1) {
            std::cout << " | ";
        }
        std::cout << n << ' ' << square(n) << ' ' << cube(n);
    }
    std::cout << '\n';
    return 0;
}
