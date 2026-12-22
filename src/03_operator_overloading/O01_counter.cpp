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

    // Prefix ++c: change the object, then return a reference to it.
    Counter &operator++() {
        ++count;
        return *this;
    }

    // Postfix c++: the int parameter is a dummy that marks the postfix form.
    // Return the old value in a temporary copy; change the real object after.
    Counter operator++(int) {
        Counter old = *this;
        ++count;
        return old;
    }

    // Prefix --c: stop at 0, so the count never becomes negative.
    Counter &operator--() {
        if (count > 0) {
            --count;
        }
        return *this;
    }

    // Postfix c--: return the old value, then lower the count (floor at 0).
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
    std::cout << "++c -> " << (++c).value() << '\n';       // 1
    std::cout << "c++ -> " << (c++).value() << '\n';       // old value 1
    std::cout << "after c++: " << c.value() << '\n';       // 2
    std::cout << "--c -> " << (--c).value() << '\n';       // 1
    std::cout << "c-- -> " << (c--).value() << '\n';       // old value 1
    std::cout << "after c--: " << c.value() << '\n';       // 0
    std::cout << "--c at zero -> " << (--c).value() << '\n'; // stays 0
    std::cout << "final: " << c.value() << '\n';
    return 0;
}
