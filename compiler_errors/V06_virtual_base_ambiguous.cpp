/*
ID: V06_virtual_base_ambiguous
Type: INTENTIONAL COMPILER ERROR DEMO (not part of the normal build)
Source section: 04_inheritance_virtual_templates_exceptions / V6 Virtual base class
Assignment: V6 - ambiguous version, WITHOUT virtual inheritance
Question: Write a class Person (name), and derive Student (course) and
Employee (salary) from it. Derive TeachingAssistant from both. First show
that calling a Person function from TeachingAssistant is ambiguous.
Sample input:
(none)
Expected output:
(does not compile - intentional compiler error)
Expected compiler error (GCC):
  error: request for member 'getName' is ambiguous
  note: candidates are: 'std::string Person::getName() const'
  note:                 'std::string Person::getName() const'
Explanation: Student and Employee each contain their own Person subobject.
TeachingAssistant therefore has TWO Person parts. Unqualified lookup for
getName() finds it in both, so the compiler cannot choose and reports an
ambiguity. The fix (virtual inheritance) is in
src/04_inheritance_virtual_templates_exceptions/V06_virtual_base_fixed.cpp.
The exact compiler output is saved in outputs/V06_virtual_base_ambiguous.txt
by tests/run_compiler_errors.sh.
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

class Student : public Person {
public:
    Student(const std::string &n = "") : Person(n) {}
};

class Employee : public Person {
public:
    Employee(const std::string &n = "") : Person(n) {}
};

class TeachingAssistant : public Student, public Employee {
public:
    TeachingAssistant(const std::string &n) : Student(n), Employee(n) {}
};

int main() {
    TeachingAssistant ta("Ali");
    std::cout << ta.getName() << '\n';   // ERROR: ambiguous, two Person parts
    return 0;
}
