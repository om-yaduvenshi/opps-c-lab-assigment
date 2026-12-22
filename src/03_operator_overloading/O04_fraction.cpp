/*
ID: O04_fraction
Source section: 03_operator_overloading / O4 Fraction
Assignment: O4
Question: Write a class Fraction and overload +, -, *, /, ==, and <. Show
every result in lowest terms.
Sample input:
1 2 1 3
Expected output:
1/2 + 1/3 = 5/6
1/2 - 1/3 = 1/6
1/2 * 1/3 = 1/6
1/2 / 1/3 = 3/2
1/2 == 1/3 : false
1/2 < 1/3 : false
Fraction(2, 4) == 1/2 : true
*/
#include <iostream>

long long absll(long long v) {
    return v < 0 ? -v : v;
}

long long gcdll(long long a, long long b) {
    a = absll(a);
    b = absll(b);
    while (b != 0) {
        long long t = a % b;
        a = b;
        b = t;
    }
    return a;
}

class Fraction {
private:
    long long num, den;            // den is always positive after reduce()

    // Lowest terms: divide both parts by their gcd. Also moves a minus sign
    // from the denominator to the numerator.
    void reduce() {
        if (den < 0) {
            num = -num;
            den = -den;
        }
        long long g = gcdll(num, den);
        if (g != 0) {
            num /= g;
            den /= g;
        }
    }
public:
    Fraction(long long n = 0, long long d = 1) : num(n), den(d) {
        if (den == 0) {
            std::cout << "Error: zero denominator, using 0/1\n";
            num = 0;
            den = 1;
        }
        reduce();
    }

    // Every result is a new Fraction, so it is reduced automatically.
    Fraction operator+(const Fraction &o) const {
        return Fraction(num * o.den + o.num * den, den * o.den);
    }

    Fraction operator-(const Fraction &o) const {
        return Fraction(num * o.den - o.num * den, den * o.den);
    }

    Fraction operator*(const Fraction &o) const {
        return Fraction(num * o.num, den * o.den);
    }

    Fraction operator/(const Fraction &o) const {
        if (o.num == 0) {
            std::cout << "Error: division by zero\n";
            return Fraction(0, 1);
        }
        return Fraction(num * o.den, den * o.num);
    }

    // Because both fractions are always reduced, equal values have equal
    // num and den. (Cross multiplication would also work.)
    bool operator==(const Fraction &o) const {
        return num == o.num && den == o.den;
    }

    // a/b < c/d  <=>  a*d < c*b, because b and d are positive.
    bool operator<(const Fraction &o) const {
        return num * o.den < o.num * den;
    }

    void show() const {
        std::cout << num << '/' << den;
    }
};

int main() {
    long long n1, d1, n2, d2;
    if (!(std::cin >> n1 >> d1 >> n2 >> d2)) {
        return 0;
    }
    Fraction a(n1, d1), b(n2, d2);
    std::cout << std::boolalpha;

    a.show(); std::cout << " + "; b.show(); std::cout << " = ";
    (a + b).show(); std::cout << '\n';

    a.show(); std::cout << " - "; b.show(); std::cout << " = ";
    (a - b).show(); std::cout << '\n';

    a.show(); std::cout << " * "; b.show(); std::cout << " = ";
    (a * b).show(); std::cout << '\n';

    a.show(); std::cout << " / "; b.show(); std::cout << " = ";
    (a / b).show(); std::cout << '\n';

    a.show(); std::cout << " == "; b.show(); std::cout << " : "
                        << (a == b) << '\n';
    a.show(); std::cout << " < "; b.show(); std::cout << " : "
                        << (a < b) << '\n';

    // 2/4 is stored in lowest terms as 1/2, so it equals 1/2.
    Fraction c(2, 4);
    std::cout << "Fraction(2, 4) == "; a.show(); std::cout << " : "
              << (c == a) << '\n';
    return 0;
}
