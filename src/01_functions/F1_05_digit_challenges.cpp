/*
ID: F1_05_digit_challenges
Source section: 01_functions / F1 Lab 1: Basic Function Concepts
Assignment: F1.5 (Challenge)
Question: Write countDigits, reverseNumber, isPalindrome, and isArmstrong.
Output: reverseNumber(1234) -> 4321; isArmstrong(153) -> true.
Sample input:
1234 153
Expected output:
countDigits(1234) -> 4
reverseNumber(1234) -> 4321
isPalindrome(1234) -> false
isArmstrong(153) -> true
*/
#include <iostream>

int countDigits(int n) {
    if (n < 0) {
        n = -n;                    // count digits of the absolute value
    }
    if (n == 0) {
        return 1;                  // the number 0 has one digit
    }
    int count = 0;
    while (n > 0) {
        ++count;
        n /= 10;
    }
    return count;
}

int reverseNumber(int n) {
    int sign = (n < 0) ? -1 : 1;
    if (n < 0) {
        n = -n;
    }
    int reversed = 0;
    while (n > 0) {
        reversed = reversed * 10 + n % 10;
        n /= 10;
    }
    return sign * reversed;
}

bool isPalindrome(int n) {
    // Negative numbers are not treated as palindromes here.
    return n >= 0 && reverseNumber(n) == n;
}

bool isArmstrong(int n) {
    // An Armstrong number equals the sum of its digits, each raised to
    // the power of the number of digits. Example: 153 = 1^3 + 5^3 + 3^3.
    int digits = countDigits(n);
    int original = n;
    int sum = 0;
    while (n > 0) {
        int d = n % 10;
        int p = 1;
        for (int i = 0; i < digits; ++i) {
            p *= d;
        }
        sum += p;
        n /= 10;
    }
    return sum == original;
}

int main() {
    int n, m;
    if (!(std::cin >> n >> m)) {
        return 0;
    }
    std::cout << "countDigits(" << n << ") -> " << countDigits(n) << '\n';
    std::cout << "reverseNumber(" << n << ") -> " << reverseNumber(n) << '\n';
    std::cout << "isPalindrome(" << n << ") -> " << std::boolalpha
              << isPalindrome(n) << '\n';
    std::cout << "isArmstrong(" << m << ") -> " << isArmstrong(m) << '\n';
    return 0;
}
