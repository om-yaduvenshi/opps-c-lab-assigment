# Master Question Bank (every item preserved)

This file holds the complete question bank, copied item by item. Each item
shows the answer file that implements it. Every assignment, sub-part,
challenge, menu, expected output, compiler-error demonstration and
explanation is kept.

- Normal answers: `src/<section>/<ID>.cpp`
- Intentional compiler-error demos: `compiler_errors/<ID>.cpp`
- Captured compiler messages: `outputs/<ID>.txt`
- Related (not duplicate) items: `docs/DUPLICATES.md`
- File-by-file manifest: `docs/SOURCE_MANIFEST.md`

---

## SECTION 01 - FUNCTIONS IN C++

### F1 Lab 1: Basic Function Concepts

**F1.1** Write `void printLine(char ch, int n)` and use it to print a border above and below your name.
Answer: `src/01_functions/F1_01_printLine.cpp`

**F1.2** Write `bool isPrime(int n)`. Print all primes between two given numbers. Input: `10 30`. Output: `11 13 17 19 23 29`.
Answer: `src/01_functions/F1_02_primes_between.cpp`

**F1.3** Write `long long factorial(int n)` and `long long nCr(int n, int r)`, which calls `factorial()`. Input: `5 2`. Output: `10`.
Answer: `src/01_functions/F1_03_factorial_nCr.cpp`

**F1.4** Write a menu-driven calculator with functions `add`, `subtract`, `multiply`, and `divide`. Prototypes go above `main()`, definitions below it. Handle division by zero.
Answer: `src/01_functions/F1_04_menu_calculator.cpp` (menu options 1-4 and 0 = exit; sample input `1 6 3`, `4 5 0`, `4 7 2`, `0`)

**F1.5 (Challenge)** Write `countDigits`, `reverseNumber`, `isPalindrome`, and `isArmstrong`. Output: `reverseNumber(1234) -> 4321`; `isArmstrong(153) -> true`.
Answer: `src/01_functions/F1_05_digit_challenges.cpp`

### F2 Lab 2: Call by Value

**F2.1** Write `void change(int x)` that doubles `x` and prints it. Call it twice from `main()`, then print the original variable.
Answer: `src/01_functions/F2_01_call_by_value.cpp`

**F2.2** Write `int power(int base, int exp)` that decrements `exp` in a loop. Print `exp` in `main()` before and after the call. Input: `2 10`. Output: `1024`, `exp still 10`.
Answer: `src/01_functions/F2_02_power_value.cpp`

**F2.3** Write `int gcd(int a, int b)` using Euclid's method and `int lcm(int a, int b)`. Print the original numbers after the calls. Input: `12 18`. Output: `GCD = 6, LCM = 36`.
Answer: `src/01_functions/F2_03_gcd_lcm.cpp`

**F2.4** Write `void swapByValue(int a, int b)`. Print the values inside the function and in `main()`. Show that the swap fails.
Answer: `src/01_functions/F2_04_swap_by_value.cpp`

**F2.5 (Challenge)** Write `int collatzSteps(int n)`. Output: `collatzSteps(6) -> 8`; `collatzSteps(27) -> 111`.
Answer: `src/01_functions/F2_05_collatz.cpp`

### F3 Lab 3: Call by Reference

**F3.1** Write `void swapByRef(int &a, int &b)`. Print the values before and after the call.
Answer: `src/01_functions/F3_01_swap_by_ref.cpp`

**F3.2** Write `void circleMeasures(double r, double &area, double &circumference)`. Input: `7`. Output: `Area = 153.94, Circumference = 43.98`.
Answer: `src/01_functions/F3_02_circle_measures.cpp`

**F3.3** Write `void sort3(int &a, int &b, int &c)` that sorts three numbers in ascending order. Input: `9 2 5`. Output: `2 5 9`.
Answer: `src/01_functions/F3_03_sort3.cpp`

**F3.4** Write `void deposit(double &balance, double amt)` and `bool withdraw(double &balance, double amt)`, driven by a menu.
Answer: `src/01_functions/F3_04_bank_menu.cpp` (menu: 1 deposit, 2 withdraw, 3 show balance, 0 exit)

