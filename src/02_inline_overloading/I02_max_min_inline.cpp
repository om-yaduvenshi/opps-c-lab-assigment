/*
ID: I02_max_min_inline
Source section: 02_inline_overloading / I2 Inline: Largest and Smallest
Assignment: I2
Question: Write inline functions int maxOf(int a, int b) and
int minOf(int a, int b). Use them to find largest and smallest of three
numbers. Input: 12 45 7. Output: Max = 45, Min = 7.
Sample input:
12 45 7
Expected output:
Max = 45, Min = 7
*/
#include <iostream>

inline int maxOf(int a, int b) {
    return (a > b) ? a : b;
}

inline int minOf(int a, int b) {
    return (a < b) ? a : b;
}

int main() {
    int a, b, c;
    if (!(std::cin >> a >> b >> c)) {
        return 0;
    }
    // Combine two calls: max of three = max(max(a, b), c).
    int largest = maxOf(maxOf(a, b), c);
    int smallest = minOf(minOf(a, b), c);
    std::cout << "Max = " << largest << ", Min = " << smallest << '\n';
    return 0;
}
