/*
ID: V05_abstract_shape_error
Type: INTENTIONAL COMPILER ERROR DEMO (not part of the normal build)
Source section: 04_inheritance_virtual_templates_exceptions / V5 Abstract class Shape
Assignment: V5 - "Show that an object of Shape cannot be created"
Question: Show that an object of Shape cannot be created, and capture the
compiler error.
Sample input:
(none)
Expected output:
(does not compile - intentional compiler error)
Expected compiler error (GCC):
  error: cannot declare variable 's' to be of abstract type 'Shape'
  note: because the following virtual functions are pure within 'Shape':
  virtual double Shape::area() const
  virtual void Shape::display() const
Explanation: Shape has pure virtual functions (= 0). It is an abstract
class and exists only as a base for derived classes. An object needs a
complete implementation of every virtual function, so "Shape s;" is
rejected. Use Shape* or Shape& instead.
The exact compiler output is saved in outputs/V05_abstract_shape_error.txt
by tests/run_compiler_errors.sh.
*/
#include <iostream>

class Shape {
public:
    virtual double area() const = 0;
    virtual void display() const = 0;
};

int main() {
    Shape s;          // ERROR: cannot create an object of abstract type Shape
    (void)s;
    return 0;
}