**F3.5** Write `int countVowels(const string &s)`. Input: `Kashmir Valley`. Output: `4`.
Answer: `src/01_functions/F3_05_count_vowels.cpp`

**F3.6 (Challenge)** Write `void normalizeTime(int &h, int &m, int &s)`. Input: `1 75 130`. Output: `2:17:10`.
Answer: `src/01_functions/F3_06_normalize_time.cpp`

### F4 Lab 4: Call by Pointer

**F4.1** Print the value and address of a variable in `main()` and inside `void showAddress(int *p)`. Write `void swapByPtr(int *a, int *b)`.
Answer: `src/01_functions/F4_01_address_swap_ptr.cpp`

**F4.2** Write `bool divide(int a, int b, int *q, int *r)`. Return false if `b` is 0 or a pointer is `nullptr`. Input: `17 5`. Output: `Quotient = 3, Remainder = 2`.
Answer: `src/01_functions/F4_02_divide_ptr.cpp`

**F4.3** Using pointer arithmetic only, write `int sumArray(const int *p, int n)`, `void reverseArray(int *p, int n)`, and `int* findMax(int *p, int n)`. Input: `4 8 1 9 3`. Output: `Sum = 25`, reversed array, and max. The PDF shows `Reversed:` with the rest omitted; compute and display the reversed array and max.
Answer: `src/01_functions/F4_03_array_pointer_ops.cpp` (reads N first, then N values; full output: `Sum = 25`, `Reversed: 3 9 1 8 4`, `Max = 9`)

**F4.4** Write `void arrayStats(const int *p, int n, double *avg, int *maxVal)`. Skip any output passed as `nullptr`.
Answer: `src/01_functions/F4_04_array_stats.cpp` (reads N first, then N values)

**F4.5 (Challenge)** Write `void reverseStr(char *s)` using two pointers. Input: `IUST Awantipora`. Output: `aropitnawA TSUI`. The PDF also shows a partial line `Output: aropitnawA`; document that the full reversal is `aropitnawA TSUI`.
Answer: `src/01_functions/F4_05_reverse_str.cpp`

### F5 Lab 5: Student Result Processor (all three methods)

Store the marks of N students in an array in `main()`. Write the functions below and call them from a menu:
- `void readMarks(int *marks, int n)` - pointer
- `double average(const int *marks, int n)` - pointer + value
- `char grade(double avg)` - value; A >= 85, B >= 70, C >= 55, D >= 40, F otherwise
- `void topper(const int *marks, int n, int &index, int &score)` - reference
- `void applyGrace(int *mark, int grace)` - pointer; maximum 100
- `void report(const string &title, const int *marks, int n)` - const reference
Input: `78 92 45 66 88`. Output: `Average = 73.8 (B), Topper = student 2 (92)`. After 5 grace marks to students below 50: `Average = 74.8`.
Answer: `src/01_functions/F5_01_student_result.cpp` (menu: 1 average and grade, 2 topper, 3 apply grace, 4 report, 0 exit; reads N first, then N marks)

**F5 Part B** Write `addBonusVal(int m)`, `addBonusRef(int &m)`, and `addBonusPtr(int *m)`, each adding 10. Call each on 60 and print the result in `main()`.
Answer: `src/01_functions/F5_02_bonus_methods.cpp`

---

## SECTION 02 - INLINE FUNCTIONS AND FUNCTION OVERLOADING

**I1 Inline: Square and Cube.** Write inline functions `int square(int n)` and `int cube(int n)`. Print a table of n, square, cube for n = 1 to 5. Output: `1 1 1 | 2 4 8 | 3 9 27 | 4 16 64 | 5 25 125`.
Answer: `src/02_inline_overloading/I01_square_cube.cpp`

**I2 Inline: Largest and Smallest.** Write inline functions `int maxOf(int a, int b)` and `int minOf(int a, int b)`. Use them to find largest and smallest of three numbers. Input: `12 45 7`. Output: `Max = 45, Min = 7`.
Answer: `src/02_inline_overloading/I02_max_min_inline.cpp`

