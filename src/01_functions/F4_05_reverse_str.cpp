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

// Two pointers: left starts at the first character, right at the last one
// (the character before the terminating '\0'). They move toward each other
// and swap characters until they meet.
void reverseStr(char *s) {
    if (s == nullptr) {
        return;
    }
    char *left = s;
    char *right = s + std::strlen(s) - 1;   // empty string: right = s - 1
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
    std::cin.getline(buffer, sizeof(buffer));   // read the whole line, spaces included
    if (std::cin.fail() && !std::cin.eof()) {
        return 0;
    }
    if (buffer[0] == '\0') {
        return 0;                               // no input
    }
    reverseStr(buffer);
    std::cout << buffer << '\n';
    return 0;
}
