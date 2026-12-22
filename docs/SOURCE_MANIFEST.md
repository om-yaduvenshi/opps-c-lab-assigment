# Source Manifest

Every deliverable in the question bank and the file that answers it.

## Normal build (`src/`): 67 `.cpp` files

### 01_functions (23 files)

| File | Assignment | Deliverable |
|---|---|---|
| `F1_01_printLine.cpp` | F1.1 | Border above and below a name |
| `F1_02_primes_between.cpp` | F1.2 | `isPrime`, primes in a range |
| `F1_03_factorial_nCr.cpp` | F1.3 | `factorial`, `nCr` |
| `F1_04_menu_calculator.cpp` | F1.4 | Menu calculator, four functions, zero check |
| `F1_05_digit_challenges.cpp` | F1.5 | `countDigits`, `reverseNumber`, `isPalindrome`, `isArmstrong` |
| `F2_01_call_by_value.cpp` | F2.1 | `change(int)` called twice |
| `F2_02_power_value.cpp` | F2.2 | `power`, `exp` unchanged in `main` |
| `F2_03_gcd_lcm.cpp` | F2.3 | `gcd`, `lcm`, originals printed |
| `F2_04_swap_by_value.cpp` | F2.4 | Failed swap by value |
| `F2_05_collatz.cpp` | F2.5 | `collatzSteps` |
| `F3_01_swap_by_ref.cpp` | F3.1 | `swapByRef` |
| `F3_02_circle_measures.cpp` | F3.2 | `circleMeasures` with two reference outputs |
| `F3_03_sort3.cpp` | F3.3 | `sort3` |
| `F3_04_bank_menu.cpp` | F3.4 | `deposit`, `withdraw`, menu |
| `F3_05_count_vowels.cpp` | F3.5 | `countVowels(const string &)` |
| `F3_06_normalize_time.cpp` | F3.6 | `normalizeTime` |
| `F4_01_address_swap_ptr.cpp` | F4.1 | `showAddress`, `swapByPtr` |
| `F4_02_divide_ptr.cpp` | F4.2 | `divide` with pointer outputs, zero and `nullptr` checks |
| `F4_03_array_pointer_ops.cpp` | F4.3 | `sumArray`, `reverseArray`, `findMax` with pointer arithmetic |
| `F4_04_array_stats.cpp` | F4.4 | `arrayStats`, `nullptr` outputs skipped |
| `F4_05_reverse_str.cpp` | F4.5 | `reverseStr` with two pointers |
| `F5_01_student_result.cpp` | F5 | Student Result Processor with menu and all six functions |
| `F5_02_bonus_methods.cpp` | F5 Part B | `addBonusVal`, `addBonusRef`, `addBonusPtr` |

### 02_inline_overloading (10 files)

| File | Assignment | Deliverable |
|---|---|---|
| `I01_square_cube.cpp` | I1 | `inline square`, `inline cube`, table 1 to 5 |
| `I02_max_min_inline.cpp` | I2 | `inline maxOf`, `inline minOf` |
| `I03_leap_even.cpp` | I3 | `inline isLeap`, `inline isEven` |
| `I04_temp_converter.cpp` | I4 | `inline cToF`, `inline fToC`, menu |
| `I05_macro_vs_inline.cpp` | I5 | `#define SQR(x) x*x` vs `inline sqr` |
| `I06_area_overload.cpp` | I6 | Three overloaded `area()` functions |
| `I07_add_overload.cpp` | I7 | Four `add()` overloads |
| `I08_print_overload.cpp` | I8 | Four `print()` overloads |
| `I09_swap_overload.cpp` | I9 | Three `swapValues()` reference overloads |
| `I10_maxOf_overload.cpp` | I10 | Four inline `maxOf()` overloads |

### 03_operator_overloading (7 files)

| File | Assignment | Deliverable |
|---|---|---|
| `O01_counter.cpp` | O1 | `Counter` with prefix/postfix `++` and `--`, floor at 0 |
| `O02_vector2d.cpp` | O2 | `Vector2D` with unary `-` |
| `O03_time.cpp` | O3 | `Time` with `+` and `-` |
| `O04_fraction.cpp` | O4 | `Fraction` with `+ - * / == <`, lowest terms |
| `O05_money.cpp` | O5 | `Money` with `+=` and `<`, bill vs budget |
| `O06_string.cpp` | O6 | `String` with `+` and `==` |
| `O07_safe_array.cpp` | O7 | `SafeArray` with bounds-checked `[]` |

### 04_inheritance_virtual_templates_exceptions (13 files)

