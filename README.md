# C++ Lab Assignments

Complete C++17 answers for the full question bank: Functions, Inline
Functions and Overloading, Operator Overloading, Inheritance / Virtual
Functions / Templates / Exceptions, Simple Objects, and Class Basics.

- Every checklist item is preserved and answered. No item was omitted.
- No exact duplicate was found. Related clusters are documented in
  `docs/DUPLICATES.md` and cross-referenced in the table below.
- The full question text for every item is in the header comment of its
  `.cpp` file and in `docs/MASTER_QUESTIONS.md`.
- Standard C++ only. No external libraries, no `bits/stdc++.h`.

## Counts

| Item | Count |
|---|---|
| Checklist items covered (all sub-parts, challenges, menus, Part B) | 65 |
| Unique normal `.cpp` answers in `src/` | 67 |
| Intentional compiler-error demos in `compiler_errors/` | 5 |
| Total `.cpp` files | 72 |
| Exact duplicate answers merged | 0 |
| Normal `.cpp` compiled OK and ran OK (GCC 13.3.0) | 67 / 67 |
| Compiler-error demos that failed to compile as intended | 5 / 5 |
| Failed normal builds | 0 |

Why 67 files for 65 items: V4 asks for two programs (without and with
`virtual`) and S3 asks for two runs (with and without `&`). The two extra
files are `V04_animal_virtual.cpp` and `S03_counter_byvalue.cpp`.
Breakdown: 65 items + 2 extra variants = 67. The 5 compiler-error demos
are counted separately in `compiler_errors/`.

## Repository layout

```
cpp-lab-assignments/
  README.md
  .gitignore
  docs/
    MASTER_QUESTIONS.md
    DUPLICATES.md
    SOURCE_MANIFEST.md
  src/
    01_functions/                              (23 .cpp)
    02_inline_overloading/                     (10 .cpp)
    03_operator_overloading/                   (7 .cpp)
    04_inheritance_virtual_templates_exceptions/ (13 .cpp)
    05_simple_objects/                         (11 .cpp)
    06_class_basics/                           (3 .cpp)
  compiler_errors/                             (5 .cpp, intentional errors)
  tests/
    run_all.sh
    run_compiler_errors.sh
  outputs/
    .gitkeep
    <ID>.txt                                   (5 captured compiler errors)
```

Every `.cpp` starts with a header comment: ID, source section, assignment
number, question text, sample input, and expected output. Non-obvious
behavior is explained in comments at the code (virtual dispatch, constructor
and destructor order, ambiguity, compiler errors, exception flow, macro
expansion, const correctness).

Each file is self-contained with its own `int main()`. The test runner reads
the sample input from the header comment and pipes it to the program, so no
menu program can hang. Every menu has a real menu, an exit option (0), and
stops when the input ends.

## Termux setup and build

```bash
# In Termux
pkg update
pkg install git clang
# or: pkg install git gcc

# Go to the repository
cd ~/cpp-lab-assignments

# Check which compiler is available
command -v g++ || command -v clang++
```

The scripts detect the compiler automatically: `g++` first, else `clang++`.

### Compile one program by hand

```bash
g++ -std=c++17 -Wall -Wextra -pedantic src/01_functions/F1_02_primes_between.cpp -o /tmp/F1_02
echo "10 30" | /tmp/F1_02
# Output: 11 13 17 19 23 29

g++ -std=c++17 -Wall -Wextra -pedantic src/03_operator_overloading/O04_fraction.cpp -o /tmp/O04
echo "1 2 1 3" | /tmp/O04
```

With clang++ instead of g++, use the same flags:

```bash
clang++ -std=c++17 -Wall -Wextra -pedantic src/06_class_basics/C01_rectangle.cpp -o /tmp/C01
echo "6 4" | /tmp/C01
# Output: Area = 24, Perimeter = 20
```

### Run all tests

```bash
cd ~/cpp-lab-assignments && bash tests/run_all.sh
```

The script:

