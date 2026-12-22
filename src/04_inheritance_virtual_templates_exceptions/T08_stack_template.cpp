/*
ID: T08_stack_template
Source section: 04_inheritance_virtual_templates_exceptions / T8 Stack template
Assignment: T8
Question: Write a class template Stack<T> that uses an array, with push(),
pop(), top(), isEmpty(), and isFull(). Create a stack of int, a stack of
double, and a stack of char. Use the char stack to print a word in reverse.
Sample input:
(none)
Expected output:
int stack full: true
int stack top: 50
int stack pop: 50
double stack top: 2.25, pop: 2.25
double stack empty: false
Reversed word: olleH
*/
#include <iostream>

template <typename T>
class Stack {
private:
    static constexpr int CAP = 5;  // C++17: inline static constant, no extra definition
    T data[CAP];
    int topIndex;                  // index of the top element; -1 means empty
public:
    Stack() : topIndex(-1) {}

    // push() returns false when the stack is full.
    bool push(const T &value) {
        if (isFull()) {
            return false;
        }
        data[++topIndex] = value;
        return true;
    }

    // pop() removes and returns the top element. Caller checks isEmpty() first;
    // an empty pop returns a default T() as a safe fallback.
    T pop() {
        if (isEmpty()) {
            return T();
        }
        return data[topIndex--];
    }

    T top() const {
        if (isEmpty()) {
            return T();
        }
        return data[topIndex];
    }

    bool isEmpty() const {
        return topIndex == -1;
    }

    bool isFull() const {
        return topIndex == CAP - 1;
    }
};

int main() {
    // Integer stack: fill all 5 places.
    Stack<int> intStack;
    for (int v = 10; v <= 50; v += 10) {
        intStack.push(v);
    }
    std::cout << std::boolalpha;
    std::cout << "int stack full: " << intStack.isFull() << '\n';
    std::cout << "int stack top: " << intStack.top() << '\n';
    std::cout << "int stack pop: " << intStack.pop() << '\n';

    // Double stack: two values.
    Stack<double> doubleStack;
    doubleStack.push(1.5);
    doubleStack.push(2.25);
    std::cout << "double stack top: " << doubleStack.top()
              << ", pop: " << doubleStack.pop() << '\n';
    std::cout << "double stack empty: " << doubleStack.isEmpty() << '\n';

    // Char stack: push a word, then pop every character. LIFO order prints
    // the word in reverse.
    Stack<char> charStack;
    const char *word = "Hello";    // 5 letters: fits in CAP = 5
    for (int i = 0; word[i] != '\0'; ++i) {
        charStack.push(word[i]);
    }
    std::cout << "Reversed word: ";
    while (!charStack.isEmpty()) {
        std::cout << charStack.pop();
    }
    std::cout << '\n';
    return 0;
}
