/*
ID: V04_animal_nonvirtual
Source section: 04_inheritance_virtual_templates_exceptions / V4 Animal sounds
Assignment: V4 - first version, WITHOUT virtual
Question: Write a class Animal with a function sound() that prints
"Some sound", and derive Dog, Cat, and Cow, each with its own sound().
Store their addresses in an array of Animal* and call sound() in a loop.
Run the program first without virtual, then with virtual, and explain the
difference in the output (early binding and late binding).
Sample input:
(none)
Expected output:
Some sound
Some sound
Some sound
*/
#include <iostream>

class Animal {
public:
    // NOT virtual. The compiler binds the call by the pointer type Animal*.
    void sound() const {
        std::cout << "Some sound\n";
    }
};

class Dog : public Animal {
public:
    void sound() const {
        std::cout << "Dog says: Woof\n";
    }
};

class Cat : public Animal {
public:
    void sound() const {
        std::cout << "Cat says: Meow\n";
    }
};

class Cow : public Animal {
public:
    void sound() const {
        std::cout << "Cow says: Moo\n";
    }
};

int main() {
    Dog d;
    Cat c;
    Cow w;
    Animal *animals[3] = {&d, &c, &w};

    // Early binding (static binding): a->sound() is fixed at compile time to
    // Animal::sound, because sound() is not virtual. The real object type is
    // not checked at run time, so all three lines say "Some sound".
    for (int i = 0; i < 3; ++i) {
        animals[i]->sound();
    }
    return 0;
}