1. finds every normal `.cpp` under `src/`,
2. compiles it to `outputs/bin/<ID>` with `-std=c++17 -Wall -Wextra -pedantic`,
3. runs it with a timeout and the sample input from the file header,
4. saves `outputs/<ID>.out` and `outputs/<ID>.err`,
5. prints each result and a summary: compiled OK / failed / skipped,
6. calls `tests/run_compiler_errors.sh`, which compiles each file in
   `compiler_errors/`, confirms that it fails, and saves the exact compiler
   message to `outputs/<ID>.txt`.

Exit status is 0 only when every normal file compiles and runs and every
error demo fails to compile.

You can also capture the compiler errors alone:

```bash
bash tests/run_compiler_errors.sh
```

## Intentional compiler-error demos

These files are not part of the normal build. Each must fail.

| ID | File | Error captured in | Key compiler message |
|---|---|---|---|
| I10 | `compiler_errors/I10_ambiguous_maxOf.cpp` | `outputs/I10_ambiguous_maxOf.txt` | `call of overloaded 'maxOf(int, double)' is ambiguous` |
| V05 | `compiler_errors/V05_abstract_shape_error.cpp` | `outputs/V05_abstract_shape_error.txt` | `cannot declare variable 's' to be of abstract type 'Shape'` |
| V06 | `compiler_errors/V06_virtual_base_ambiguous.cpp` | `outputs/V06_virtual_base_ambiguous.txt` | `request for member 'getName' is ambiguous` |
| T07 | `compiler_errors/T07_maxof_mismatch_error.cpp` | `outputs/T07_maxof_mismatch_error.txt` | `no matching function for call to 'maxOf(int, double)'`; `deduced conflicting types for parameter 'T' ('int' and 'double')` |
| S10 | `compiler_errors/S10_const_square_error.cpp` | `outputs/S10_const_square_error.txt` | `passing 'const Square' as 'this' argument discards qualifiers` |

Explanations:

- **I10** `maxOf(5, 2.5)`: `int, int` and `double, double` are both possible
  and need one equal-ranked conversion, so the compiler cannot choose.
- **V05** `Shape s;`: `Shape` has pure virtual functions, so it is abstract
  and no object can be created. Only `Shape*` / `Shape&` can be used.
- **V06** `ta.getName()`: without virtual inheritance, `TeachingAssistant`
  contains two `Person` parts (one through `Student`, one through
  `Employee`). Lookup finds `getName` in both and reports ambiguity.
- **T07** `maxOf(3, 4.5)`: the template has one type `T`; `int` and `double`
  conflict. `maxOf<double>(3, 4.5)` fixes it (tested in the normal T7 file).
- **S10** `sq.area()` on `const Square sq(6)`: a non-const member function
  may change the object, so it cannot be called on a const object. Adding
  the trailing `const` fixes it (tested in the normal S10 file).

## Master table

Columns: ID, source section, topic, question summary, file, expected
output, and duplicate/related notes. "Related" means a similar idea, not a
duplicate; the files are kept separate.

### Section 01 - Functions (23 files)

