# Problem Solving Portfolio

A growing collection of coding problems and solutions, organized by programming language and topic.
Built to track progress consistently and serve as a quick revision reference.

## Progress Summary

- **Total Problems Solved:** **47**
- **Language Breakdown:**
  - **C** *(active)* — 47 solved (`11` Basics & Conditions, `32` Loops, `4` Functions)
  - **Python** *(active)* — 0 solved
  - **Java** *(planned)*

## Repository Structure

```text
problem-solving/
├── README.md                  # Progress overview & language-wise problem tables
├── .gitignore                 # Ignores compiled binaries, __pycache__ & temp files
├── push.ps1                   # Quick commit & push helper for VS Code terminal
├── templates/
│   ├── solution_template.c    # Starter header template for C solutions
│   └── solution_template.py   # Starter docstring template for Python solutions
├── c/
│   ├── basics/                # I/O, operators, conditionals, switch (11)
│   ├── loops/                 # for, while, do-while & nested loops, patterns (32)
│   ├── functions/             # Functions & recursion (4)
│   ├── arrays/                # 1D/2D arrays, searching, sorting
│   ├── strings/               # Character arrays & string problems
│   ├── pointers/              # Pointers & dynamic memory
│   └── structures/            # Structs, unions, file handling
└── python/
    ├── 01-basics/             # Print, input, variables, data types, operators
    ├── 02-logic/              # Conditionals, loops, functions, problem solving
    ├── 03-data-structures/    # Lists, tuples, sets, dictionaries, strings
    ├── 04-dsa/                # Searching, sorting, recursion, stacks, queues, trees
    └── practice/              # Mixed practice problems & mini challenges
```

## C Solutions (47)

