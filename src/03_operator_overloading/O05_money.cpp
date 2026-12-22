/*
ID: O05_money
Source section: 03_operator_overloading / O5 Money (operator+= and operator<)
Assignment: O5
Question: Write a class Money (rupees, paise) and overload += and <. Use it
to total a shopping bill and compare it with a budget.
Sample input:
500 0
3
120 50
250 75
200 25
Expected output:
Budget = Rs 500.00
Item 1 = Rs 120.50
Item 2 = Rs 250.75
Item 3 = Rs 200.25
Total = Rs 571.50
Total is over budget by Rs 71.50
(First line: budget rupees and paise. Second line: number of items. Each
item line: rupees and paise. This sample goes over budget, so the operator<
check is shown as false: budget < total.)
*/
#include <iostream>

class Money {
private:
    long long rupees, paise;

    // 100 paise = 1 rupee. Carry extra paise into rupees.
    void normalize() {
        rupees += paise / 100;
        paise %= 100;
        if (paise < 0) {
            paise += 100;
            --rupees;
        }
    }
public:
    Money(long long r = 0, long long p = 0) : rupees(r), paise(p) {
        normalize();
    }

    // += adds the other amount into this object and carries the paise.
    Money &operator+=(const Money &o) {
        rupees += o.rupees;
        paise += o.paise;
        normalize();
        return *this;
    }

    // Less-than compares rupees first, then paise.
    bool operator<(const Money &o) const {
        if (rupees != o.rupees) {
            return rupees < o.rupees;
        }
        return paise < o.paise;
    }

    long long inPaise() const {
        return rupees * 100 + paise;
    }

    void show() const {
        std::cout << "Rs " << rupees << '.';
        if (paise < 10) {
            std::cout << '0';          // keep two digits: .05, not .5
        }
        std::cout << paise;
    }
};

int main() {
    long long br, bp;
    int n;
    if (!(std::cin >> br >> bp >> n)) {
        return 0;
    }
    Money budget(br, bp);
    Money total;
    std::cout << "Budget = "; budget.show(); std::cout << '\n';
    for (int i = 0; i < n; ++i) {
        long long r, p;
        if (!(std::cin >> r >> p)) {
            return 0;
        }
        Money item(r, p);
        total += item;                 // overloaded +=
        std::cout << "Item " << (i + 1) << " = "; item.show(); std::cout << '\n';
    }
    std::cout << "Total = "; total.show(); std::cout << '\n';
    if (budget < total) {              // overloaded <
        Money over(0, total.inPaise() - budget.inPaise());
        std::cout << "Total is over budget by "; over.show(); std::cout << '\n';
    } else {
        std::cout << "Total is within budget\n";
    }
    return 0;
}
