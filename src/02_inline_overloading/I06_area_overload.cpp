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

// The compiler picks the overload from the number of arguments.
double area(double r) {                       // circle
    const double pi = std::acos(-1.0);
    return pi * r * r;
}

double area(double l, double b) {             // rectangle
    return l * b;
}

double area(double a, double b, double c) {   // triangle, Heron's formula
    double s = (a + b + c) / 2.0;
    return std::sqrt(s * (s - a) * (s - b) * (s - c));
}

int main() {
    double r, l, w, a, b, c;       // six separate variables: w = rectangle width
    if (!(std::cin >> r >> l >> w >> a >> b >> c)) {
        return 0;
    }
    // setprecision(6) with default float format gives 6 significant digits:
    // 12.5664, 20, 6.
    std::cout << std::setprecision(6);
    std::cout << area(r) << '\n';             // circle overload
    std::cout << area(l, w) << '\n';          // rectangle overload
    std::cout << area(a, b, c) << '\n';       // triangle overload
    return 0;
}