| File | Assignment | Deliverable |
|---|---|---|
| `A01_person_student_teacher.cpp` | A1 | `Person` base, `Student`, `Teacher` call base functions |
| `A02_ctor_dtor_order.cpp` | A2 | `Vehicle -> Car -> ElectricCar` constructor/destructor order |
| `A03_multiple_inheritance_result.cpp` | A3 | `Result : Academics, Sports` |
| `V04_animal_nonvirtual.cpp` | V4 | Animal sounds without `virtual` (early binding) |
| `V04_animal_virtual.cpp` | V4 | Animal sounds with `virtual` (late binding) |
| `V05_abstract_shape.cpp` | V5 | Abstract `Shape`, `Circle`, `Rectangle`, `Triangle`, `new` array, total area |
| `V06_virtual_base_fixed.cpp` | V6 | Virtual base `Person`, one shared `Person` copy |
| `T07_template_max_swap.cpp` | T7 | `maxOf` and `swapValues` templates, explicit `maxOf<double>` |
| `T08_stack_template.cpp` | T8 | `Stack<T>` with int, double, char; reversed word |
| `T09_pair_template.cpp` | T9 | `Pair<T1, T2>` with out-of-class member definitions |
| `E10_divide_zero.cpp` | E10 | Throw `int` on zero, `catch (int)` |
| `E11_stack_exceptions.cpp` | E11 | Nested `Stack::Full` and `Stack::Empty` exceptions |
| `E12_bank_insufficient_funds.cpp` | E12 | `InsufficientFunds` exception object with data |

### 05_simple_objects (11 files)

| File | Assignment | Deliverable |
|---|---|---|
| `S01_lamp.cpp` | S1 | `Lamp` constructor/destructor output order |
| `S02_display_student.cpp` | S2 | `display(Student s)` by value |
| `S03_counter_ref.cpp` | S3 | `increase(Counter &c)`, value 3 |
| `S03_counter_byvalue.cpp` | S3 | `increase(Counter c)`, value 0 |
| `S04_copy_book.cpp` | S4 | Default copy constructor, `Book b2 = b1;` |
| `S05_add_marks.cpp` | S5 | `add(Marks a, Marks b)` |
| `S06_add_lengths.cpp` | S6 | `Length add(Length other)` returns an object |
| `S07_card_game.cpp` | S7 | `enum Suit`, `Card`, higher card wins |
| `S08_visitor_static.cpp` | S8 | Static `Visitor::count`, four visitors |
| `S09_student_static_roll.cpp` | S9 | Static `Student::nextRoll`, three students |
| `S10_const_square.cpp` | S10 | `const Square`, `area() const` |

### 06_class_basics (3 files)

| File | Assignment | Deliverable |
|---|---|---|
| `C01_rectangle.cpp` | C1 | `Rectangle` area and perimeter |
| `C02_student.cpp` | C2 | `Student` total and average |
| `C03_temperature.cpp` | C3 | `Temperature` Celsius to Fahrenheit |

## Intentional compiler-error demos (`compiler_errors/`): 5 `.cpp` files

These files are excluded from the normal build. Each one must fail to
compile. The exact compiler output is saved in `outputs/<ID>.txt`.

| File | Assignment | Expected error |
|---|---|---|
| `I10_ambiguous_maxOf.cpp` | I10 | `call of overloaded 'maxOf(int, double)' is ambiguous` |
| `V05_abstract_shape_error.cpp` | V5 | `cannot declare variable 's' to be of abstract type 'Shape'` |
| `V06_virtual_base_ambiguous.cpp` | V6 | `request for member 'getName' is ambiguous` |
| `T07_maxof_mismatch_error.cpp` | T7 | `no matching function for call to 'maxOf(int, double)'` / `deduced conflicting types for parameter 'T' ('int' and 'double')` |
| `S10_const_square_error.cpp` | S10 | `passing 'const Square' as 'this' argument discards qualifiers` |

## Scripts and documents

| File | Purpose |
|---|---|
| `tests/run_all.sh` | Compile and run all 67 normal `.cpp` files, save outputs, print summary |
| `tests/run_compiler_errors.sh` | Compile the 5 error demos, confirm each fails, save `outputs/<ID>.txt` |
| `docs/MASTER_QUESTIONS.md` | Full question bank with answer file for each item |
| `docs/DUPLICATES.md` | Duplicate check and related clusters |
| `docs/SOURCE_MANIFEST.md` | This file |
| `README.md` | Build steps, master table, counts, test instructions |
| `outputs/.gitkeep` | Keeps the `outputs/` folder in Git |

## Output artifacts (generated, not committed except error demos)

| Pattern | Meaning |
|---|---|
| `outputs/<ID>.out` | stdout of the normal program with sample input (ignored by Git) |
| `outputs/<ID>.err` | stderr of the normal program (ignored by Git) |
| `outputs/<ID>.in` | sample input read from the header comment (ignored by Git) |
| `outputs/<ID>.compile.log` | compiler messages for the normal build (ignored by Git) |
| `outputs/<ID>.txt` | exact compiler error for each intentional error demo (tracked) |
| `outputs/bin/<ID>` | compiled binary (ignored by Git) |
