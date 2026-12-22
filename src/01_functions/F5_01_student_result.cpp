/*
ID: F5_01_student_result
Source section: 01_functions / F5 Lab 5: Student Result Processor
Assignment: F5 (all three methods: pointer, value, reference)
Question: Store the marks of N students in an array in main(). Write the
functions readMarks(int *marks, int n) [pointer], average(const int *marks,
int n) [pointer + value], grade(double avg) [value; A >= 85, B >= 70,
C >= 55, D >= 40, F otherwise], topper(const int *marks, int n, int &index,
int &score) [reference], applyGrace(int *mark, int grace) [pointer; maximum
100], and report(const string &title, const int *marks, int n) [const
reference]. Call them from a menu.
Sample input:
5
78 92 45 66 88
1
2
3 5
1
4
0
Expected output:
Average = 73.8 (B)
Topper = student 2 (92)
Applied 5 grace marks to students below 50.
Average = 74.8 (B)
Class Marks
Student 1: 78
Student 2: 92
Student 3: 50
Student 4: 66
Student 5: 88
Average = 74.8
Bye.
(Input line 1 is N. Line 2 holds the N marks: 78 92 45 66 88. Then menu
choices follow: 1 = average and grade, 2 = topper, 3 <grace> = apply grace,
4 = report, 0 = exit. Menu and prompt text is printed before each result.)
*/
#include <iomanip>
#include <iostream>
#include <string>

// Pointer: fills the caller's array with n marks from input.
void readMarks(int *marks, int n) {
    for (int i = 0; i < n; ++i) {
        std::cin >> *(marks + i);
    }
}

// Pointer + value: reads through a const pointer, so the array cannot change.
double average(const int *marks, int n) {
    if (n <= 0) {
        return 0.0;
    }
    int sum = 0;
    for (int i = 0; i < n; ++i) {
        sum += marks[i];
    }
    return static_cast<double>(sum) / n;
}

// Value: one character comes back for a given average.
char grade(double avg) {
    if (avg >= 85) return 'A';
    if (avg >= 70) return 'B';
    if (avg >= 55) return 'C';
    if (avg >= 40) return 'D';
    return 'F';
}

// Reference: the two results go back through index and score.
// index is 1-based (student 1 is marks[0]). On a tie the first topper wins.
void topper(const int *marks, int n, int &index, int &score) {
    index = 0;
    score = 0;
    for (int i = 0; i < n; ++i) {
        if (i == 0 || marks[i] > score) {
            score = marks[i];
            index = i + 1;
        }
    }
}

// Pointer: adds grace to one mark, but the result never passes 100.
void applyGrace(int *mark, int grace) {
    *mark += grace;
    if (*mark > 100) {
        *mark = 100;
    }
}

// Const reference for the title (no copy) + const pointer for the array.
void report(const std::string &title, const int *marks, int n) {
    std::cout << title << '\n';
    for (int i = 0; i < n; ++i) {
        std::cout << "Student " << (i + 1) << ": " << marks[i] << '\n';
    }
    std::cout << "Average = " << average(marks, n) << '\n';
}

int main() {
    int marks[100];
    int n;
    std::cout << "Enter number of students: ";
    if (!(std::cin >> n) || n <= 0 || n > 100) {
        return 0;
    }
    std::cout << "Enter marks: ";
    readMarks(marks, n);

    int choice;
    while (true) {
        std::cout << "Student Result Processor\n"
                  << "1. Average and grade\n"
                  << "2. Topper\n"
                  << "3. Apply grace marks\n"
                  << "4. Report\n"
                  << "0. Exit\n"
                  << "Choice: ";
        if (!(std::cin >> choice)) {
            break;
        }
        if (choice == 0) {
            std::cout << "Bye.\n";
            break;
        }
        if (choice == 1) {
            double avg = average(marks, n);
            std::cout << "Average = " << avg << " (" << grade(avg) << ")\n";
        } else if (choice == 2) {
            int index = 0, score = 0;
            topper(marks, n, index, score);
            std::cout << "Topper = student " << index << " (" << score << ")\n";
        } else if (choice == 3) {
            int grace;
            std::cout << "Grace marks: ";
            if (!(std::cin >> grace)) break;
            for (int i = 0; i < n; ++i) {
                if (marks[i] < 50) {          // only students below 50 get grace
                    applyGrace(&marks[i], grace);
                }
            }
            std::cout << "Applied " << grace
                      << " grace marks to students below 50.\n";
        } else if (choice == 4) {
            std::string title = "Class Marks";
            report(title, marks, n);
        } else {
            std::cout << "Invalid choice\n";
        }
    }
    return 0;
}
