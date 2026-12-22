/*
ID: T09_pair_template
Source section: 04_inheritance_virtual_templates_exceptions / T9 Pair template
Assignment: T9
Question: Write a class template Pair<T1, T2> with two members first and
second, a constructor, and display(). Use it to store a student's name with
marks (Pair<string, int>) and a city with its pin code (Pair<string, long>).
Define the member functions outside the class to practise the template
syntax.
Sample input:
Sana 91 Srinagar 190001
Expected output:
Sana : 91
Srinagar : 190001
*/
#include <iostream>
#include <string>

template <typename T1, typename T2>
class Pair {
private:
    T1 first;
    T2 second;
public:
    Pair(T1 a, T2 b);          // declared here, defined outside the class
    void display() const;      // declared here, defined outside the class
};

// Outside the class, repeat "template <typename T1, typename T2>" and put
// "<T1, T2>" after the class name and before "::".
template <typename T1, typename T2>
Pair<T1, T2>::Pair(T1 a, T2 b) : first(a), second(b) {}

template <typename T1, typename T2>
void Pair<T1, T2>::display() const {
    std::cout << first << " : " << second << '\n';
}

int main() {
    std::string name, city;
    int marks;
    long pin;
    if (!(std::cin >> name >> marks >> city >> pin)) {
        return 0;
    }
    Pair<std::string, int> student(name, marks);     // name + marks
    Pair<std::string, long> cityPin(city, pin);      // city + pin code

    // The template body must be visible where it is used; here it is in the
    // same file, so no separate instantiation step is needed.
    student.display();
    cityPin.display();
    return 0;
}
