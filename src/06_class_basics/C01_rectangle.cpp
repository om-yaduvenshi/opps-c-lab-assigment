/*
ID: C01_rectangle
Source section: 06_class_basics / C1 Rectangle
Assignment: C1
Question: Write a program to find the area and perimeter of a rectangle.
Use a class so measurements and calculations are kept together. Data
members: length and breadth, both double. Member functions: input() reads
length and breadth; area() returns length x breadth; perimeter() returns
2 x (length + breadth). In main(), create one Rectangle object, call
input(), and display area and perimeter. Example input: Length = 6,
Breadth = 4. Expected output: Area = 24, Perimeter = 20.
Sample input:
6 4
Expected output:
Area = 24, Perimeter = 20
*/
#include <iostream>

class Rectangle {
private:
    double length;
    double breadth;
public:
    void input() {
        std::cin >> length >> breadth;
    }
    double area() const {
        return length * breadth;
    }
    double perimeter() const {
        return 2 * (length + breadth);
    }
};

int main() {
    Rectangle r;
    r.input();
    std::cout << "Area = " << r.area() << ", Perimeter = " << r.perimeter() << '\n';
    return 0;
}

