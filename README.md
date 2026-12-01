# SPL-Lab

C programming practice for the SPL course: 59 solved problems in three groups.
Every file name is built from the question text, so you can search a keyword from the question
(for example `prime`, `palindrome`, `Fibonacci`, `bubble_sort`, `union`) and find the file quickly.

| Folder | Problems | Topic |
|---|---|---|
| `Loop_Questions/` | 20 | Series, digits, Fibonacci, factorial, nCr, GCD/LCM, prime, palindrome, sin series |
| `Nested_Loop_Patterns/` | 18 | Star, number and letter patterns |
| `Array_Problems/` | 21 | Arrays, searching, sorting, insert/delete, set operations |

## Compile and run

```bash
gcc Loop_Questions/Q12_print_Fibonacci_series_upto_Nth_terms.c -o fib
./fib
```

On Windows (MinGW / Code::Blocks):

```bash
gcc Loop_Questions\Q12_print_Fibonacci_series_upto_Nth_terms.c -o fib.exe
fib.exe
```

Each program reads from standard input, exactly like the sample inputs in the problem sheets.

## Loop_Questions

- `Q01_print_series_1_2_3_4_5_upto_Nth_terms.c`
- `Q02_print_series_1_3_5_7_odd_numbers_upto_Nth_terms.c`
- `Q03_print_series_1_0_1_0_upto_Nth_terms.c`
- `Q04_take_N_numbers_compute_average_without_using_array.c`
- `Q05_print_square_of_X_increment_decrement_until_X_reaches_Y_Reached.c`
- `Q06_guessing_game_Player1_Player2_N_tries_break_continue.c`
- `Q07_show_keyboard_inputs_until_user_types_A.c`
- `Q08_reverse_the_digits_of_an_input_integer.c`
- `Q09_find_grade_of_N_students_attendance_assignment_classtest_midterm_final.c`
- `Q10_sum_of_series_1_minus2_3_minus4_5_upto_Nth_terms.c`
- `Q11_sum_of_series_1sq_dot_2_plus_2sq_dot_3_plus_3sq_dot_4_upto_Nth_terms.c`
- `Q12_print_Fibonacci_series_upto_Nth_terms.c`
- `Q13_print_factorial_of_N_with_multiplication_steps.c`
- `Q14_find_nCr_combination_n_greater_equal_r.c`
- `Q15_find_x_to_the_power_y.c`
- `Q16_find_GCD_and_LCM_of_two_positive_integers.c`
- `Q17_determine_whether_a_number_is_prime_or_not.c`
- `Q18_determine_whether_an_integer_is_palindrome_number_or_not.c`
- `Q19_calculate_sin_x_using_series_x_minus_x3_by_3factorial.c`
- `Q20_sum_of_series_1_plus_12_plus_123_plus_1234_upto_n_terms.c`

## Nested_Loop_Patterns

- `P01_pattern_123_123_123_every_row_1_to_n.c`
- `P02_pattern_123_234_345_row_starts_from_row_number.c`
- `P03_pattern_1_23_345_4567_triangle.c`
- `P04_pattern_right_aligned_1_22_333_4444_row_number_repeated.c`
- `P05_pattern_3_32_321_countdown_triangle.c`
- `P06_pattern_1_12_123_1234_number_triangle.c`
- `P07_pattern_square_of_stars.c`
- `P08_pattern_inverted_star_triangle_decreasing_stars.c`
- `P09_pattern_checkerboard_10101_01010_ones_and_zeros.c`
- `P10_pattern_right_aligned_star_triangle_with_spaces.c`
- `P11_pattern_pyramid_of_stars_1_3_5_7_9.c`
- `P12_pattern_diamond_of_stars_odd_n.c`
- `P13_pattern_1_gap_1_12_gap_21_123_321_mirrored_number_triangle.c`
- `P14_pattern_hollow_box_star_rows_odd_n.c`
- `P15_pattern_letter_Z_odd_n.c`
- `P16_pattern_big_X_of_stars_two_diagonals_odd_n.c`
- `P17_pattern_dollar_sign_diamond_with_cross_lines_odd_n.c`
- `P18_pattern_letter_H_odd_n.c`

## Array_Problems

- `A01_take_n_integers_into_array_print_in_reverse_order.c`
- `A02_take_n_integers_into_array_sum_of_all_integers.c`
- `A03_sum_of_all_even_integers_in_array.c`
- `A04_take_n_floating_point_numbers_into_array_find_average.c`
- `A05_sum_of_all_even_indexed_integers_in_array.c`
- `A06_add_two_arrays_same_index_put_sum_in_third_array.c`
- `A07_reverse_all_integers_within_the_same_array.c`
- `A08_find_maximum_and_minimum_with_index_positions.c`
- `A09_count_number_of_vowels_in_alphabet_array.c`
- `A10_search_a_number_in_array_print_index_position_or_NOT_FOUND.c`
- `A11_copy_array_A_to_array_B_in_reverse_order.c`
- `A12_insert_a_number_at_a_position_in_array.c`
- `A13_delete_a_number_from_a_position_in_array.c`
- `A14_swap_all_elements_between_array_A_and_array_B.c`
- `A15_replace_integers_divisible_by_3_with_minus1_in_array.c`
- `A16_replace_odd_indexed_integers_with_0_in_array.c`
- `A17_sort_array_in_ascending_order_bubble_sort.c`
- `A18_remove_all_duplicate_numbers_from_array.c`
- `A19_intersection_of_two_sets_arrays_A_and_B.c`
- `A20_union_of_two_sets_arrays_A_and_B.c`
- `A21_difference_of_two_sets_A_minus_B.c`

## Push to GitHub

```bash
git init
git add .
git commit -m "Add SPL lab solutions"
git branch -M main
git remote add origin https://github.com/<your-username>/SPL-Lab.git
git push -u origin main
```
