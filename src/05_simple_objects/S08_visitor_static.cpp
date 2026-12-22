/*
ID: S08_visitor_static
Source section: 05_simple_objects / S8 Count the Visitors (static class data)
Assignment: S8
Question: Create a class Visitor with a static int count. Define count
outside the class and start it at 0. The constructor adds 1 to count. Write
getCount() to return it. Create four visitors and print the total.
Sample input:
(none)
Expected output:
Total visitors = 4
*/
#include <iostream>

class Visitor {
private:
    static int count;
public:
    Visitor() {
        ++count;
    }
    static int getCount() {
        return count;
    }
};

int Visitor::count = 0;

int main() {
    Visitor v1, v2, v3, v4;

    std::cout << "Total visitors = " << Visitor::getCount() << '\n';
    return 0;
}

