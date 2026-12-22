/*
ID: C03_temperature
Source section: 06_class_basics / C3 Temperature
Assignment: C3
Question: Write a program to convert a temperature from Celsius to
Fahrenheit using F = (C * 9 / 5) + 32. Data member: celsius, double.
Member functions: input() reads Celsius; toFahrenheit() returns converted
value; display() shows both temperatures. In main(), create one Temperature
object, call input(), then display(). Example input: Celsius = 37.
Expected output: 37 Celsius = 98.6 Fahrenheit.
Sample input:
37
Expected output:
37 Celsius = 98.6 Fahrenheit
*/
#include <iostream>

class Temperature {
private:
    double celsius;
public:
    void input() {
        std::cin >> celsius;
    }
    double toFahrenheit() const {
        // F = (C * 9 / 5) + 32. Use 9.0 and 5.0 to avoid integer division.
        return (celsius * 9.0 / 5.0) + 32.0;
    }
    void display() const {
        std::cout << celsius << " Celsius = " << toFahrenheit() << " Fahrenheit\n";
    }
};

int main() {
    Temperature t;
    t.input();
    t.display();
    return 0;
}
