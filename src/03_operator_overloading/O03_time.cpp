/*
ID: O03_time
Source section: 03_operator_overloading / O3 Time (operator+ and operator-)
Assignment: O3
Question: Write a class Time (hours, minutes, seconds) and overload + and -
with correct carry and borrow.
Sample input:
2 45 50
1 30 25
Expected output:
T1 = 2:45:50
T2 = 1:30:25
T1 + T2 = 4:16:15
T1 - T2 = 1:15:25
*/
#include <iostream>

class Time {
private:
    int h, m, s;
    long long totalSeconds() const {
        return static_cast<long long>(h) * 3600 + m * 60 + s;
    }
    void setFromSeconds(long long t) {
        h = static_cast<int>(t / 3600);
        m = static_cast<int>((t % 3600) / 60);
        s = static_cast<int>(t % 60);
    }
public:
    Time(int h = 0, int m = 0, int s = 0) : h(h), m(m), s(s) {
        // Normalize: carry and borrow happen here.
        long long t = totalSeconds();
        setFromSeconds(t);
    }

    // Addition: convert to seconds, add, convert back (carry is automatic).
    Time operator+(const Time &other) const {
        Time result;
        result.setFromSeconds(totalSeconds() + other.totalSeconds());
        return result;
    }

    // Subtraction: convert to seconds, subtract. If the result is negative,
    // the sign is stored in a flag and the magnitude is kept for display.
    Time operator-(const Time &other) const {
        long long diff = totalSeconds() - other.totalSeconds();
        Time result;
        result.negative = diff < 0;
        result.setFromSeconds(diff < 0 ? -diff : diff);
        return result;
    }

    void show() const {
        if (negative) {
            std::cout << '-';
        }
        std::cout << h << ':' << m << ':' << s;
    }

private:
    bool negative = false;
};

int main() {
    int h1, m1, s1, h2, m2, s2;
    if (!(std::cin >> h1 >> m1 >> s1 >> h2 >> m2 >> s2)) {
        return 0;
    }
    Time t1(h1, m1, s1), t2(h2, m2, s2);
    std::cout << "T1 = "; t1.show(); std::cout << '\n';
    std::cout << "T2 = "; t2.show(); std::cout << '\n';
    std::cout << "T1 + T2 = "; (t1 + t2).show(); std::cout << '\n';
    std::cout << "T1 - T2 = "; (t1 - t2).show(); std::cout << '\n';
    return 0;
}
