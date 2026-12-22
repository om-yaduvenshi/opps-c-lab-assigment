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

// Value: m is a copy. Only the returned value carries the result back.
int addBonusVal(int m) {
    m += 10;
    return m;
}

// Reference: m is another name for the caller's variable.
void addBonusRef(int &m) {
    m += 10;
}

// Pointer: *m changes the caller's variable through its address.
void addBonusPtr(int *m) {
    *m += 10;
}

int main() {
    int value = 60;
    int result = addBonusVal(value);     // value in main is not changed
    std::cout << "addBonusVal(60) -> " << result
              << ", but main's value stays " << value << '\n';

    addBonusRef(value);                  // value becomes 70
    std::cout << "addBonusRef(60) -> " << value
              << " (main's value is now " << value << ")\n";

    value = 60;                          // reset, then show the pointer method
    addBonusPtr(&value);                 // value becomes 70
    std::cout << "addBonusPtr(60) -> " << value
              << " (main's value is now " << value << ")\n";
    return 0;
}
