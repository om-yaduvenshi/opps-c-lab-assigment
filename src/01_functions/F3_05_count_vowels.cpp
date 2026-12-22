/*
ID: F3_05_count_vowels
Source section: 01_functions / F3 Lab 3: Call by Reference
Assignment: F3.5
Question: Write int countVowels(const string &s). Input: Kashmir Valley.
Output: 4.
Sample input:
Kashmir Valley
Expected output:
4
*/
#include <iostream>
#include <string>

// const string & avoids a full copy of the string and still protects it.
int countVowels(const std::string &s) {
    int count = 0;
    for (char ch : s) {
        char lower = ch;
        if (lower >= 'A' && lower <= 'Z') {
            lower = static_cast<char>(lower - 'A' + 'a');  // manual lowercase
        }
        if (lower == 'a' || lower == 'e' || lower == 'i' ||
            lower == 'o' || lower == 'u') {
            ++count;
        }
    }
    return count;
}

int main() {
    std::string line;
    if (!std::getline(std::cin, line)) {
        return 0;
    }
    std::cout << countVowels(line) << '\n';
    return 0;
}