**I3 Inline: Leap Year and Even Number.** Write inline functions `bool isLeap(int year)` and `bool isEven(int n)`. Input: `2024 | 1900 | 2000`. Output: `Leap | Not leap | Leap`.
Answer: `src/02_inline_overloading/I03_leap_even.cpp` (also prints `isEven(2024) -> true`)

**I4 Inline: Temperature Converter.** Write inline functions `double cToF(double c)` and `double fToC(double f)`. Drive from a menu. Input: `37 C | 212 F`. Output: `98.6 F | 100 C`.
Answer: `src/02_inline_overloading/I04_temp_converter.cpp` (menu: 1 C to F, 2 F to C, 0 exit)

**I5 Inline Function vs Macro.** Define `#define SQR(x) x*x` and `inline int sqr(int x)`. Print `SQR(2+3)` and `sqr(2+3)` and explain the difference. Output: `SQR(2+3) = 11 | sqr(2+3) = 25`.
Answer: `src/02_inline_overloading/I05_macro_vs_inline.cpp`

**I6 Area of Shapes.** Overload `area()` for a circle `(double r)`, a rectangle `(double l, double b)`, and a triangle `(double a, double b, double c)` using Heron's formula. Input: `r = 2 | 4 5 | 3 4 5`. Output: `12.5664 | 20 | 6`.
Answer: `src/02_inline_overloading/I06_area_overload.cpp`

**I7 Overloaded `add()`.** Overload for `(int,int)`, `(double,double)`, `(int,int,int)`, and `(string,string)`. Input: `3 4 | 2.5 1.25 | 1 2 3 |`. Output: `7 | 3.75 | 6 | Hello, IUST`.
Answer: `src/02_inline_overloading/I07_add_overload.cpp` (string inputs `Hello` and `IUST` follow the numbers)

**I8 Overloaded `print()`.** Overload for `int`, `double`, `char`, and `string`. Each version prints the type name and the value. Input: `10 | 3.14 | 'A' | "IUST"`. Output: `int: 10 | double: 3.14 | char: A | string: IUST`.
Answer: `src/02_inline_overloading/I08_print_overload.cpp`

**I9 Overloaded swap.** Overload `swapValues()` for `int&`, `double&`, and `char&` parameters. Input: `1 2 | 1.5 2.5 | 'X' 'Y'`. Output: `2 1 | 2.5 1.5 | Y X`.
Answer: `src/02_inline_overloading/I09_swap_overload.cpp`

**I10 Overloaded Inline `maxOf()`.** Write overloaded inline `maxOf()` for `(int,int)`, `(double,double)`, `(int,int,int)`, and `(const int *arr, int n)`. Input: `3 8 | 2.5 1.5 | 4 9 6 | {4, 19, 7, 11}`. Output: `8 | 2.5 | 9 | 19`. Then call `maxOf(5, 2.5)` and record the compiler error: `call of overloaded 'maxOf(int, double)' is ambiguous`. Put this error demo in `compiler_errors/`.
Answer: `src/02_inline_overloading/I10_maxOf_overload.cpp` (normal build) and `compiler_errors/I10_ambiguous_maxOf.cpp` (error demo; captured in `outputs/I10_ambiguous_maxOf.txt`)

---

## SECTION 03 - OPERATOR OVERLOADING

**O1** Write a class `Counter` and overload the prefix and postfix `++` and `--` operators. The count must never go below 0.
Answer: `src/03_operator_overloading/O01_counter.cpp`

**O2** Write a class `Vector2D` with `x` and `y`, and overload unary minus so that `v2 = -v1;` reverses the vector.
Answer: `src/03_operator_overloading/O02_vector2d.cpp`

**O3** Write a class `Time` `(hours, minutes, seconds)` and overload `+` and `-` with correct carry and borrow.
Answer: `src/03_operator_overloading/O03_time.cpp`

**O4** Write a class `Fraction` and overload `+`, `-`, `*`, `/`, `==`, and `<`. Show every result in lowest terms.
Answer: `src/03_operator_overloading/O04_fraction.cpp`

**O5** Write a class `Money` `(rupees, paise)` and overload `+=` and `<`. Use it to total a shopping bill and compare it with a budget.
Answer: `src/03_operator_overloading/O05_money.cpp`

