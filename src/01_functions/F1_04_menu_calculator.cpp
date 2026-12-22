/*
ID: F1_04_menu_calculator
Source section: 01_functions / F1 Lab 1: Basic Function Concepts
Assignment: F1.4
Question: Write a menu-driven calculator with functions add, subtract,
multiply, and divide. Prototypes go above main(), definitions below it.
Handle division by zero.
Sample input:
1 6 3
4 5 0
4 7 2
0
Expected output:
9
Error: division by zero
3.5
Bye.
(Each result is printed after a "Choice: " prompt. The menu is printed again
after each operation. Option 0 exits.)
*/
#include <iostream>

// Prototypes are declared above main().
double add(double a, double b);
double subtract(double a, double b);
double multiply(double a, double b);
double divide(double a, double b);

int main() {
    int choice;
    while (true) {
        std::cout << "Calculator Menu\n"
                  << "1. Add\n"
                  << "2. Subtract\n"
                  << "3. Multiply\n"
                  << "4. Divide\n"
                  << "0. Exit\n"
                  << "Choice: ";
        if (!(std::cin >> choice)) {
            break;                 // input ended, do not loop forever
        }
        if (choice == 0) {
            std::cout << "Bye.\n";
            break;
        }
        if (choice < 1 || choice > 4) {
            std::cout << "Invalid choice\n";
            continue;
        }
        double a, b;
        if (!(std::cin >> a >> b)) {
            break;
        }
        switch (choice) {
        case 1:
            std::cout << add(a, b) << '\n';
            break;
        case 2:
            std::cout << subtract(a, b) << '\n';
            break;
        case 3:
            std::cout << multiply(a, b) << '\n';
            break;
        case 4:
            // The caller checks the divisor, so divide() can never divide by 0.
            if (b == 0) {
                std::cout << "Error: division by zero\n";
            } else {
                std::cout << divide(a, b) << '\n';
            }
            break;
        }
    }
    return 0;
}

// Definitions are placed below main().
double add(double a, double b) {
    return a + b;
}

double subtract(double a, double b) {
    return a - b;
}

double multiply(double a, double b) {
    return a * b;
}

double divide(double a, double b) {
    return a / b;
}