| ID | Section | Topic | Question summary | File | Expected output | Related |
|---|---|---|---|---|---|---|
| F1.1 | 01 / F1 Lab 1 | `printLine` | Border above and below your name | `src/01_functions/F1_01_printLine.cpp` | 12 stars; Aamir; 12 stars | - |
| F1.2 | 01 / F1 Lab 1 | `isPrime` | Primes between two numbers (10 30) | `src/01_functions/F1_02_primes_between.cpp` | `11 13 17 19 23 29` | - |
| F1.3 | 01 / F1 Lab 1 | `factorial`, `nCr` | nCr calls factorial (5 2) | `src/01_functions/F1_03_factorial_nCr.cpp` | `10` | - |
| F1.4 | 01 / F1 Lab 1 | Menu calculator | add/sub/mul/div, zero check | `src/01_functions/F1_04_menu_calculator.cpp` | `9`; `Error: division by zero`; `3.5`; `Bye.` | Division: F4.2, E10, O4 |
| F1.5 | 01 / F1 Lab 1 | Digit challenge | countDigits, reverse, palindrome, Armstrong | `src/01_functions/F1_05_digit_challenges.cpp` | `countDigits(1234) -> 4`; `reverseNumber(1234) -> 4321`; `isPalindrome(1234) -> false`; `isArmstrong(153) -> true` | - |
| F2.1 | 01 / F2 Lab 2 | Call by value | `change(int)` twice, print original | `src/01_functions/F2_01_call_by_value.cpp` | `Inside change: x = 10` (twice); `Original in main: 5` | F2.4, F3.1, F4.1 |
| F2.2 | 01 / F2 Lab 2 | Call by value | `power`, `exp` unchanged | `src/01_functions/F2_02_power_value.cpp` | `exp before call: 10`; `2^10 = 1024`; `exp still 10` | - |
| F2.3 | 01 / F2 Lab 2 | `gcd`, `lcm` | Euclid method (12 18) | `src/01_functions/F2_03_gcd_lcm.cpp` | `GCD = 6, LCM = 36`; `Original numbers: 12 18` | - |
| F2.4 | 01 / F2 Lab 2 | `swapByValue` | Failed swap by value | `src/01_functions/F2_04_swap_by_value.cpp` | before `3 7`; inside `7 3`; after `3 7`; swap failed | Swap cluster: F3.1, F4.1, I9, T7 |
| F2.5 | 01 / F2 Lab 2 | Collatz challenge | `collatzSteps` (6, 27) | `src/01_functions/F2_05_collatz.cpp` | `collatzSteps(6) -> 8`; `collatzSteps(27) -> 111` | - |
| F3.1 | 01 / F3 Lab 3 | `swapByRef` | Swap with references | `src/01_functions/F3_01_swap_by_ref.cpp` | before `3 7`; inside `7 3`; after `7 3` | F2.4, F4.1 |
| F3.2 | 01 / F3 Lab 3 | `circleMeasures` | Two reference outputs (r = 7) | `src/01_functions/F3_02_circle_measures.cpp` | `Area = 153.94, Circumference = 43.98` | - |
| F3.3 | 01 / F3 Lab 3 | `sort3` | Sort three by reference (9 2 5) | `src/01_functions/F3_03_sort3.cpp` | `2 5 9` | - |
| F3.4 | 01 / F3 Lab 3 | Bank menu | `deposit`, `withdraw`, menu | `src/01_functions/F3_04_bank_menu.cpp` | deposit 500 -> 1000.00; withdraw 200 -> 800.00; withdraw 1000 fails; balance 800.00; `Bye.` | E12 |
| F3.5 | 01 / F3 Lab 3 | `countVowels` | Vowels in `Kashmir Valley` | `src/01_functions/F3_05_count_vowels.cpp` | `4` | - |
| F3.6 | 01 / F3 Lab 3 | `normalizeTime` | Carry sec/min (1 75 130) | `src/01_functions/F3_06_normalize_time.cpp` | `2:17:10` | - |
| F4.1 | 01 / F4 Lab 4 | Address + pointer swap | `showAddress`, `swapByPtr` | `src/01_functions/F4_01_address_swap_ptr.cpp` | value 3 and same address twice; a = 7, b = 3 after swap | F2.4, F3.1 |
| F4.2 | 01 / F4 Lab 4 | `divide` with pointers | false on 0 / `nullptr` (17 5) | `src/01_functions/F4_02_divide_ptr.cpp` | `Quotient = 3, Remainder = 2` | F1.4, E10 |
| F4.3 | 01 / F4 Lab 4 | Pointer arithmetic | sumArray, reverseArray, findMax | `src/01_functions/F4_03_array_pointer_ops.cpp` | `Sum = 25`; `Reversed: 3 9 1 8 4`; `Max = 9` | Paper omits Reversed values; completed |
| F4.4 | 01 / F4 Lab 4 | `arrayStats` | Skip `nullptr` outputs | `src/01_functions/F4_04_array_stats.cpp` | `Average = 5`; `Max = 9`; average-only call `5` | - |
| F4.5 | 01 / F4 Lab 4 | `reverseStr` challenge | Two pointers, `IUST Awantipora` | `src/01_functions/F4_05_reverse_str.cpp` | `aropitnawA TSUI` | Paper partial `aropitnawA`; full line documented |
| F5 | 01 / F5 Lab 5 | Student Result Processor | Six functions via pointer/ref/const-ref, menu | `src/01_functions/F5_01_student_result.cpp` | `Average = 73.8 (B)`; `Topper = student 2 (92)`; grace msg; `Average = 74.8 (B)`; report; `Bye.` | Student cluster: S2, S9, A1, C2 |
| F5 Part B | 01 / F5 Lab 5 | Bonus methods | Val / ref / ptr +10 on 60 | `src/01_functions/F5_02_bonus_methods.cpp` | `70` (val, main stays 60); `70`; `70` | F2.1, F3.1, F4.1 |