**O6** Write a class `String` and overload `+` to join two strings and `==` to compare them.
Answer: `src/03_operator_overloading/O06_string.cpp`

**O7** Write a class `SafeArray` whose index range is set by the user, for example 100 to 175, and overload `[]` with bounds checking.
Answer: `src/03_operator_overloading/O07_safe_array.cpp`

---

## SECTION 04 - INHERITANCE, VIRTUAL FUNCTIONS, TEMPLATES, EXCEPTIONS

**A1 Person, Student and Teacher.** Create a base class `Person` with `name` and `age`, and functions `getdata()` and `putdata()`. Derive `Student` (adds roll number and marks in three subjects) and `Teacher` (adds subject and department). Each derived class must call the base class `getdata()` and `putdata()` inside its own versions instead of repeating the code. In `main()`, read and display one student and one teacher.
Answer: `src/04_inheritance_virtual_templates_exceptions/A01_person_student_teacher.cpp`

**A2 Order of constructors and destructors.** Create the chain `Vehicle -> Car -> ElectricCar` (multilevel inheritance). Every constructor prints a message such as `Vehicle constructed` and every destructor prints `Vehicle destroyed`. Create one `ElectricCar` object in `main()` and explain, from the output, the order in which constructors and destructors are called.
Answer: `src/04_inheritance_virtual_templates_exceptions/A02_ctor_dtor_order.cpp`

**A3 Multiple inheritance: Result.** Write a class `Academics` with marks in three subjects and a class `Sports` with a sports score. Derive `Result` from both, and display the academic total, the sports score, and the grand total. Show how `Result` uses the functions of both base classes.
Answer: `src/04_inheritance_virtual_templates_exceptions/A03_multiple_inheritance_result.cpp`

**V4 Animal sounds, with and without virtual.** Write a class `Animal` with a function `sound()` that prints `Some sound`, and derive `Dog`, `Cat`, and `Cow`, each with its own `sound()`. Store their addresses in an array of `Animal*` and call `sound()` in a loop. Run the program first without `virtual` and then with `virtual`, and explain the difference in the output (early and late binding). Produce both versions and save both outputs.
Answer: `src/04_inheritance_virtual_templates_exceptions/V04_animal_nonvirtual.cpp` and `src/04_inheritance_virtual_templates_exceptions/V04_animal_virtual.cpp` (both outputs saved)

**V5 Abstract class Shape.** Write an abstract class `Shape` with pure virtual functions `area()` and `display()`. Derive `Circle` (radius), `Rectangle` (length, width), and `Triangle` (base, height). Let the user choose the shapes and their sizes, create them with `new`, and store them in an array of `Shape*`. Display every shape with its area and print the total area. Show that an object of `Shape` cannot be created, and capture the compiler error.
Answer: `src/04_inheritance_virtual_templates_exceptions/V05_abstract_shape.cpp` (normal build) and `compiler_errors/V05_abstract_shape_error.cpp` (error demo; captured in `outputs/V05_abstract_shape_error.txt`)

**V6 Virtual base class.** Write a class `Person` (name), and derive `Student` (course) and `Employee` (salary) from it. Derive `TeachingAssistant` from both. First show that calling a `Person` function from `TeachingAssistant` is ambiguous. Then fix it by making `Person` a virtual base class, and show that only one copy of `Person` exists. Produce both the ambiguous demo and the fixed version.
Answer: `compiler_errors/V06_virtual_base_ambiguous.cpp` (ambiguous error demo; captured in `outputs/V06_virtual_base_ambiguous.txt`) and `src/04_inheritance_virtual_templates_exceptions/V06_virtual_base_fixed.cpp` (fixed, shows one shared `Person` address)

**T7 `maxOf` and `swapValues` templates.** Write a function template `maxOf(a, b)` that returns the larger value and a function template `swapValues(a, b)` that exchanges two values using references. Test both with `int`, `double`, `char`, and `string`. Then show the error from `maxOf(3, 4.5)` and fix it with an explicit type: `maxOf<double>(3, 4.5)`. Save the error in `compiler_errors/` and the fixed output.
Answer: `src/04_inheritance_virtual_templates_exceptions/T07_template_max_swap.cpp` (normal build) and `compiler_errors/T07_maxof_mismatch_error.cpp` (error demo; captured in `outputs/T07_maxof_mismatch_error.txt`)