| # | Date | Problem | Topic | Difficulty | Time | Space | Solution |
| - | ---- | ------- | ----- | ---------- | ---- | ----- | -------- |
| 1 | 2026-12-24 | Sum of Two Numbers | Basics (I/O) | Easy | `O(1)` | `O(1)` | [01_sum_of_two_numbers.c](c/basics/01_sum_of_two_numbers.c) |
| 2 | 2026-12-24 | Even or Odd | Basics (`if/else`, `%`) | Easy | `O(1)` | `O(1)` | [02_even_or_odd.c](c/basics/02_even_or_odd.c) |
| 3 | 2026-12-24 | Largest of Three Numbers | Basics (`else if`, `&&`) | Easy | `O(1)` | `O(1)` | [03_largest_of_three.c](c/basics/03_largest_of_three.c) |
| 4 | 2026-12-24 | Exam Marks Validator | Basics (`\|\|`, range check) | Easy | `O(1)` | `O(1)` | [04_exam_marks_validator.c](c/basics/04_exam_marks_validator.c) |
| 5 | 2026-12-24 | Leap Year Checker | Basics (`%`, `!=`, `&&`, `\|\|`) | Easy | `O(1)` | `O(1)` | [05_leap_year_checker.c](c/basics/05_leap_year_checker.c) |
| 6 | 2026-12-24 | Triangle Validity Checker | Basics (`if/else`, `&&`) | Easy | `O(1)` | `O(1)` | [06_triangle_validity.c](c/basics/06_triangle_validity.c) |
| 7 | 2026-12-24 | Triangle Type Classifier | Basics (nested `if`) | Easy | `O(1)` | `O(1)` | [07_triangle_type.c](c/basics/07_triangle_type.c) |
| 8 | 2026-12-24 | Electricity Bill Calculator | Basics (`else if` slabs) | Easy | `O(1)` | `O(1)` | [08_electricity_bill.c](c/basics/08_electricity_bill.c) |
| 9 | 2026-12-24 | ATM Withdrawal Validator | Basics (ordered checks) | Easy | `O(1)` | `O(1)` | [09_atm_withdrawal.c](c/basics/09_atm_withdrawal.c) |
| 10 | 2026-12-25 | College Result & Grade Calculator | Basics (nested `if`, `&&`, `\|\|`) | Easy | `O(1)` | `O(1)` | [10_college_result_grade.c](c/basics/10_college_result_grade.c) |
| 11 | 2026-12-25 | Day of the Week | Basics (`switch`) | Easy | `O(1)` | `O(1)` | [11_day_of_the_week.c](c/basics/11_day_of_the_week.c) |
| 12 | 2026-12-25 | Print Numbers from 1 to n | Loops (`for`) | Easy | `O(n)` | `O(1)` | [01_print_1_to_n.c](c/loops/01_print_1_to_n.c) |
| 13 | 2026-12-25 | Count Backwards (`n` to `1`) | Loops (`for`, decrement) | Easy | `O(n)` | `O(1)` | [02_count_backwards_n_to_1.c](c/loops/02_count_backwards_n_to_1.c) |
| 14 | 2026-12-25 | Even Numbers from 1 to n | Loops (`for` + `if`) | Easy | `O(n)` | `O(1)` | [03_even_numbers_1_to_n.c](c/loops/03_even_numbers_1_to_n.c) |
| 15 | 2026-12-25 | Sum of Numbers from 1 to n | Loops (`for`, accumulator) | Easy | `O(n)` | `O(1)` | [04_sum_1_to_n.c](c/loops/04_sum_1_to_n.c) |
| 16 | 2026-12-25 | Sum of Even Numbers (1 to n) | Loops (`for` + `if` + sum) | Easy | `O(n)` | `O(1)` | [05_sum_of_even_numbers.c](c/loops/05_sum_of_even_numbers.c) |
| 17 | 2026-12-25 | Count Numbers Divisible by 3 | Loops (`for` + `if` + count) | Easy | `O(n)` | `O(1)` | [06_count_divisible_by_3.c](c/loops/06_count_divisible_by_3.c) |
| 18 | 2026-12-25 | Multiplication Table of n | Loops (`for`) | Easy | `O(1)` | `O(1)` | [07_multiplication_table.c](c/loops/07_multiplication_table.c) |
| 19 | 2026-12-25 | Factorial (`n!`) | Loops (`for`, product) | Easy | `O(n)` | `O(1)` | [08_factorial.c](c/loops/08_factorial.c) |
| 20 | 2026-12-25 | Power of 2 (`2^n`) | Loops (`for`, product) | Easy | `O(n)` | `O(1)` | [09_power_of_2.c](c/loops/09_power_of_2.c) |
| 21 | 2026-12-25 | Prime Number Checker | Loops (`for`, factor count) | Easy | `O(n)` | `O(1)` | [10_prime_number.c](c/loops/10_prime_number.c) |
| 22 | 2026-12-25 | Print All Factors of n | Loops (`for` + `%`) | Easy | `O(n)` | `O(1)` | [11_print_all_factors.c](c/loops/11_print_all_factors.c) |
| 23 | 2026-12-25 | Sum of All Factors of n | Loops (`for` + `%` + sum) | Easy | `O(n)` | `O(1)` | [12_sum_of_factors.c](c/loops/12_sum_of_factors.c) |
| 24 | 2026-12-25 | Perfect Number Checker | Loops (`for`, proper divisors) | Easy | `O(n)` | `O(1)` | [13_perfect_number.c](c/loops/13_perfect_number.c) |
| 25 | 2026-12-25 | Count the Digits of a Number | Loops (`while`, `/ 10`) | Easy | `O(log n)` | `O(1)` | [14_count_digits.c](c/loops/14_count_digits.c) |
| 26 | 2026-12-25 | Sum of Digits | Loops (`while`, `% 10`, `/ 10`) | Easy | `O(log n)` | `O(1)` | [15_sum_of_digits.c](c/loops/15_sum_of_digits.c) |
| 27 | 2026-12-25 | Reverse a Number | Loops (`while`, rebuild) | Easy | `O(log n)` | `O(1)` | [16_reverse_number.c](c/loops/16_reverse_number.c) |
| 28 | 2026-12-25 | Palindrome Number Checker | Loops (`while`, reverse) | Easy | `O(log n)` | `O(1)` | [17_palindrome_number.c](c/loops/17_palindrome_number.c) |
| 29 | 2026-12-25 | Product of Digits | Loops (`while`, product) | Easy | `O(log n)` | `O(1)` | [18_product_of_digits.c](c/loops/18_product_of_digits.c) |
| 30 | 2026-12-25 | Count Even Digits | Loops (`while` + `if` + count) | Easy | `O(log n)` | `O(1)` | [19_count_even_digits.c](c/loops/19_count_even_digits.c) |
| 31 | 2026-12-26 | Largest Digit in a Number | Loops (`while`, max tracking) | Easy | `O(log n)` | `O(1)` | [20_largest_digit.c](c/loops/20_largest_digit.c) |
| 32 | 2026-12-26 | Armstrong Number Checker (3-digit) | Loops (`while`, sum of cubes) | Easy | `O(log n)` | `O(1)` | [21_armstrong_number.c](c/loops/21_armstrong_number.c) |
| 33 | 2026-12-26 | Count Occurrences of a Digit | Loops (`while` + `if` + count) | Easy | `O(log n)` | `O(1)` | [22_count_digit_occurrences.c](c/loops/22_count_digit_occurrences.c) |
| 34 | 2026-12-27 | Count Digits (`do-while`) | Loops (`do-while`) | Easy | `O(log n)` | `O(1)` | [23_count_digits_do_while.c](c/loops/23_count_digits_do_while.c) |
| 35 | 2026-12-27 | Valid Exam Marks Prompt (`do-while`) | Loops (`do-while`, validation) | Easy | `O(k)` | `O(1)` | [24_valid_marks_do_while.c](c/loops/24_valid_marks_do_while.c) |
| 36 | 2026-12-27 | Running Sum Until 0 (`do-while`) | Loops (`do-while`, sentinel) | Easy | `O(k)` | `O(1)` | [25_running_sum_until_zero.c](c/loops/25_running_sum_until_zero.c) |
| 37 | 2026-12-28 | PIN Verification (`do-while`) | Loops (`do-while`, auth) | Easy | `O(k)` | `O(1)` | [26_pin_verification_do_while.c](c/loops/26_pin_verification_do_while.c) |
| 38 | 2026-12-28 | 3-Option Menu (`do-while` + `switch`) | Loops (`do-while` + `switch`) | Easy | `O(k)` | `O(1)` | [27_menu_do_while_switch.c](c/loops/27_menu_do_while_switch.c) |
| 39 | 2026-12-29 | Square Star Pattern (`n × n`) | Loops (nested `for`, pattern) | Easy | `O(n²)` | `O(1)` | [28_square_star_pattern.c](c/loops/28_square_star_pattern.c) |
| 40 | 2026-12-29 | Right-Angled Triangle Star Pattern | Loops (nested `for`, pattern) | Easy | `O(n²)` | `O(1)` | [29_right_triangle_star_pattern.c](c/loops/29_right_triangle_star_pattern.c) |
| 41 | 2026-12-29 | Inverted Right-Angled Triangle Star Pattern | Loops (nested `for`, pattern) | Easy | `O(n²)` | `O(1)` | [30_inverted_triangle_star_pattern.c](c/loops/30_inverted_triangle_star_pattern.c) |
| 42 | 2026-12-29 | Number Triangle Pattern | Loops (nested `for`, pattern) | Easy | `O(n²)` | `O(1)` | [31_number_triangle_pattern.c](c/loops/31_number_triangle_pattern.c) |
| 43 | 2026-12-30 | Floyd's Triangle | Loops (nested `for`, pattern) | Easy | `O(n²)` | `O(1)` | [32_floyds_triangle.c](c/loops/32_floyds_triangle.c) |
| 44 | 2026-12-31 | Sum of Two Numbers (Function) | Functions (`return`) | Easy | `O(1)` | `O(1)` | [01_add_two_numbers.c](c/functions/01_add_two_numbers.c) |
| 45 | 2026-12-31 | Maximum of Two Numbers (Function) | Functions (`if/else`, `return`) | Easy | `O(1)` | `O(1)` | [02_find_max.c](c/functions/02_find_max.c) |
| 46 | 2027-01-02 | Even or Odd (Function) | Functions (`%`, `return`) | Easy | `O(1)` | `O(1)` | [03_even_or_odd.c](c/functions/03_even_or_odd.c) |
| 47 | 2027-01-02 | Factorial (Function) | Functions (`for`, validation) | Easy | `O(n)` | `O(1)` | [04_factorial.c](c/functions/04_factorial.c) |

