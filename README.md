# Programming Lab Problem Solutions (C)

27 fresh C solutions for the Programming Lab problem list, written from scratch in
simple Phitron-style C (`stdio.h` only, `scanf`/`printf`, 4-space indent).
No prompts are printed except where a label is part of the required output.

## How to compile and run

```bash
gcc -Wall -o program searching/01_binary_search.c
./program
```

All programs read their input from stdin. Every file was compile-tested with
`gcc -Wall` and verified against the sample input/output below.

## Problem list

| # | Problem | File | Sample Input | Sample Output |
|---|---------|------|--------------|---------------|
| 1 | Binary Search | `searching/01_binary_search.c` | `5` `1 2 3 4 5` `3` | `2` |
| 2 | Bubble Sort | `sorting/02_bubble_sort.c` | `5` `5 3 1 4 2` | `1 2 3 4 5` |
| 3 | Compare String Without Library | `strings/03_compare_string_without_library.c` | `hello` `hello` | `Equal` |
| 4 | Count Alphabets, Digits and Special Characters | `strings/04_count_alphabet_digits_specials.c` | `Hello 123!` | `Alphabets: 5` `Digits: 3` `Special Characters: 2` |
| 5 | Count Duplicate Element | `arrays/05_count_duplicate_element.c` | `6` `1 2 2 3 3 3` | `3` |
| 6 | Decimal to Binary | `math_and_numbers/06_decimal_to_binary.c` | `13` | `1101` |
| 7 | Delete Element From Array | `arrays/07_delete_element_from_array.c` | `5` `1 2 3 4 5` `3` | `1 2 4 5` |
| 8 | Factorial (Recursion) | `recursion/08_factorial_recursion_variants.c` | `5` | `120` |
| 9 | Fibonacci Series (Recursion) | `recursion/09_fibonacci_series_recursion_variants.c` | `7` | `0 1 1 2 3 5 8` |
| 10 | Highest Common Factor | `math_and_numbers/10_highest_common_factor.c` | `12 18` | `6` |
| 11 | Insert in Sorted Array | `arrays/11_insert_in_sorted_array.c` | `5` `1 2 4 5 6` `3` | `1 2 3 4 5 6` |
| 12 | Insertion Sort | `sorting/12_insertion_sort.c` | `5` `5 3 1 4 2` | `1 2 3 4 5` |
| 13 | Linear Search | `searching/13_linear_search.c` | `5` `10 20 30 40 50` `30` | `2` |
| 14 | Merge and Print Descending Array | `arrays/14_merge_and_print_descending_array.c` | `3` `1 3 5` `2` `2 4` | `5 4 3 2 1` |
| 15 | Palindrome Number (Recursion) | `recursion/15_palindrome_number_recursion_variant.c` | `121` | `Palindrome` |
| 16 | Pascal's Triangle | `math_and_numbers/16_pascals_triangle.c` | `5` | `1` `1 1` `1 2 1` `1 3 3 1` `1 4 6 4 1` |
| 17 | Prime Check (Recursion) | `recursion/17_prime_check_recursion_variants.c` | `17` | `Prime` |
| 18 | Prime Numbers Within a Range | `math_and_numbers/18_prime_number_within_a_range.c` | `10 30` | `11 13 17 19 23 29` |
| 19 | Print Unique Element | `arrays/19_print_unique_element.c` | `6` `1 2 2 3 4 4` | `1 3` |
| 20 | Reverse String Characters | `strings/20_reverse_string_characters.c` | `hello world` | `dlrow olleh` |
| 21 | Selection Sort | `sorting/21_selection_sort.c` | `5` `5 3 1 4 2` | `1 2 3 4 5` |
| 22 | Separate Odd and Even Arrays | `arrays/22_separate_odd_and_even_arrays.c` | `6` `1 2 3 4 5 6` | `Odd: 1 3 5` `Even: 2 4 6` |
| 23 | Sort Array Ascending | `sorting/23_sort_array_ascending.c` | `5` `5 3 1 4 2` | `1 2 3 4 5` |
| 24 | String Input | `strings/24_string_input.c` | `Hello World` | `Hello World` |
| 25 | String Length | `strings/25_string_length.c` | `Hello` | `5` |
| 26 | String Reverse | `strings/26_string_reverse.c` | `hello` | `olleh` |
| 27 | Strong Number | `math_and_numbers/27_strong_number.c` | `145` | `Strong Number` |

## Notes

- **Search problems (1, 13):** print the 0-based index of the key, or `-1` if not found.
- **Problem 4:** a space counts as a special character, so `Hello 123!` has 2 specials (space and `!`).
- **Problem 5:** counts extra occurrences — `1 2 2 3 3 3` has 3 duplicates (one extra `2`, two extra `3`s).
- **Problem 6:** input `0` prints `0`.
- **Problem 7:** the position to delete is 1-based.
- **Problem 27:** a strong number equals the sum of the factorials of its digits
  (145 = 1! + 4! + 5! = 1 + 24 + 120).
