/*
ID: F1_01_printLine
Source section: 01_functions / F1 Lab 1: Basic Function Concepts
Assignment: F1.1
Question: Write void printLine(char ch, int n) and use it to print a border
above and below your name.
Sample input:
(none)
Expected output:
************
Aamir
************
*/
#include <iostream>

void printLine(char ch, int n) {
    for (int i = 0; i < n; ++i) {
        std::cout << ch;
    }
    std::cout << '\n';
}

int main() {
    const char *name = "Aamir";
    printLine('*', 12);
    std::cout << name << '\n';
    printLine('*', 12);
    return 0;
}

