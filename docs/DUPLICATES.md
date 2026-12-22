# Duplicates and Related Items

## Exact duplicates

None. Every item in the question bank has its own answer file. No item was
merged or dropped.

Some items ask for more than one program: V4 needs a version without and with
`virtual`, V6 needs the ambiguous demo and the fixed version, S3 needs a run
with and without `&`, and T7, I10, V5 and S10 each need a working program plus
a compiler-error demo. Those are separate files on purpose.

## Related clusters

These items use similar names or ideas, but each one tests a different
concept. Each has its own file.

| Cluster | Files | Difference |
|---|---|---|
| `maxOf` / `minOf` | `src/02_inline_overloading/I02_max_min_inline.cpp`, `src/02_inline_overloading/I10_maxOf_overload.cpp`, `compiler_errors/I10_ambiguous_maxOf.cpp`, `src/04_inheritance_virtual_templates_exceptions/T07_template_max_swap.cpp`, `compiler_errors/T07_maxof_mismatch_error.cpp` | I2: two inline `int` functions. I10: four overloads, plus the ambiguous call. T7: one function template, plus the deduction error. |
| `swapValues` / swap | `src/02_inline_overloading/I09_swap_overload.cpp`, `src/04_inheritance_virtual_templates_exceptions/T07_template_max_swap.cpp`, `src/01_functions/F2_04_swap_by_value.cpp`, `src/01_functions/F3_01_swap_by_ref.cpp`, `src/01_functions/F4_01_address_swap_ptr.cpp` | I9: overloads for three reference types. T7: one template. F2/F3/F4: the same swap using value, reference and pointer parameters. |
| `Student` | `src/05_simple_objects/S02_display_student.cpp`, `src/05_simple_objects/S09_student_static_roll.cpp`, `src/04_inheritance_virtual_templates_exceptions/A01_person_student_teacher.cpp`, `src/06_class_basics/C02_student.cpp` | S2: object passed to a function. S9: static roll counter. A1: `Student` derived from `Person`. C2: total and average. |
| `Counter` | `src/05_simple_objects/S03_counter_ref.cpp`, `src/05_simple_objects/S03_counter_byvalue.cpp`, `src/03_operator_overloading/O01_counter.cpp` | S3: passing an object by reference and by value. O1: overloaded `++` and `--` with a floor at 0. |
| `Stack` | `src/04_inheritance_virtual_templates_exceptions/T08_stack_template.cpp`, `src/04_inheritance_virtual_templates_exceptions/E11_stack_exceptions.cpp` | T8: class template, array inside, returns `bool` when full. E11: plain class with nested `Full` and `Empty` exceptions. |
| `Person` | `src/04_inheritance_virtual_templates_exceptions/A01_person_student_teacher.cpp`, `src/04_inheritance_virtual_templates_exceptions/V06_virtual_base_fixed.cpp`, `compiler_errors/V06_virtual_base_ambiguous.cpp` | A1: single inheritance. V6: diamond inheritance, two `Person` copies against one virtual base. |
| Area of shapes | `src/02_inline_overloading/I06_area_overload.cpp`, `src/04_inheritance_virtual_templates_exceptions/V05_abstract_shape.cpp`, `compiler_errors/V05_abstract_shape_error.cpp` | I6: overloaded free functions, chosen at compile time. V5: abstract base class and `Shape*` array, chosen at run time. |
| Swap by value / reference / pointer | `src/01_functions/F2_04_swap_by_value.cpp`, `src/01_functions/F3_01_swap_by_ref.cpp`, `src/01_functions/F4_01_address_swap_ptr.cpp` | Same task with three parameter methods. Only the reference and pointer versions change the caller's variables. |
| Division by zero | `src/01_functions/F1_04_menu_calculator.cpp`, `src/01_functions/F4_02_divide_ptr.cpp`, `src/04_inheritance_virtual_templates_exceptions/E10_divide_zero.cpp`, `src/03_operator_overloading/O04_fraction.cpp` | F1.4: menu calculator checks `b == 0`. F4.2: returns `bool` and checks `nullptr`. E10: `throw b` and `catch (int)`. O4: fraction divided by a zero numerator. |

## Items with extra variants

| Item | Files | Reason |
|---|---|---|
| V4 | `V04_animal_nonvirtual.cpp`, `V04_animal_virtual.cpp` | The question asks for both versions and both outputs. |
| V6 | `compiler_errors/V06_virtual_base_ambiguous.cpp`, `V06_virtual_base_fixed.cpp` | The question asks for the ambiguous demo and the fixed version. |
| S3 | `S03_counter_ref.cpp`, `S03_counter_byvalue.cpp` | The question asks to run the program again after removing `&`. |
| T7, I10, V5, S10 | normal file in `src/` plus demo in `compiler_errors/` | The question asks to record a compiler error next to the working program. |

## Notes on expected output

| Item | Note |
|---|---|
| F4.3 | The paper stops at `Reversed:`. The program prints `Reversed: 3 9 1 8 4`. |
| F4.5 | The paper shows only `aropitnawA`. The full reversal of `IUST Awantipora` is `aropitnawA TSUI`. |
| F1.4, F3.4, F5, I4, V5 | These programs are interactive, so menu text and prompts are part of the output. |
| I3 | The program also prints `isEven(2024) -> true` to show the second inline function. |
| F5 | Input is N first, then N marks. The sample adds `5` before `78 92 45 66 88`. |
| F4.3, F4.4, I10 | Input is N first, then N values. The sample inputs add the count before the values. |
| V4 | Both outputs are saved: `outputs/V04_animal_nonvirtual.out` and `outputs/V04_animal_virtual.out`. |
