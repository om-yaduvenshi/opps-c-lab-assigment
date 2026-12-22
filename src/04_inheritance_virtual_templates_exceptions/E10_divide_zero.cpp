/*
ID: E10_divide_zero
Source section: 04_inheritance_virtual_templates_exceptions / E10 Divide by zero
Assignment: E10
Question: Read two integers a and b. Inside a try block, throw b (an int)
if it is 0; otherwise print a / b. Catch it with catch (int) and print
"Cannot divide by zero". Print a final message to show that the program
continues.
Sample input:
10 0
10 3
Expected output:
Cannot divide by zero
10 / 3 = 3
Program continues after the exception.
*/
#include <iostream>

int main() {
    int a, b;
    // The loop reads pairs until the input ends. Each pair is one division.
    while (std::cin >> a >> b) {
        try {
            if (b == 0) {
                throw b;           // throw an int; the type selects the handler
            }
            std::cout << a << " / " << b << " = " << a / b << '\n';
        } catch (int) {            // catches the thrown int; no name is needed
            std::cout << "Cannot divide by zero\n";
        }
        // After the catch, control continues with the next loop iteration;
        // the program does not stop.
    }
    std::cout << "Program continues after the exception.\n";
    return 0;
}
