/*
ID: F1_03_factorial_nCr
Source section: 01_functions / F1 Lab 1: Basic Function Concepts
Assignment: F1.3
Question: Write long long factorial(int n) and long long nCr(int n, int r),
which calls factorial(). Input: 5 2. Output: 10.
Sample input:
5 2
Expected output:
10
*/
#include <iostream>

// long long holds larger factorials than int. 20! is the practical limit.
long long factorial(int n) {
    long long result = 1;
    for (int i = 2; i <= n; ++i) {
        result *= i;
    }
    return result;
}

// nCr = n! / (r! * (n - r)!). nCr() calls factorial() three times.
long long nCr(int n, int r) {
    if (n < 0 || r < 0 || r > n) {
        return 0;                  // impossible choice
    }
    return factorial(n) / (factorial(r) * factorial(n - r));
}

int main() {
    int n, r;
    if (!(std::cin >> n >> r)) {
        return 0;
    }
    std::cout << nCr(n, r) << '\n';
    return 0;
}
