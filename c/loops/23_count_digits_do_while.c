/*
 * Problem: Count Digits (do-while)
 * Topic: Loops (do-while loop)
 * Difficulty: Easy
 * Date: 2026-12-27
 *
 * Description:
 *   Take a non-negative integer n (n >= 0) and count how many digits it has
 *   using a do-while loop so that n = 0 correctly prints 1.
 *
 * Approach:
 *   Because a do-while loop executes its body at least once before checking
 *   the condition, n = 0 runs one iteration (count becomes 1) and stops.
 *   For positive numbers, repeatedly divide n by 10 until n becomes 0.
 *
 * Complexity:
 *   Time:  O(log10 n)
 *   Space: O(1)
 */

#include <stdio.h>

int main(void) {
    int n;
    int count = 0;

    printf("Enter a number (0 or more): ");
    scanf("%d", &n);

    do {
        n = n / 10;
        count = count + 1;
    } while (n > 0);

    printf("Number of digits = %d\n", count);

    return 0;
}
