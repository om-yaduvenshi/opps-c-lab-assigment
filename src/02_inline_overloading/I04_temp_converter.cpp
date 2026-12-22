/*
ID: I04_temp_converter
Source section: 02_inline_overloading / I4 Inline: Temperature Converter
Assignment: I4
Question: Write inline functions double cToF(double c) and
double fToC(double f). Drive from a menu. Input: 37 C | 212 F.
Output: 98.6 F | 100 C.
Sample input:
1 37
2 212
0
Expected output:
98.6 F
100 C
Bye.
(Menu choice 1 = Celsius to Fahrenheit, 2 = Fahrenheit to Celsius, 0 = exit.
Each result is printed after a "Choice: " prompt.)
*/
#include <iostream>

inline double cToF(double c) {
    return c * 9.0 / 5.0 + 32.0;
}

inline double fToC(double f) {
    return (f - 32.0) * 5.0 / 9.0;
}

int main() {
    int choice;
    while (true) {
        std::cout << "Temperature Menu\n"
                  << "1. Celsius to Fahrenheit\n"
                  << "2. Fahrenheit to Celsius\n"
                  << "0. Exit\n"
                  << "Choice: ";
        if (!(std::cin >> choice)) {
            break;
        }
        if (choice == 0) {
            std::cout << "Bye.\n";
            break;
        }
        double value;
        if (!(std::cin >> value)) {
            break;
        }
        if (choice == 1) {
            std::cout << cToF(value) << " F\n";
        } else if (choice == 2) {
            std::cout << fToC(value) << " C\n";
        } else {
            std::cout << "Invalid choice\n";
        }
    }
    return 0;
}

