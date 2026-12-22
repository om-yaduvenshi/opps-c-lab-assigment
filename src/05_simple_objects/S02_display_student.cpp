/*
ID: S02_display_student
Source section: 05_simple_objects / S2 Display a Student (objects as function arguments)
Assignment: S2
Question: Create a class Student with a name and marks. Write a function
display(Student s) that prints the name and marks. In main(), create a
student named Sana with 91 marks and pass it to display().
Sample input:
(none)
Expected output:
Name: Sana, Marks: 91
*/
#include <iostream>
#include <string>

class Student {
private:
    std::string name;
    int marks;
public:
    Student(const std::string &name, int marks) : name(name), marks(marks) {}
    void show() const {
        std::cout << "Name: " << name << ", Marks: " << marks << '\n';
    }
};

// The parameter is passed by value: display() gets a copy of the Student
// object. The copy is destroyed when display() returns.
void display(Student s) {
    s.show();
}

int main() {
    Student student("Sana", 91);
    display(student);
    return 0;
}
