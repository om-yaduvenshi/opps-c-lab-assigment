/*
ID: I09_swap_overload
Source section: 02_inline_overloading / I9 Overloaded swap
Assignment: I9
Question: Overload swapValues() for int&, double&, and char& parameters.
Input: 1 2 | 1.5 2.5 | 'X' 'Y'. Output: 2 1 | 2.5 1.5 | Y X.
Sample input:
1 2
1.5 2.5
X Y
Expected output:
2 1
2.5 1.5
Y X
*/
#include <iostream>

// Three overloads share one name. The parameter types pick the version.
void swapValues(int &a, int &b) {
    int t = a; a = b; b = t;
}

void swapValues(double &a, double &b) {
    double t = a; a = b; b = t;
}

void swapValues(char &a, char &b) {
    char t = a; a = b; b = t;
}

int main() {
    int ia, ib;
    double da, db;
    char ca, cb;
    if (!(std::cin >> ia >> ib >> da >> db >> ca >> cb)) {
        return 0;
    }
    swapValues(ia, ib);
    swapValues(da, db);
    swapValues(ca, cb);
    std::cout << ia << ' ' << ib << '\n';
    std::cout << da << ' ' << db << '\n';
    std::cout << ca << ' ' << cb << '\n';
    return 0;
}
