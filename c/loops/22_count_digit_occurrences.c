/*
 * Problem: Count Occurrences of a Digit
 * Topic: Loops (while loop + if + counter)
 * Difficulty: Easy
 * Date: 2026-12-26
 *
 * Description:
 *   Take a positive integer n and a target digit d (0-9), and print
 *   how many times d appears in n.
 *
 * Approach:
 *   Initialize count = 0. While n > 0, extract the last digit (n % 10),
 *   increment count when digit == d, and chop off the last digit (n = n / 10).
 *   Print count once after the loop ends.
 *
 * Complexity:
 *   Time:  O(log10 n)
 *   Space: O(1)
 */

#include <stdio.h>

int main(void) {
    int n, d, digit, count = 0;

    printf("Enter the number: ");
    scanf("%d", &n);
    printf("Which digit do you want to find (0-9): ");
    scanf("%d", &d);

    while (n > 0) {
        digit = n % 10;
        if (digit == d) {
            count = count + 1;
        }
        n = n / 10;
    }

    printf("Occurrences of %d: %d\n", d, count);

    return 0;
}
