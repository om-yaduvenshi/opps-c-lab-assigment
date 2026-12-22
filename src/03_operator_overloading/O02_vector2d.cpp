/*
ID: O02_vector2d
Source section: 03_operator_overloading / O2 Vector2D (unary minus)
Assignment: O2
Question: Write a class Vector2D with x and y, and overload unary minus so
that v2 = -v1; reverses the vector.
Sample input:
3 4
Expected output:
v1 = (3, 4)
v2 = -v1 = (-3, -4)
v1 is unchanged = (3, 4)
*/
#include <iostream>

class Vector2D {
private:
    double x, y;
public:
    Vector2D(double x = 0, double y = 0) : x(x), y(y) {}

    // Unary minus: negate both parts. const because v1 is not changed.
    Vector2D operator-() const {
        return Vector2D(-x, -y);
    }

    double getX() const { return x; }
    double getY() const { return y; }
};

int main() {
    double x, y;
    if (!(std::cin >> x >> y)) {
        return 0;
    }
    Vector2D v1(x, y);
    Vector2D v2 = -v1;            // calls v1.operator-()
    std::cout << "v1 = (" << v1.getX() << ", " << v1.getY() << ")\n";
    std::cout << "v2 = -v1 = (" << v2.getX() << ", " << v2.getY() << ")\n";
    std::cout << "v1 is unchanged = (" << v1.getX() << ", " << v1.getY() << ")\n";
    return 0;
}
