/*
ID: F5_02_bonus_methods
Source section: 01_functions / F5 Lab 5: Student Result Processor
Assignment: F5 Part B
Question: Write addBonusVal(int m), addBonusRef(int &m), and
addBonusPtr(int *m), each adding 10. Call each on 60 and print the result
in main().
Sample input:
(none)
Expected output:
addBonusVal(60) -> 70, but main's value stays 60
addBonusRef(60) -> 70 (main's value is now 70)
addBonusPtr(60) -> 70 (main's value is now 70)
*/
#include <iostream>

int addBonusVal(int m) {
    m += 10;
    return m;
}

void addBonusRef(int &m) {
    m += 10;
}

void addBonusPtr(int *m) {
    *m += 10;
}

int main() {
    int value = 60;
    int result = addBonusVal(value);
    std::cout << "addBonusVal(60) -> " << result
              << ", but main's value stays " << value << '\n';

    addBonusRef(value);
    std::cout << "addBonusRef(60) -> " << value
              << " (main's value is now " << value << ")\n";

    value = 60;
    addBonusPtr(&value);
    std::cout << "addBonusPtr(60) -> " << value
              << " (main's value is now " << value << ")\n";
    return 0;
}

