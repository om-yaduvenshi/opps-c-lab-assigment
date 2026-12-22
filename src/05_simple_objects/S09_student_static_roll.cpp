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
    static int nextRoll;
public:
    explicit Student(const std::string &name) : name(name), roll(nextRoll) {
        ++nextRoll;
    }
    void display() const {
        std::cout << "Roll " << roll << ": " << name << '\n';
    }
};

int Student::nextRoll = 1;

int main() {
    Student s1("Aamir");
    Student s2("Sana");
    Student s3("Iqra");
    s1.display();
    s2.display();
    s3.display();
    return 0;
}

