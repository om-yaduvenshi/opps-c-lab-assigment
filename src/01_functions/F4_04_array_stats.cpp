/*
ID: F4_04_array_stats
Source section: 01_functions / F4 Lab 4: Call by Pointer
Assignment: F4.4
Question: Write void arrayStats(const int *p, int n, double *avg,
int *maxVal). Skip any output passed as nullptr.
Sample input:
5
4 8 1 9 3
Expected output:
Average = 5
Max = 9
Average only (maxVal is nullptr) = 5
(The first input number is N; the N values follow: 4 8 1 9 3.)
*/
#include <iostream>

// avg and maxVal are optional output pointers. Each one is written only
// when it is not nullptr, so the caller can ask for one result or both.
void arrayStats(const int *p, int n, double *avg, int *maxVal) {
    if (p == nullptr || n <= 0) {
        return;
    }
    int sum = 0;
    int best = *p;
    for (int i = 0; i < n; ++i) {
        sum += *(p + i);
        if (*(p + i) > best) {
            best = *(p + i);
        }
    }
    if (avg != nullptr) {
        *avg = static_cast<double>(sum) / n;
    }
    if (maxVal != nullptr) {
        *maxVal = best;
    }
}

int main() {
    int n;
    if (!(std::cin >> n) || n <= 0 || n > 1000) {
        return 0;
    }
    int data[1000];
    for (int i = 0; i < n; ++i) {
        if (!(std::cin >> *(data + i))) {
            return 0;
        }
    }
    double avg = 0.0;
    int maxVal = 0;
    arrayStats(data, n, &avg, &maxVal);
    std::cout << "Average = " << avg << '\n';
    std::cout << "Max = " << maxVal << '\n';

    // Second call: maxVal is nullptr, so only the average is produced.
    double avgOnly = 0.0;
    arrayStats(data, n, &avgOnly, nullptr);
    std::cout << "Average only (maxVal is nullptr) = " << avgOnly << '\n';
    return 0;
}
