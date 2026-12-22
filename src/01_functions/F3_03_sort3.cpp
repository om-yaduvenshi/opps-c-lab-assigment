/*
ID: F3_03_sort3
Source section: 01_functions / F3 Lab 3: Call by Reference
Assignment: F3.3
Question: Write void sort3(int &a, int &b, int &c) that sorts three numbers
in ascending order. Input: 9 2 5. Output: 2 5 9.
Sample input:
9 2 5
Expected output:
2 5 9
*/
#include <iostream>

// References let sort3() reorder the caller's variables directly.
// Three compare-and-swap passes put the smallest value first.
void sort3(int &a, int &b, int &c) {
    if (a > b) {
        int t = a; a = b; b = t;
    }
    if (b > c) {
        int t = b; b = c; c = t;
    }
    if (a > b) {
        int t = a; a = b; b = t;
    }
}

int main() {
    int a, b, c;
    if (!(std::cin >> a >> b >> c)) {
        return 0;
    }
    sort3(a, b, c);
    std::cout << a << ' ' << b << ' ' << c << '\n';
    return 0;
}
