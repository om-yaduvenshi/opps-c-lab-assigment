/*
ID: I03_leap_even
Source section: 02_inline_overloading / I3 Inline: Leap Year and Even Number
Assignment: I3
Question: Write inline functions bool isLeap(int year) and bool isEven(int n).
Input: 2024 | 1900 | 2000. Output: Leap | Not leap | Leap.
Sample input:
2024 1900 2000
Expected output:
Leap
Not leap
Leap
isEven(2024) -> true
*/
#include <iostream>

// A leap year is divisible by 4, except centuries, unless divisible by 400.
inline bool isLeap(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

inline bool isEven(int n) {
    return n % 2 == 0;
}

int main() {
    int y1, y2, y3;
    if (!(std::cin >> y1 >> y2 >> y3)) {
        return 0;
    }
    std::cout << (isLeap(y1) ? "Leap" : "Not leap") << '\n';
    std::cout << (isLeap(y2) ? "Leap" : "Not leap") << '\n';
    std::cout << (isLeap(y3) ? "Leap" : "Not leap") << '\n';
    std::cout << std::boolalpha;
    std::cout << "isEven(" << y1 << ") -> " << isEven(y1) << '\n';
    return 0;
}
