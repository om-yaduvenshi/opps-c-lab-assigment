/*
ID: V06_virtual_base_fixed
Source section: 04_inheritance_virtual_templates_exceptions / V6 Virtual base class
Assignment: V6 - fixed version, WITH virtual inheritance
Question: Write a class Person (name), and derive Student (course) and
Employee (salary) from it. Derive TeachingAssistant from both. First show
that calling a Person function from TeachingAssistant is ambiguous. Then
fix it by making Person a virtual base class, and show that only one copy
of Person exists. Produce both the ambiguous demo and the fixed version.
Sample input:
Ali C++ 30000
Expected output:
Name: Ali
Course: C++
Salary: 30000
Person address through Student:  <address>
Person address through Employee: <address>
Only one Person copy exists.
(The exact addresses depend on the machine; the two printed addresses are
equal. The ambiguous demo is compiler_errors/V06_virtual_base_ambiguous.cpp.)
*/
#include <iostream>
#include <string>

class Person {
protected:
    std::string name;
public:
    Person(const std::string &n = "") : name(n) {}
    std::string getName() const { return name; }
};

// virtual inheritance: Student and Employee share ONE Person subobject
// instead of each having its own copy.
class Student : virtual public Person {
protected:
    std::string course;
public:
    Student(const std::string &c = "") : course(c) {}
};

class Employee : virtual public Person {
protected:
    double salary;
public:
    Employee(double s = 0) : salary(s) {}
};

class TeachingAssistant : public Student, public Employee {
public:
    // The most derived class initializes the virtual base Person directly.
    // Student and Employee no longer initialize Person for this object.
    TeachingAssistant(const std::string &n, const std::string &c, double s)
        : Person(n), Student(c), Employee(s) {}

    void display() const {
        std::cout << "Name: " << getName() << '\n';   // no ambiguity now
        std::cout << "Course: " << course << '\n';
        std::cout << "Salary: " << salary << '\n';
    }
};

int main() {
    std::string name, course;
    double salary;
    if (!(std::cin >> name >> course >> salary)) {
        return 0;
    }
    TeachingAssistant ta(name, course, salary);
    ta.display();

    // Both routes lead to the same Person subobject.
    const Person *viaStudent =
        static_cast<const Person *>(static_cast<const Student *>(&ta));
    const Person *viaEmployee =
        static_cast<const Person *>(static_cast<const Employee *>(&ta));
    std::cout << "Person address through Student:  " << viaStudent << '\n';
    std::cout << "Person address through Employee: " << viaEmployee << '\n';
    std::cout << (viaStudent == viaEmployee
                      ? "Only one Person copy exists."
                      : "Two separate Person copies.")
              << '\n';
    return 0;
}