**T8 Stack template.** Write a class template `Stack<T>` that uses an array, with `push()`, `pop()`, `top()`, `isEmpty()`, and `isFull()`. Create a stack of `int`, a stack of `double`, and a stack of `char`. Use the char stack to print a word in reverse.
Answer: `src/04_inheritance_virtual_templates_exceptions/T08_stack_template.cpp`

**T9 Pair template.** Write a class template `Pair<T1, T2>` with two members `first` and `second`, a constructor, and `display()`. Use it to store a student's name with marks `(Pair<string, int>)` and a city with its pin code `(Pair<string, long>)`. Define the member functions outside the class to practise the template syntax.
Answer: `src/04_inheritance_virtual_templates_exceptions/T09_pair_template.cpp`

**E10 Divide by zero.** Read two integers `a` and `b`. Inside a `try` block, throw `b` (an `int`) if it is 0; otherwise print `a / b`. Catch it with `catch (int)` and print `Cannot divide by zero`. Print a final message to show that the program continues.
Answer: `src/04_inheritance_virtual_templates_exceptions/E10_divide_zero.cpp`

**E11 Stack with exception classes.** Write a class `Stack` with the empty exception classes `Full` and `Empty` declared inside it. `push()` throws `Full` and `pop()` throws `Empty`. In `main()`, cause both errors and catch them with `catch (Stack::Full)` and `catch (Stack::Empty)`.
Answer: `src/04_inheritance_virtual_templates_exceptions/E11_stack_exceptions.cpp`

**E12 Exception carrying data.** Write a class `BankAccount` whose `withdraw()` throws an `InsufficientFunds` object holding the balance and the amount asked for. The catch block prints both values and how much more is needed.
Answer: `src/04_inheritance_virtual_templates_exceptions/E12_bank_insufficient_funds.cpp`

---

## SECTION 05 - SIMPLE PROBLEMS ON OBJECTS

**S1 Lamp On and Off.** Topic: destructors. Create a class `Lamp`. Its constructor prints `Lamp ON` and its destructor prints `Lamp OFF`. In `main()`, create a `Lamp` object, then print `Reading a book`. Run and explain why `Lamp OFF` is printed last. Expected output: `Lamp ON`, `Reading a book`, `Lamp OFF`.
Answer: `src/05_simple_objects/S01_lamp.cpp`

**S2 Display a Student.** Topic: objects as function arguments. Create a class `Student` with a name and marks. Write a function `display(Student s)` that prints the name and marks. In `main()`, create a student named `Sana` with 91 marks and pass it to `display()`. Expected output: `Name: Sana, Marks: 91`.
Answer: `src/05_simple_objects/S02_display_student.cpp`

**S3 Increase a Counter.** Topic: passing objects by reference. Create a class `Counter` with a value that the constructor sets to 0. Write a function `increase(Counter &c)` that adds 1 to the value. Call `increase()` three times, then print the value. Remove the `&` and run again. Explain why the value is now 0. Expected output: `Value = 3`.
Answer: `src/05_simple_objects/S03_counter_ref.cpp` (`Value = 3`) and `src/05_simple_objects/S03_counter_byvalue.cpp` (`Value = 0`, with the explanation)

**S4 Copy a Book.** Topic: default copy constructor. Create a class `Book` with a title and a price, set by a constructor, and a function `show()`. Create `b1` with title `C++ Basics` and price 450. Create `b2` as a copy of `b1` using `Book b2 = b1;`. Display both books. Expected output: `C++ Basics - Rs 450` twice.
Answer: `src/05_simple_objects/S04_copy_book.cpp`

**S5 Add Marks.** Topic: objects as arguments. Create a class `Marks` with an integer value. Write a member function `add(Marks a, Marks b)` that stores `a.value + b.value` in the calling object. Create `m1 = 40` and `m2 = 35`, call `total.add(m1, m2)`, and print the total. Expected output: `Total marks = 75`.
Answer: `src/05_simple_objects/S05_add_marks.cpp`

