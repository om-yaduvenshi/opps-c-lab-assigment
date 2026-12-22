/*
ID: O07_safe_array
Source section: 03_operator_overloading / O7 SafeArray
Assignment: O7
Question: Write a class SafeArray whose index range is set by the user, for
example 100 to 175, and overload [] with bounds checking.
Sample input:
100 175
3
100 50
175 99
120 77
4
100
175
120
200
Expected output:
a[100] = 50
a[175] = 99
a[120] = 77
a[200] -> Index out of range [100, 175]
(First line: low and high index. Then N, then N pairs of index and value to
store. Then M, then M indices to read. The last index 200 is outside the
range, so the bounds check reports it.)
*/
#include <iostream>
#include <stdexcept>

class SafeArray {
private:
    int low, high;
    int *data;                     // data[0] is the element for index low

public:
    SafeArray(int lo, int hi)
        : low(lo), high(hi), data(new int[hi - lo + 1]()) {}

    ~SafeArray() {
        delete[] data;
    }

    // The default copy would copy the raw pointer and cause a double delete.
    SafeArray(const SafeArray &) = delete;
    SafeArray &operator=(const SafeArray &) = delete;

    // operator[] maps the user's index to the internal array after checking
    // the bounds. The non-const version allows writes such as a[i] = 10.
    int &operator[](int index) {
        if (index < low || index > high) {
            throw std::out_of_range("index out of range");
        }
        return data[index - low];
    }

    // const version for read-only SafeArray objects.
    const int &operator[](int index) const {
        if (index < low || index > high) {
            throw std::out_of_range("index out of range");
        }
        return data[index - low];
    }

    int getLow() const { return low; }
    int getHigh() const { return high; }
};

int main() {
    int low, high;
    if (!(std::cin >> low >> high) || high < low) {
        return 0;
    }
    SafeArray a(low, high);

    int n;
    if (!(std::cin >> n)) {
        return 0;
    }
    for (int i = 0; i < n; ++i) {
        int index, value;
        if (!(std::cin >> index >> value)) {
            return 0;
        }
        try {
            a[index] = value;
        } catch (const std::out_of_range &) {
            std::cout << "a[" << index << "] -> Index out of range ["
                      << a.getLow() << ", " << a.getHigh() << "]\n";
        }
    }

    int m;
    if (!(std::cin >> m)) {
        return 0;
    }
    for (int i = 0; i < m; ++i) {
        int index;
        if (!(std::cin >> index)) {
            return 0;
        }
        try {
            int value = a[index];   // read first, so nothing prints if it throws
            std::cout << "a[" << index << "] = " << value << '\n';
        } catch (const std::out_of_range &) {
            std::cout << "a[" << index << "] -> Index out of range ["
                      << a.getLow() << ", " << a.getHigh() << "]\n";
        }
    }
    return 0;
}
