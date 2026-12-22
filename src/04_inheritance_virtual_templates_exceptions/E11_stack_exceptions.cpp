/*
ID: E11_stack_exceptions
Source section: 04_inheritance_virtual_templates_exceptions / E11 Stack with exception classes
Assignment: E11
Question: Write a class Stack with the empty exception classes Full and
Empty declared inside it. push() throws Full and pop() throws Empty.
In main(), cause both errors and catch them with catch (Stack::Full) and
catch (Stack::Empty).
Sample input:
(none)
Expected output:
Pushed 0
Pushed 1
Pushed 2
Stack is full: cannot push.
Popped 2
Popped 1
Popped 0
Stack is empty: cannot pop.
*/
#include <iostream>

class Stack {
private:
    static constexpr int CAP = 3;
    int data[CAP];
    int topIndex;
public:
    // Exception classes are nested inside Stack. They are empty: their type
    // alone tells the catch block what went wrong. Stack::Full and
    // Stack::Empty do not depend on the int element type, so no template.
    class Full {};
    class Empty {};

    Stack() : topIndex(-1) {}

    void push(int value) {
        if (topIndex >= CAP - 1) {
            throw Full();          // stack is full
        }
        data[++topIndex] = value;
    }

    int pop() {
        if (topIndex < 0) {
            throw Empty();         // stack is empty
        }
        return data[topIndex--];
    }
};

int main() {
    Stack s;
    try {
        for (int i = 0; i < 5; ++i) {
            s.push(i);             // throws on the 4th push (i = 3)
            std::cout << "Pushed " << i << '\n';
        }
    } catch (Stack::Full) {
        // The throw skips the rest of the try block and lands here.
        std::cout << "Stack is full: cannot push.\n";
    }

    try {
        for (int i = 0; i < 5; ++i) {
            int value = s.pop();   // throws on the 4th pop, before anything prints
            std::cout << "Popped " << value << '\n';
        }
    } catch (Stack::Empty) {
        std::cout << "Stack is empty: cannot pop.\n";
    }
    return 0;
}
