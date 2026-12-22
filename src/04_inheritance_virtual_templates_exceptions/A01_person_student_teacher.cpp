/*
ID: A01_person_student_teacher
Source section: 04_inheritance_virtual_templates_exceptions / A1 Person, Student and Teacher
Assignment: A1
Question: Create a base class Person with name and age, and functions
getdata() and putdata(). Derive Student (adds roll number and marks in three
subjects) and Teacher (adds subject and department). Each derived class must
call the base class getdata() and putdata() inside its own versions instead
of repeating the code. In main(), read and display one student and one
teacher.
Sample input:
Aamir 20 101 78 85 90
Khan 42 Mathematics Physics
Expected output:
Enter student data:
Enter teacher data:
Student details:
Name: Aamir
Age: 20
Roll: 101
Marks: 78 85 90
Teacher details:
Name: Khan
Age: 42
Subject: Mathematics
Department: Physics
*/
#include <iostream>
#include <string>

class Person {
protected:
    std::string name;
    int age = 0;
public:
    void getdata() {
        std::cin >> name >> age;
    }
    void putdata() const {
        std::cout << "Name: " << name << '\n';
        std::cout << "Age: " << age << '\n';
    }
};

class Student : public Person {
private:
    int roll = 0;
    int marks[3] = {0, 0, 0};
public:
    // Person's part is read by the base function; Student adds its own part.
    void getdata() {
        Person::getdata();
        std::cin >> roll >> marks[0] >> marks[1] >> marks[2];
    }
    // Person's part is printed by the base function; Student adds its own part.
    void putdata() const {
        Person::putdata();
        std::cout << "Roll: " << roll << '\n';
        std::cout << "Marks: " << marks[0] << ' ' << marks[1] << ' '
                  << marks[2] << '\n';
    }
};

class Teacher : public Person {
private:
    std::string subject;
    std::string department;
public:
    void getdata() {
        Person::getdata();
        std::cin >> subject >> department;
    }
    void putdata() const {
        Person::putdata();
        std::cout << "Subject: " << subject << '\n';
        std::cout << "Department: " << department << '\n';
    }
};

int main() {
    Student s;
    Teacher t;
    std::cout << "Enter student data:\n";
    s.getdata();
    std::cout << "Enter teacher data:\n";
    t.getdata();
    std::cout << "Student details:\n";
    s.putdata();
    std::cout << "Teacher details:\n";
    t.putdata();
    return 0;
}