### Section 02 - Inline and Overloading (10 normal + 1 error demo)

| ID | Section | Topic | Question summary | File | Expected output | Related |
|---|---|---|---|---|---|---|
| I1 | 02 / Inline | `square`, `cube` | Inline table n = 1..5 | `src/02_inline_overloading/I01_square_cube.cpp` | `1 1 1 \| 2 4 8 \| 3 9 27 \| 4 16 64 \| 5 25 125` | - |
| I2 | 02 / Inline | `maxOf`, `minOf` | Largest/smallest of three (12 45 7) | `src/02_inline_overloading/I02_max_min_inline.cpp` | `Max = 45, Min = 7` | I10, T7 |
| I3 | 02 / Inline | `isLeap`, `isEven` | 2024, 1900, 2000 | `src/02_inline_overloading/I03_leap_even.cpp` | `Leap`; `Not leap`; `Leap`; `isEven(2024) -> true` | - |
| I4 | 02 / Inline | `cToF`, `fToC` | Menu converter (37 C, 212 F) | `src/02_inline_overloading/I04_temp_converter.cpp` | `98.6 F`; `100 C`; `Bye.` | C3 |
| I5 | 02 / Inline | Macro vs inline | `SQR(2+3)` vs `sqr(2+3)` | `src/02_inline_overloading/I05_macro_vs_inline.cpp` | `SQR(2+3) = 11`; `sqr(2+3) = 25` | - |
| I6 | 02 / Overload | `area()` overloads | Circle, rectangle, triangle (Heron) | `src/02_inline_overloading/I06_area_overload.cpp` | `12.5664`; `20`; `6` | Shape area: V5 |
| I7 | 02 / Overload | `add()` overloads | int, double, 3 ints, string | `src/02_inline_overloading/I07_add_overload.cpp` | `7`; `3.75`; `6`; `Hello, IUST` | - |
| I8 | 02 / Overload | `print()` overloads | int, double, char, string | `src/02_inline_overloading/I08_print_overload.cpp` | `int: 10`; `double: 3.14`; `char: A`; `string: IUST` | - |
| I9 | 02 / Overload | `swapValues()` overloads | int&, double&, char& | `src/02_inline_overloading/I09_swap_overload.cpp` | `2 1`; `2.5 1.5`; `Y X` | Swap cluster: T7 |
| I10 | 02 / Overload | Inline `maxOf()` overloads | 2 ints, 2 doubles, 3 ints, array | `src/02_inline_overloading/I10_maxOf_overload.cpp` | `8`; `2.5`; `9`; `19` | I2, T7 |
| I10 (error) | 02 / Overload | Ambiguous call | `maxOf(5, 2.5)` | `compiler_errors/I10_ambiguous_maxOf.cpp` | captured in `outputs/I10_ambiguous_maxOf.txt` | I10 |

