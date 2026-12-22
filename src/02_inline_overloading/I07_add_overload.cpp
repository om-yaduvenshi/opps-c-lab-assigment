/*
ID: I07_add_overload
Source section: 02_inline_overloading / I7 Overloaded add()
Assignment: I7
Question: Overload add() for (int,int), (double,double), (int,int,int),
and (string,string). Input: 3 4 | 2.5 1.25 | 1 2 3 | Hello | IUST.
Output: 7 | 3.75 | 6 | Hello, IUST.
Sample input:
3 4
2.5 1.25
1 2 3
Hello
IUST
Expected output:
7
3.75
6
Hello, IUST
*/
#include <iostream>
#include <string>

int add(int a, int b) {
    return a + b;
}

double add(double a, double b) {
    return a + b;
}

int add(int a, int b, int c) {
    return a + b + c;
}

std::string add(const std::string &a, const std::string &b) {
    return a + ", " + b;
}

int main() {
    int a, b, c, d, e;
    double x, y;
    std::string s1, s2;
    if (!(std::cin >> a >> b >> x >> y >> c >> d >> e >> s1 >> s2)) {
        return 0;
    }

    std::cout << add(a, b) << '\n';
    std::cout << add(x, y) << '\n';
    std::cout << add(c, d, e) << '\n';
    std::cout << add(s1, s2) << '\n';
    return 0;
}

