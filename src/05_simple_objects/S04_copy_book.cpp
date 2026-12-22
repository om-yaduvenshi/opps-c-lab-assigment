/*
ID: S04_copy_book
Source section: 05_simple_objects / S4 Copy a Book (default copy constructor)
Assignment: S4
Question: Create a class Book with a title and a price, set by a
constructor, and a function show(). Create b1 with title "C++ Basics" and
price 450. Create b2 as a copy of b1 using "Book b2 = b1;". Display both
books.
Sample input:
(none)
Expected output:
C++ Basics - Rs 450
C++ Basics - Rs 450
*/
#include <iostream>
#include <string>

class Book {
private:
    std::string title;
    double price;
public:
    Book(const std::string &title, double price) : title(title), price(price) {}
    void show() const {
        std::cout << title << " - Rs " << price << '\n';
    }
};

int main() {
    Book b1("C++ Basics", 450);
    // Book has no user-written copy constructor. The compiler generates a
    // default one that copies each member: title and price.
    Book b2 = b1;                  // copy initialization: b2 is a copy of b1
    b1.show();
    b2.show();
    return 0;
}