### Section 03 - Operator Overloading (7 files)

| ID | Section | Topic | Question summary | File | Expected output | Related |
|---|---|---|---|---|---|---|
| O1 | 03 | `Counter` | Prefix/postfix `++` and `--`, floor 0 | `src/03_operator_overloading/O01_counter.cpp` | `0, 1, 1, 2, 1, 1, 0, 0, 0` with labels | Counter cluster: S3 |
| O2 | 03 | `Vector2D` | Unary minus | `src/03_operator_overloading/O02_vector2d.cpp` | `v1 = (3, 4)`; `v2 = -v1 = (-3, -4)`; v1 unchanged | - |
| O3 | 03 | `Time` | `+` and `-` with carry/borrow | `src/03_operator_overloading/O03_time.cpp` | `T1 + T2 = 4:16:15`; `T1 - T2 = 1:15:25` | - |
| O4 | 03 | `Fraction` | `+ - * / == <`, lowest terms | `src/03_operator_overloading/O04_fraction.cpp` | `5/6`; `1/6`; `1/6`; `3/2`; `false`; `false`; `Fraction(2, 4) == 1/2 : true` | Division: F1.4, E10 |
| O5 | 03 | `Money` | `+=` and `<`, bill vs budget | `src/03_operator_overloading/O05_money.cpp` | `Total = Rs 571.50`; `Total is over budget by Rs 71.50` | - |
| O6 | 03 | `String` | `+` and `==` | `src/03_operator_overloading/O06_string.cpp` | `s1 + s2 = IUSTAwantipora`; `false`; `true` | - |
| O7 | 03 | `SafeArray` | Bounds-checked `[]`, range 100..175 | `src/03_operator_overloading/O07_safe_array.cpp` | `a[100] = 50`; `a[175] = 99`; `a[120] = 77`; `a[200] -> Index out of range [100, 175]` | - |

### Section 04 - Inheritance, Virtual, Templates, Exceptions (13 normal + 3 error demos)