## Python Solutions (0)

### Topic Tracker
- [ ] `01-basics/` — Print, input, variables, data types, operators (`0`)
- [ ] `02-logic/` — Conditionals, loops, functions, problem solving (`0`)
- [ ] `03-data-structures/` — Lists, tuples, sets, dictionaries, strings (`0`)
- [ ] `04-dsa/` — Searching, sorting, recursion, stacks, queues, trees (`0`)
- [ ] `practice/` — Mixed practice problems & mini challenges (`0`)

| # | Date | Problem | Topic | Difficulty | Time | Space | Solution |
| - | ---- | ------- | ----- | ---------- | ---- | ----- | -------- |
| — | — | *Your first Python solution will appear here!* | — | — | — | — | — |

## Quick Workflow (VS Code)

1. Copy the starter template into the matching folder:
   - **C:** [`templates/solution_template.c`](templates/solution_template.c) → `c/<topic>/`
   - **Python:** [`templates/solution_template.py`](templates/solution_template.py) → `python/<section>/`
2. Solve and test it in VS Code.
3. Upload to GitHub with one command in the terminal:
   ```powershell
   .\push.ps1 "python: add hello world and print basics"
   ```
   *(Compiled C binaries and Python `__pycache__/` files are automatically ignored by `.gitignore`.)*
