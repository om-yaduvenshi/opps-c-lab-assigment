/*
ID: F3_06_normalize_time
Source section: 01_functions / F3 Lab 3: Call by Reference
Assignment: F3.6 (Challenge)
Question: Write void normalizeTime(int &h, int &m, int &s).
Input: 1 75 130. Output: 2:17:10.
Sample input:
1 75 130
Expected output:
2:17:10
*/
#include <iostream>

// Three references let the function repair all three variables in place.
// Carry seconds into minutes, then minutes into hours.
void normalizeTime(int &h, int &m, int &s) {
    m += s / 60;
    s %= 60;
    h += m / 60;
    m %= 60;
}

int main() {
    int h, m, s;
    if (!(std::cin >> h >> m >> s)) {
        return 0;
    }
    normalizeTime(h, m, s);
    std::cout << h << ':' << m << ':' << s << '\n';
    return 0;
}