| ID | Section | Topic | Question summary | File | Expected output | Related |
|---|---|---|---|---|---|---|
| A1 | 04 | `Person`, `Student`, `Teacher` | Derived `getdata`/`putdata` call base | `src/04_inheritance_virtual_templates_exceptions/A01_person_student_teacher.cpp` | Name/Age/Roll/Marks for Aamir; Name/Age/Subject/Department for Khan | Person cluster: V6 |
| A2 | 04 | Constructor/destructor order | `Vehicle -> Car -> ElectricCar` | `src/04_inheritance_virtual_templates_exceptions/A02_ctor_dtor_order.cpp` | `Vehicle constructed`; `Car constructed`; `ElectricCar constructed`; then destroyed in reverse | S1 |
| A3 | 04 | Multiple inheritance | `Result : Academics, Sports` | `src/04_inheritance_virtual_templates_exceptions/A03_multiple_inheritance_result.cpp` | `Academic total = 255`; `Sports score = 70`; `Grand total = 325` | - |
| V4 (no virtual) | 04 | Early binding | `Animal*` array, no `virtual` | `src/04_inheritance_virtual_templates_exceptions/V04_animal_nonvirtual.cpp` | `Some sound` three times | V4 virtual |
| V4 (virtual) | 04 | Late binding | Same with `virtual` | `src/04_inheritance_virtual_templates_exceptions/V04_animal_virtual.cpp` | `Dog says: Woof`; `Cat says: Meow`; `Cow says: Moo` | V4 nonvirtual |
| V5 | 04 | Abstract `Shape` | Pure virtuals, `new`, `Shape*` array, menu | `src/04_inheritance_virtual_templates_exceptions/V05_abstract_shape.cpp` | `Shape 1: Circle, area = 12.5664`; `Shape 2: Rectangle, area = 20`; `Shape 3: Triangle, area = 6`; `Total area = 38.5664` | Area: I6 |
| V5 (error) | 04 | Abstract object | `Shape s;` | `compiler_errors/V05_abstract_shape_error.cpp` | captured in `outputs/V05_abstract_shape_error.txt` | V5 |
| V6 (fixed) | 04 | Virtual base | `TeachingAssistant` with one `Person` | `src/04_inheritance_virtual_templates_exceptions/V06_virtual_base_fixed.cpp` | Name/Course/Salary; two equal addresses; `Only one Person copy exists.` | Person: A1 |
| V6 (error) | 04 | Ambiguous base | `ta.getName()` without `virtual` | `compiler_errors/V06_virtual_base_ambiguous.cpp` | captured in `outputs/V06_virtual_base_ambiguous.txt` | V6 fixed |
| T7 | 04 | Function templates | `maxOf`, `swapValues` for int/double/char/string | `src/04_inheritance_virtual_templates_exceptions/T07_template_max_swap.cpp` | `4`; `4 3`; `2.5`; `1.5 2.5`; `B`; `B A`; `mango`; `mango apple`; `maxOf<double>(3, 4.5) = 4.5` | I2, I9, I10 |
| T7 (error) | 04 | Template deduction | `maxOf(3, 4.5)` | `compiler_errors/T07_maxof_mismatch_error.cpp` | captured in `outputs/T07_maxof_mismatch_error.txt` | T7 |
| T8 | 04 | Class template `Stack<T>` | int, double, char stacks; reverse word | `src/04_inheritance_virtual_templates_exceptions/T08_stack_template.cpp` | `int stack full: true`; `top: 50`; `pop: 50`; `double ... 2.25`; `empty: false`; `Reversed word: olleH` | Stack cluster: E11 |
| T9 | 04 | Class template `Pair<T1,T2>` | Out-of-class member definitions | `src/04_inheritance_virtual_templates_exceptions/T09_pair_template.cpp` | `Sana : 91`; `Srinagar : 190001` | - |
| E10 | 04 | Exceptions | Throw `int` on divide by zero, `catch (int)` | `src/04_inheritance_virtual_templates_exceptions/E10_divide_zero.cpp` | `Cannot divide by zero`; `10 / 3 = 3`; `Program continues after the exception.` | F1.4, F4.2 |
| E11 | 04 | Nested exception classes | `Stack::Full`, `Stack::Empty` | `src/04_inheritance_virtual_templates_exceptions/E11_stack_exceptions.cpp` | pushed 0..2; `Stack is full: cannot push.`; popped 2,1,0; `Stack is empty: cannot pop.` | T8 |
| E12 | 04 | Exception with data | `InsufficientFunds` holds balance/amount | `src/04_inheritance_virtual_templates_exceptions/E12_bank_insufficient_funds.cpp` | `Withdrawal failed: balance = 500.00, amount = 800.00, need 300.00 more`; `Withdrew 200.00, balance = 300.00`; `Final balance = 300.00` | F3.4 |

### Section 05 - Simple Objects (11 normal + 1 error demo)

