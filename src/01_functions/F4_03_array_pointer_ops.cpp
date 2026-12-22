/*
ID: F4_03_array_pointer_ops
Source section: 01_functions / F4 Lab 4: Call by Pointer
Assignment: F4.3
Question: Using pointer arithmetic only, write int sumArray(const int *p, int n),
void reverseArray(int *p, int n), and int* findMax(int *p, int n).
Input: 4 8 1 9 3. Output: Sum = 25, reversed array, and max.
The source paper shows "Reversed:" with the rest omitted; this program
computes and displays the reversed array and the maximum.
Sample input:
5
4 8 1 9 3
Expected output:
Sum = 25
Reversed: 3 9 1 8 4
Max = 9
(The first input number is N, the count. The five marks follow: 4 8 1 9 3.)
*/
#include <iostream>

// Pointer arithmetic only: p[i] is not used. *(p + i) walks the array.
int sumArray(const int *p, int n) {
    int sum = 0;
    for (int i = 0; i < n; ++i) {
        sum += *(p + i);
    }
    return sum;
}

void reverseArray(int *p, int n) {
    int *left = p;                 // points to the first element
    int *right = p + n - 1;        // points to the last element
    while (left < right) {
        int temp = *left;
        *left = *right;
        *right = temp;
        ++left;
        --right;
    }
}

// Returns a pointer to the largest element (the first one on a tie).
int *findMax(int *p, int n) {
    int *best = p;
    for (int i = 1; i < n; ++i) {
        if (*(p + i) > *best) {
            best = p + i;
        }
    }
    return best;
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
    std::cout << "Sum = " << sumArray(data, n) << '\n';
    reverseArray(data, n);
    std::cout << "Reversed:";
    for (int i = 0; i < n; ++i) {
        std::cout << ' ' << *(data + i);
    }
    std::cout << '\n';
    // After the reversal the maximum is still in the array; findMax finds it.
    std::cout << "Max = " << *findMax(data, n) << '\n';
    return 0;
}
