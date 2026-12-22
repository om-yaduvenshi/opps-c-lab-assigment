# Duplicates and Related Clusters

## Exact duplicates

**None found.** Every checklist item in the question bank is kept as its own
answer. No item was merged or dropped.

Some items have two or three deliverables (for example V4 without and with
`virtual`, V6 ambiguous and fixed, S3 with and without `&`, T7 template plus
error demo). These are separate files on purpose. They are not duplicates.

## Related clusters (kept separate, cross-referenced)

The items below use similar ideas or names, but each tests a different
concept. Each has its own `.cpp` file and its own output.

| Cluster | Files | What is different |
|---|---|---|
| `maxOf` / `minOf` | `src/02_inline_overloading/I02_max_min_inline.cpp`, `src/02_inline_overloading/I10_maxOf_overload.cpp`, `compiler_errors/I10_ambiguous_maxOf.cpp`, `src/04_inheritance_virtual_templates_exceptions/T07_template_max_swap.cpp`, `compiler_errors/T07_maxof_mismatch_error.cpp` | I2: two inline `int` functions. I10: four overloads + ambiguous-call error. T7: one function template + deduction error. |
| `swapValues` / swap | `src/02_inline_overloading/I09_swap_overload.cpp`, `src/04_inheritance_virtual_templates_exceptions/T07_template_max_swap.cpp`, `src/01_functions/F2_04_swap_by_value.cpp`, `src/01_functions/F3_01_swap_by_ref.cpp`, `src/01_functions/F4_01_address_swap_ptr.cpp` | I9: overloads for three reference types. T7: one template. F2/F3/F4: the same swap with value, reference, and pointer parameter methods. |
| `Student` | `src/05_simple_objects/S02_display_student.cpp`, `src/05_simple_objects/S09_student_static_roll.cpp`, `src/04_inheritance_virtual_templates_exceptions/A01_person_student_teacher.cpp`, `src/06_class_basics/C02_student.cpp` | S2: object as argument. S9: static roll counter. A1: inheritance from `Person`. C2: class with total/average and `input()`/`display()`. |
| `Counter` | `src/05_simple_objects/S03_counter_ref.cpp`, `src/05_simple_objects/S03_counter_byvalue.cpp`, `src/03_operator_overloading/O01_counter.cpp` | S3: passing an object by reference vs by value. O1: overloaded `++`/`--` operators with a floor at 0. |
| `Stack` | `src/04_inheritance_virtual_templates_exceptions/T08_stack_template.cpp`, `src/04_inheritance_virtual_templates_exceptions/E11_stack_exceptions.cpp` | T8: class template with an array, `bool` return on full. E11: non-template class with nested `Full`/`Empty` exception classes that are thrown. |
| `Person` | `src/04_inheritance_virtual_templates_exceptions/A01_person_student_teacher.cpp`, `src/04_inheritance_virtual_templates_exceptions/V06_virtual_base_fixed.cpp`, `compiler_errors/V06_virtual_base_ambiguous.cpp` | A1: single inheritance, `getdata()`/`putdata()`. V6: diamond inheritance, two `Person` copies vs one virtual base. |
| Area of shapes | `src/02_inline_overloading/I06_area_overload.cpp`, `src/04_inheritance_virtual_templates_exceptions/V05_abstract_shape.cpp`, `compiler_errors/V05_abstract_shape_error.cpp` | I6: overloaded free functions chosen at compile time. V5: abstract base class, `override`, and `Shape*` array with late binding. |
| `swapByValue` / `swapByRef` / `swapByPtr` | `src/01_functions/F2_04_swap_by_value.cpp`, `src/01_functions/F3_01_swap_by_ref.cpp`, `src/01_functions/F4_01_address_swap_ptr.cpp` | Same task with the three parameter methods. Only reference and pointer versions change the caller's variables. |
| Division / division by zero | `src/01_functions/F1_04_menu_calculator.cpp`, `src/01_functions/F4_02_divide_ptr.cpp`, `src/04_inheritance_virtual_templates_exceptions/E10_divide_zero.cpp`, `src/03_operator_overloading/O04_fraction.cpp` | F1.4: menu calculator checks `b == 0`. F4.2: `bool` status plus `nullptr` checks. E10: `throw b` and `catch (int)`. O4: fraction division by a zero numerator. |

## Items with extra variants (not duplicates)

| Item | Variant files | Reason |
|---|---|---|
| V4 | `V04_animal_nonvirtual.cpp`, `V04_animal_virtual.cpp` | The question asks for both versions and both outputs. |
| V6 | `compiler_errors/V06_virtual_base_ambiguous.cpp`, `V06_virtual_base_fixed.cpp` | The question asks for the ambiguous demo and the fixed version. |
| S3 | `S03_counter_ref.cpp`, `S03_counter_byvalue.cpp` | The question asks to run again after removing the `&`. |
| T7 / I10 / V5 / S10 | normal answer + `compiler_errors/` demo | The question asks to record a compiler error next to the working program. |

## Expected-output notes (incomplete or absent in the source paper)

| Item | Note |
|---|---|
| F4.3 | The paper shows `Reversed:` with the rest omitted. The answer prints `Reversed: 3 9 1 8 4`. |
| F4.5 | The paper shows a partial line `Output: aropitnawA`. The full reversal of `IUST Awantipora` is `aropitnawA TSUI`, which the answer prints. |
| F1.4, F3.4, F5, I4, V5 | Menu text and prompts are part of the output because the programs are interactive. The sample answers in the questions appear in the output. |
| I3 | The answer also prints `isEven(2024) -> true` to show the second inline function. |
| F5 | The answer reads N first, then N marks. The sample input adds the N value `5` before `78 92 45 66 88`. |
| F4.3, F4.4, I10 | The answer reads N first, then N values. The sample inputs add the count before the values. |
| V4 | Both outputs are saved: `outputs/V04_animal_nonvirtual.out` and `outputs/V04_animal_virtual.out`. |
