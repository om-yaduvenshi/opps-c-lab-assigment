/*
ID: C02_student
Source section: 06_class_basics / C2 Student
Assignment: C2
Question: Write a program to store details of a student and calculate total
and average marks in three subjects. Data members: name (string), rollNo
(int), and marks1, marks2, marks3 (int). Member functions: input() reads
all details; total() returns sum of the three marks; average() returns
total divided by 3.0; display() shows name, roll number, total, and
average. In main(), create one Student object, call input(), then
display(). Example input: Name = Sana, Roll number = 101, Marks = 80, 90,
85. Expected output: Name: Sana, Roll number: 101, Total: 255,
Average: 85.
Sample input:
Sana 101 80 90 85
Expected output:
Name: Sana, Roll number: 101, Total: 255, Average: 85
*/
#include <iostream>
#include <string>

class Student {
private:
    std::string name;
    int rollNo;
    int marks1, marks2, marks3;
public:
    void input() {
        std::cin >> name >> rollNo >> marks1 >> marks2 >> marks3;
    }
    int total() const {
        return marks1 + marks2 + marks3;
    }
    double average() const {
        // 3.0 (not 3) keeps the division in floating point.
        return total() / 3.0;
    }
    void display() const {
        std::cout << "Name: " << name
                  << ", Roll number: " << rollNo
                  << ", Total: " << total()
                  << ", Average: " << average() << '\n';
    }
};

int main() {
    Student s;
    s.input();
    s.display();
    return 0;
}
