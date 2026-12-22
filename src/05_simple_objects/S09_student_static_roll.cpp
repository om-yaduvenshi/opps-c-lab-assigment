/*
ID: S09_student_static_roll
Source section: 05_simple_objects / S9 Automatic Roll Numbers (static class data)
Assignment: S9
Question: Create a class Student with a name, a roll number, and a static
int nextRoll. Define nextRoll outside the class and start it at 1. The
constructor gives the student the current nextRoll and then adds 1 to
nextRoll. Create three students named Aamir, Sana, and Iqra, and display
them.
Sample input:
(none)
Expected output:
Roll 1: Aamir
Roll 2: Sana
Roll 3: Iqra
*/
#include <iostream>
#include <string>

class Student {
private:
    std::string name;
    int roll;
    static int nextRoll;           // shared by all Student objects
public:
    explicit Student(const std::string &name) : name(name), roll(nextRoll) {
        ++nextRoll;                // take the current number, then add 1
    }
    void display() const {
        std::cout << "Roll " << roll << ": " << name << '\n';
    }
};

// Start the shared counter at 1.
int Student::nextRoll = 1;

int main() {
    Student s1("Aamir");           // roll 1, nextRoll becomes 2
    Student s2("Sana");            // roll 2, nextRoll becomes 3
    Student s3("Iqra");            // roll 3, nextRoll becomes 4
    s1.display();
    s2.display();
    s3.display();
    return 0;
}