**S6 Add Two Lengths.** Topic: returning objects from functions. Create a class `Length` that stores a distance in metres, set by a constructor. Write a member function `add(Length other)` that returns a new `Length` holding the sum. Add 120 metres and 80 metres, and display the result. Expected output: `200 metres`.
Answer: `src/05_simple_objects/S06_add_lengths.cpp`

**S7 Higher Card Wins.** Topic: card-game example. Declare `enum Suit { clubs, diamonds, hearts, spades }`. Create a class `Card` with a number and a suit, set by a constructor, and a function `show()` that prints a card such as `8 of Hearts`. Create the cards `8 of Hearts` and `5 of Spades`. The card with the higher number wins. Print the winning card. Expected output: `8 of Hearts wins`.
Answer: `src/05_simple_objects/S07_card_game.cpp`

**S8 Count the Visitors.** Topic: static class data. Create a class `Visitor` with a static `int count`. Define `count` outside the class and start it at 0. The constructor adds 1 to `count`. Write `getCount()` to return it. Create four visitors and print the total. Expected output: `Total visitors = 4`.
Answer: `src/05_simple_objects/S08_visitor_static.cpp`

**S9 Automatic Roll Numbers.** Topic: uses of static class data. Create a class `Student` with a name, a roll number, and a static `int nextRoll`. Define `nextRoll` outside the class and start it at 1. The constructor gives the student the current `nextRoll` and then adds 1 to `nextRoll`. Create three students named `Aamir`, `Sana`, and `Iqra`, and display them. Expected output: `Roll 1: Aamir`, `Roll 2: Sana`, `Roll 3: Iqra`.
Answer: `src/05_simple_objects/S09_student_static_roll.cpp`

**S10 Area of a Constant Square.** Topic: const member functions and const objects. Create a class `Square` with a side, set by a constructor. Write `area()` as a const member function. In `main()`, create `const Square sq(6)` and print its area. Then remove `const` from `area()` and compile again. Copy the error message into the record. Expected output: `Area = 36`.
Answer: `src/05_simple_objects/S10_const_square.cpp` (normal build) and `compiler_errors/S10_const_square_error.cpp` (error demo; captured in `outputs/S10_const_square_error.txt`)

---

## SECTION 06 - CLASSES, OBJECTS AND CONSTRUCTORS

**C1 Rectangle.** Write a program to find the area and perimeter of a rectangle. Use a class so measurements and calculations are kept together. Data members: `length` and `breadth`, both `double`. Member functions: `input()` reads length and breadth; `area()` returns length x breadth; `perimeter()` returns 2 x (length + breadth). In `main()`, create one `Rectangle` object, call `input()`, and display area and perimeter. Example input: `Length = 6, Breadth = 4`. Expected output: `Area = 24, Perimeter = 20`.
Answer: `src/06_class_basics/C01_rectangle.cpp`

**C2 Student.** Write a program to store details of a student and calculate total and average marks in three subjects. Data members: `name` (`string`), `rollNo` (`int`), and `marks1`, `marks2`, `marks3` (`int`). Member functions: `input()` reads all details; `total()` returns sum of the three marks; `average()` returns total divided by 3.0; `display()` shows name, roll number, total, and average. In `main()`, create one `Student` object, call `input()`, then `display()`. Example input: `Name = Sana, Roll number = 101, Marks = 80, 90, 85`. Expected output: `Name: Sana, Roll number: 101, Total: 255, Average: 85`.
Answer: `src/06_class_basics/C02_student.cpp`

**C3 Temperature.** Write a program to convert a temperature from Celsius to Fahrenheit using `F = (C * 9 / 5) + 32`. Data member: `celsius`, `double`. Member functions: `input()` reads Celsius; `toFahrenheit()` returns converted value; `display()` shows both temperatures. In `main()`, create one `Temperature` object, call `input()`, then `display()`. Example input: `Celsius = 37`. Expected output: `37 Celsius = 98.6 Fahrenheit`.
Answer: `src/06_class_basics/C03_temperature.cpp`
