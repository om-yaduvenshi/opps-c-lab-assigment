/*
ID: F1_02_primes_between
Source section: 01_functions / F1 Lab 1: Basic Function Concepts
Assignment: F1.2
Question: Write bool isPrime(int n). Print all primes between two given numbers.
Sample input:
10 30
Expected output:
11 13 17 19 23 29
*/
#include <iostream>
#include <utility>

bool isPrime(int n) {
    if (n < 2) {
        return false;
    }

    for (int d = 2; d * d <= n; ++d) {
        if (n % d == 0) {
            return false;
        }
    }
    return true;
}

int main() {
    int lo, hi;
    if (!(std::cin >> lo >> hi)) {
        return 0;
    }
    if (lo > hi) {
        std::swap(lo, hi);
    }
    bool first = true;
    for (int n = lo; n <= hi; ++n) {
        if (isPrime(n)) {
            if (!first) {
                std::cout << ' ';
            }
            std::cout << n;
            first = false;
        }
    }
    std::cout << '\n';
    return 0;
}

