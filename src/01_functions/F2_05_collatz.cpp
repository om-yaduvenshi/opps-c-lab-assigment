/*
ID: F2_05_collatz
Source section: 01_functions / F2 Lab 2: Call by Value
Assignment: F2.5 (Challenge)
Question: Write int collatzSteps(int n). Output: collatzSteps(6) -> 8;
collatzSteps(27) -> 111.
Sample input:
6 27
Expected output:
collatzSteps(6) -> 8
collatzSteps(27) -> 111
*/
#include <iostream>

// Count the steps of the Collatz sequence:
//   even n -> n / 2,  odd n -> 3 * n + 1,  until n becomes 1.
// n is a copy, so the caller's value is not changed.
int collatzSteps(int n) {
    int steps = 0;
    while (n > 1) {
        if (n % 2 == 0) {
            n = n / 2;
        } else {
            n = 3 * n + 1;
        }
        ++steps;
    }
    return steps;
}

int main() {
    int n, m;
    if (!(std::cin >> n >> m)) {
        return 0;
    }
    std::cout << "collatzSteps(" << n << ") -> " << collatzSteps(n) << '\n';
    std::cout << "collatzSteps(" << m << ") -> " << collatzSteps(m) << '\n';
    return 0;
}
