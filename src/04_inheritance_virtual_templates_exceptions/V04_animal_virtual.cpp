/*
ID: V04_animal_virtual
Source section: 04_inheritance_virtual_templates_exceptions / V4 Animal sounds
Assignment: V4 - second version, WITH virtual
Question: Write a class Animal with a function sound() that prints
"Some sound", and derive Dog, Cat, and Cow, each with its own sound().
Store their addresses in an array of Animal* and call sound() in a loop.
Run the program first without virtual, then with virtual, and explain the
difference in the output (early binding and late binding).
Sample input:
(none)
Expected output:
Dog says: Woof
Cat says: Meow
Cow says: Moo
*/
#include <iostream>

class Animal {
public:
    virtual void sound() const {
        std::cout << "Some sound\n";
    }

    virtual ~Animal() {}
};

class Dog : public Animal {
public:
    void sound() const override {
        std::cout << "Dog says: Woof\n";
    }
};

class Cat : public Animal {
public:
    void sound() const override {
        std::cout << "Cat says: Meow\n";
    }
};

class Cow : public Animal {
public:
    void sound() const override {
        std::cout << "Cow says: Moo\n";
    }
};

int main() {
    Dog d;
    Cat c;
    Cow w;
    Animal *animals[3] = {&d, &c, &w};

    for (int i = 0; i < 3; ++i) {
        animals[i]->sound();
    }
    return 0;
}

