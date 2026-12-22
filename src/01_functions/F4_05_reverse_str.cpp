/*
ID: F4_05_reverse_str
Source section: 01_functions / F4 Lab 4: Call by Pointer
Assignment: F4.5 (Challenge)
Question: Write void reverseStr(char *s) using two pointers.
Input: IUST Awantipora. Output: aropitnawA TSUI.
The source paper also shows a partial line "Output: aropitnawA"; the full
reversal of "IUST Awantipora" is "aropitnawA TSUI".
Sample input:
IUST Awantipora
Expected output:
aropitnawA TSUI
*/
#include <cstring>
#include <iostream>

void reverseStr(char *s) {
    if (s == nullptr) {
        return;
    }
    char *left = s;
    char *right = s + std::strlen(s) - 1;
    while (left < right) {
        char temp = *left;
        *left = *right;
        *right = temp;
        ++left;
        --right;
    }
}

int main() {
    char buffer[256];
    std::cin.getline(buffer, sizeof(buffer));
    if (std::cin.fail() && !std::cin.eof()) {
        return 0;
    }
    if (buffer[0] == '\0') {
        return 0;
    }
    reverseStr(buffer);
    std::cout << buffer << '\n';
    return 0;
}

