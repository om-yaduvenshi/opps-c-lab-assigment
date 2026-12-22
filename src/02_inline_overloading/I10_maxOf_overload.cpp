/*
ID: I10_maxOf_overload
Source section: 02_inline_overloading / I10 Overloaded Inline maxOf()
Assignment: I10
Question: Write overloaded inline maxOf() for (int,int), (double,double),
(int,int,int), and (const int *arr, int n). Input: 3 8 | 2.5 1.5 | 4 9 6 |
{4, 19, 7, 11}. Output: 8 | 2.5 | 9 | 19. Then call maxOf(5, 2.5) and record
the compiler error: call of overloaded 'maxOf(int, double)' is ambiguous.
Put this error demo in compiler_errors/.
Sample input:
3 8
2.5 1.5
4 9 6
4 4 19 7 11
Expected output:
8
2.5
9
19
(The last input line is N followed by the N array values: 4 4 19 7 11
means N = 4, then the four values 4, 19, 7, 11.)
The ambiguous call maxOf(5, 2.5) is shown in
compiler_errors/I10_ambiguous_maxOf.cpp, with the compiler message saved
in outputs/I10_ambiguous_maxOf.txt.
*/
#include <iostream>

inline int maxOf(int a, int b) {
    return (a > b) ? a : b;
}

inline double maxOf(double a, double b) {
    return (a > b) ? a : b;
}

inline int maxOf(int a, int b, int c) {
    return maxOf(maxOf(a, b), c);
}

// Largest element of an array of n integers.
inline int maxOf(const int *arr, int n) {
    int best = arr[0];
    for (int i = 1; i < n; ++i) {
        if (arr[i] > best) {
            best = arr[i];
        }
    }
    return best;
}

int main() {
    int a, b, c, d, e, n;
    double x, y;
    int arr[100];
    if (!(std::cin >> a >> b >> x >> y >> c >> d >> e >> n)) {
        return 0;
    }
    if (n <= 0 || n > 100) {
        return 0;
    }
    for (int i = 0; i < n; ++i) {
        if (!(std::cin >> arr[i])) {
            return 0;
        }
    }
    // Each call picks one overload from the argument types and count.
    std::cout << maxOf(a, b) << '\n';        // (int, int)
    std::cout << maxOf(x, y) << '\n';        // (double, double)
    std::cout << maxOf(c, d, e) << '\n';     // (int, int, int)
    std::cout << maxOf(arr, n) << '\n';      // (const int *, int)
    return 0;
}
