/*
ID: O06_string
Source section: 03_operator_overloading / O6 String (operator+ and operator==)
Assignment: O6
Question: Write a class String and overload + to join two strings and == to
compare them.
Sample input:
IUST Awantipora
Expected output:
s1 + s2 = IUSTAwantipora
s1 == s2 : false
s1 == String("IUST") : true
*/
#include <iostream>
#include <string>

class String {
private:
    std::string data;
public:
    String(const std::string &s = "") : data(s) {}

    // Join: a new String holds the characters of both operands.
    String operator+(const String &o) const {
        return String(data + o.data);
    }

    // Compare: true only when all characters are the same.
    bool operator==(const String &o) const {
        return data == o.data;
    }

    void show() const {
        std::cout << data;
    }
};

int main() {
    std::string a, b;
    if (!(std::cin >> a >> b)) {
        return 0;
    }
    String s1(a), s2(b);
    String joined = s1 + s2;
    std::cout << "s1 + s2 = "; joined.show(); std::cout << '\n';
    std::cout << std::boolalpha;
    std::cout << "s1 == s2 : " << (s1 == s2) << '\n';
    std::cout << "s1 == String(\"" << a << "\") : " << (s1 == String(a)) << '\n';
    return 0;
}