| ID | Section | Topic | Question summary | File | Expected output | Related |
|---|---|---|---|---|---|---|
| S1 | 05 | Destructor | `Lamp` ON / Reading a book / OFF | `src/05_simple_objects/S01_lamp.cpp` | `Lamp ON`; `Reading a book`; `Lamp OFF` | A2 |
| S2 | 05 | Object as argument | `display(Student s)` by value | `src/05_simple_objects/S02_display_student.cpp` | `Name: Sana, Marks: 91` | Student cluster |
| S3 | 05 | Object by reference | `increase(Counter &c)` three times | `src/05_simple_objects/S03_counter_ref.cpp` | `Value = 3` | O1, S3 by value |
| S3 (no `&`) | 05 | Object by value | Same without `&` | `src/05_simple_objects/S03_counter_byvalue.cpp` | `Value = 0` | S3 ref |
| S4 | 05 | Default copy constructor | `Book b2 = b1;` | `src/05_simple_objects/S04_copy_book.cpp` | `C++ Basics - Rs 450` twice | - |
| S5 | 05 | Objects as arguments | `total.add(m1, m2)` | `src/05_simple_objects/S05_add_marks.cpp` | `Total marks = 75` | - |
| S6 | 05 | Return object | `Length::add` returns new object | `src/05_simple_objects/S06_add_lengths.cpp` | `200 metres` | - |
| S7 | 05 | `enum`, objects | Higher card wins | `src/05_simple_objects/S07_card_game.cpp` | `8 of Hearts wins` | - |
| S8 | 05 | Static data | `Visitor::count`, four visitors | `src/05_simple_objects/S08_visitor_static.cpp` | `Total visitors = 4` | S9 |
| S9 | 05 | Static data | `Student::nextRoll`, three students | `src/05_simple_objects/S09_student_static_roll.cpp` | `Roll 1: Aamir`; `Roll 2: Sana`; `Roll 3: Iqra` | S8, Student cluster |
| S10 | 05 | `const` member function | `const Square sq(6)`, `area() const` | `src/05_simple_objects/S10_const_square.cpp` | `Area = 36` | S10 error |
| S10 (error) | 05 | `const` object | `area()` without `const` | `compiler_errors/S10_const_square_error.cpp` | captured in `outputs/S10_const_square_error.txt` | S10 |

### Section 06 - Class Basics (3 files)

| ID | Section | Topic | Question summary | File | Expected output | Related |
|---|---|---|---|---|---|---|
| C1 | 06 | `Rectangle` | Area and perimeter (6 4) | `src/06_class_basics/C01_rectangle.cpp` | `Area = 24, Perimeter = 20` | - |
| C2 | 06 | `Student` | Total and average (Sana 101 80 90 85) | `src/06_class_basics/C02_student.cpp` | `Name: Sana, Roll number: 101, Total: 255, Average: 85` | Student cluster: S2, S9, A1 |
| C3 | 06 | `Temperature` | Celsius to Fahrenheit (37) | `src/06_class_basics/C03_temperature.cpp` | `37 Celsius = 98.6 Fahrenheit` | I4 |

## Sample inputs and expected-output notes

- Sample input for every program is stored in the header comment of its
  `.cpp` file. The test runner reads it from there.
- Menu programs print their menu and prompts again after each operation.
  The outputs in the table are the answer lines; the full stdout is in
  `outputs/<ID>.out` after a test run.
- F4.3: the source paper stops at `Reversed:`. The program prints the full
  reversed array `3 9 1 8 4` and the maximum `9`.
- F4.5: the source paper shows a partial line `aropitnawA`. The full
  reversal of `IUST Awantipora` is `aropitnawA TSUI`.
- F4.3, F4.4, I10, F5: the input starts with N (the count), then the N
  values. This is stated in each header comment.
- F1.4 and F3.4: the sample input in the header includes menu choices and
  ends with `0` so the runner never hangs.
- V4 keeps both outputs: `outputs/V04_animal_nonvirtual.out` and
  `outputs/V04_animal_virtual.out`.

## Duplicates

No exact duplicates were found. Every question is preserved. Related
clusters (`maxOf`/`minOf`, `swapValues`, `Student`, `Counter`, `Stack`,
`Person`, shape area, swap by value/ref/ptr, division by zero) are listed in
`docs/DUPLICATES.md` and in the "Related" column above. Each related item
has its own answer because each tests a different concept.

## GitHub repository

Public repository: <https://github.com/om-yaduvenshi/opps-c-lab-assigment>

Branch `main` holds the full history.

```bash
# Clone on another machine
cd ~
git clone https://github.com/om-yaduvenshi/opps-c-lab-assigment.git cpp-lab-assignments
cd cpp-lab-assignments

# Push a new local commit
cd ~/cpp-lab-assignments
git push origin main
```

Authentication: use a GitHub personal access token as the password, or
`gh auth login` if the GitHub CLI is installed. Never commit a token.
