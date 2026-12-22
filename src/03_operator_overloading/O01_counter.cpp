/*
ID: O01_counter
Source section: 03_operator_overloading / O1 Counter (prefix and postfix ++/--)
Assignment: O1
Question: Write a class Counter and overload the prefix and postfix ++ and --
operators. The count must never go below 0.
Sample input:
(none)
Expected output:
initial: 0
++c -> 1
c++ -> 1
after c++: 2
--c -> 1
c-- -> 1
after c--: 0
--c at zero -> 0
final: 0
*/
#include <iostream>

class Counter {
private:
    int count;
public:
    explicit Counter(int start = 0) : count(start < 0 ? 0 : start) {}

    int value() const { return count; }

    Counter &operator++() {
        ++count;
        return *this;
    }

    Counter operator++(int) {
        Counter old = *this;
        ++count;
        return old;
    }

    Counter &operator--() {
        if (count > 0) {
            --count;
        }
        return *this;
    }

    Counter operator--(int) {
        Counter old = *this;
        if (count > 0) {
            --count;
        }
        return old;
    }
};

int main() {
    Counter c(0);
    std::cout << "initial: " << c.value() << '\n';
    std::cout << "++c -> " << (++c).value() << '\n';
    std::cout << "c++ -> " << (c++).value() << '\n';
    std::cout << "after c++: " << c.value() << '\n';
    std::cout << "--c -> " << (--c).value() << '\n';
    std::cout << "c-- -> " << (c--).value() << '\n';
    std::cout << "after c--: " << c.value() << '\n';
    std::cout << "--c at zero -> " << (--c).value() << '\n';
    std::cout << "final: " << c.value() << '\n';
    return 0;
}

