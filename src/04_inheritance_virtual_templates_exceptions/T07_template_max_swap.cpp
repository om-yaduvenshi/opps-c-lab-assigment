/*
ID: T07_template_max_swap
Source section: 04_inheritance_virtual_templates_exceptions / T7 maxOf and swapValues templates
Assignment: T7
Question: Write a function template maxOf(a, b) that returns the larger
value and a function template swapValues(a, b) that exchanges two values
using references. Test both with int, double, char, and string. Then show
the error from maxOf(3, 4.5) and fix it with an explicit type:
maxOf<double>(3, 4.5). Save the error in compiler_errors/ and the fixed
output.
Sample input:
3 4
2.5 1.5
A B
apple mango
Expected output:
maxOf(3, 4) = 4
after swapValues: 4 3
maxOf(2.5, 1.5) = 2.5
after swapValues: 1.5 2.5
maxOf(A, B) = B
after swapValues: B A
maxOf(apple, mango) = mango
after swapValues: mango apple
maxOf<double>(3, 4.5) = 4.5
(Sample input line 4 holds two words: apple and mango. The failing call
maxOf(3, 4.5) is in compiler_errors/T07_maxof_mismatch_error.cpp.)
*/
#include <iostream>
#include <string>

// One template, many types. T is deduced from the arguments.
template <typename T>
T maxOf(T a, T b) {
    return (a > b) ? a : b;
}

// References let the template swap the caller's real values.
template <typename T>
void swapValues(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

int main() {
    int ia, ib;
    double da, db;
    char ca, cb;
    std::string sa, sb;
    if (!(std::cin >> ia >> ib >> da >> db >> ca >> cb >> sa >> sb)) {
        return 0;
    }

    std::cout << "maxOf(" << ia << ", " << ib << ") = " << maxOf(ia, ib) << '\n';
    swapValues(ia, ib);
    std::cout << "after swapValues: " << ia << ' ' << ib << '\n';

    std::cout << "maxOf(" << da << ", " << db << ") = " << maxOf(da, db) << '\n';
    swapValues(da, db);
    std::cout << "after swapValues: " << da << ' ' << db << '\n';

    std::cout << "maxOf(" << ca << ", " << cb << ") = " << maxOf(ca, cb) << '\n';
    swapValues(ca, cb);
    std::cout << "after swapValues: " << ca << ' ' << cb << '\n';

    // For std::string, operator> compares in dictionary order: "mango" > "apple".
    std::cout << "maxOf(" << sa << ", " << sb << ") = " << maxOf(sa, sb) << '\n';
    swapValues(sa, sb);
    std::cout << "after swapValues: " << sa << ' ' << sb << '\n';

    // maxOf(3, 4.5) fails because T cannot be both int and double.
    // An explicit type fixes it: 3 is converted to double.
    std::cout << "maxOf<double>(3, 4.5) = " << maxOf<double>(3, 4.5) << '\n';
    return 0;
}
