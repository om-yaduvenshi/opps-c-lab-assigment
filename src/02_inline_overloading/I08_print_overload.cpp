/*
ID: I08_print_overload
Source section: 02_inline_overloading / I8 Overloaded print()
Assignment: I8
Question: Overload print() for int, double, char, and string. Each version
prints the type name and the value. Input: 10 | 3.14 | 'A' | "IUST".
Output: int: 10 | double: 3.14 | char: A | string: IUST.
Sample input:
10 3.14 A IUST
Expected output:
int: 10
double: 3.14
char: A
string: IUST
*/
#include <iostream>
#include <string>

void print(int value) {
    std::cout << "int: " << value << '\n';
}

void print(double value) {
    std::cout << "double: " << value << '\n';
}

void print(char value) {
    std::cout << "char: " << value << '\n';
}

void print(const std::string &value) {
    std::cout << "string: " << value << '\n';
}

int main() {
    int i;
    double d;
    char ch;
    std::string s;
    if (!(std::cin >> i >> d >> ch >> s)) {
        return 0;
    }
    // The argument type selects the matching overload.
    print(i);
    print(d);
    print(ch);
    print(s);
    return 0;
}
