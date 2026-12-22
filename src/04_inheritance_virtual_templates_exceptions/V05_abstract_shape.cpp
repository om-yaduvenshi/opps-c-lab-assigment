/*
ID: V05_abstract_shape
Source section: 04_inheritance_virtual_templates_exceptions / V5 Abstract class Shape
Assignment: V5
Question: Write an abstract class Shape with pure virtual functions area()
and display(). Derive Circle (radius), Rectangle (length, width), and
Triangle (base, height). Let the user choose the shapes and their sizes,
create them with new, and store them in an array of Shape*. Display every
shape with its area and print the total area. Show that an object of Shape
cannot be created, and capture the compiler error.
Sample input:
1 2
2 4 5
3 3 4
0
Expected output:
Shape 1: Circle, area = 12.5664
Shape 2: Rectangle, area = 20
Shape 3: Triangle, area = 6
Total area = 38.5664
(The input lines are: menu choice and sizes. 1 2 = circle with r = 2;
2 4 5 = rectangle 4 by 5; 3 3 4 = triangle base 3, height 4; 0 = finish.
The compiler error for "Shape s;" is in
compiler_errors/V05_abstract_shape_error.cpp and outputs/V05_abstract_shape_error.txt.)
*/
#include <cmath>
#include <iomanip>
#include <iostream>

class Shape {
public:
    // Pure virtual functions (= 0) make Shape abstract: it has no complete
    // implementation, so an object of type Shape cannot be created.
    virtual double area() const = 0;
    virtual void display() const = 0;
    virtual ~Shape() {}            // virtual destructor for delete through Shape*
};

class Circle : public Shape {
private:
    double r;
public:
    explicit Circle(double r) : r(r) {}
    double area() const override {
        const double pi = std::acos(-1.0);
        return pi * r * r;
    }
    void display() const override {
        std::cout << "Circle, area = " << area() << '\n';
    }
};

class Rectangle : public Shape {
private:
    double length, width;
public:
    Rectangle(double l, double w) : length(l), width(w) {}
    double area() const override {
        return length * width;
    }
    void display() const override {
        std::cout << "Rectangle, area = " << area() << '\n';
    }
};

class Triangle : public Shape {
private:
    double base, height;
public:
    Triangle(double b, double h) : base(b), height(h) {}
    double area() const override {
        return 0.5 * base * height;
    }
    void display() const override {
        std::cout << "Triangle, area = " << area() << '\n';
    }
};

int main() {
    const int MAX_SHAPES = 20;
    Shape *shapes[MAX_SHAPES] = {nullptr};
    int count = 0;

    std::cout << std::setprecision(6);
    int choice;
    while (true) {
        std::cout << "Shape Menu\n"
                  << "1. Circle (radius)\n"
                  << "2. Rectangle (length width)\n"
                  << "3. Triangle (base height)\n"
                  << "0. Finish\n"
                  << "Choice: ";
        if (!(std::cin >> choice)) {
            break;
        }
        if (choice == 0) {
            break;
        }
        if (count >= MAX_SHAPES) {
            std::cout << "Shape list is full\n";
            continue;
        }
        if (choice == 1) {
            double r;
            if (!(std::cin >> r)) break;
            shapes[count++] = new Circle(r);      // stored as Shape*
        } else if (choice == 2) {
            double l, w;
            if (!(std::cin >> l >> w)) break;
            shapes[count++] = new Rectangle(l, w);
        } else if (choice == 3) {
            double b, h;
            if (!(std::cin >> b >> h)) break;
            shapes[count++] = new Triangle(b, h);
        } else {
            std::cout << "Invalid choice\n";
        }
    }

    // Late binding: display() and area() run the real derived version
    // through the base pointer.
    double total = 0.0;
    for (int i = 0; i < count; ++i) {
        std::cout << "Shape " << (i + 1) << ": ";
        shapes[i]->display();
        total += shapes[i]->area();
    }
    std::cout << "Total area = " << total << '\n';

    for (int i = 0; i < count; ++i) {
        delete shapes[i];          // calls the derived destructor (virtual)
    }
    return 0;
}
