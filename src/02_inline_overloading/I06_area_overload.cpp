/*
ID: I06_area_overload
Source section: 02_inline_overloading / I6 Area of Shapes
Assignment: I6
Question: Overload area() for a circle (double r), a rectangle (double l,
double b), and a triangle (double a, double b, double c) using Heron's
formula. Input: r = 2 | 4 5 | 3 4 5. Output: 12.5664 | 20 | 6.
Sample input:
2
4 5
3 4 5
Expected output:
12.5664
20
6
*/
#include <cmath>
#include <iomanip>
#include <iostream>

double area(double r) {
    const double pi = std::acos(-1.0);
    return pi * r * r;
}

double area(double l, double b) {
    return l * b;
}

double area(double a, double b, double c) {
    double s = (a + b + c) / 2.0;
    return std::sqrt(s * (s - a) * (s - b) * (s - c));
}

int main() {
    double r, l, w, a, b, c;
    if (!(std::cin >> r >> l >> w >> a >> b >> c)) {
        return 0;
    }

    std::cout << std::setprecision(6);
    std::cout << area(r) << '\n';
    std::cout << area(l, w) << '\n';
    std::cout << area(a, b, c) << '\n';
    return 0;
}

