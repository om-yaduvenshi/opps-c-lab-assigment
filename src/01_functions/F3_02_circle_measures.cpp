/*
ID: F3_02_circle_measures
Source section: 01_functions / F3 Lab 3: Call by Reference
Assignment: F3.2
Question: Write void circleMeasures(double r, double &area,
double &circumference). Input: 7. Output: Area = 153.94,
Circumference = 43.98.
Sample input:
7
Expected output:
Area = 153.94, Circumference = 43.98
*/
#include <cmath>
#include <iomanip>
#include <iostream>

// The two results are sent back through reference parameters.
// r is passed by value because the function only reads it.
void circleMeasures(double r, double &area, double &circumference) {
    const double pi = std::acos(-1.0);   // accurate value of pi
    area = pi * r * r;
    circumference = 2 * pi * r;
}

int main() {
    double r;
    if (!(std::cin >> r)) {
        return 0;
    }
    double area = 0.0, circumference = 0.0;
    circleMeasures(r, area, circumference);
    std::cout << std::fixed << std::setprecision(2)
              << "Area = " << area << ", Circumference = " << circumference << '\n';
    return 0;
}
