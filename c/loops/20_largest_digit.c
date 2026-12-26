/*
 * Problem: Largest Digit in a Number
 * Topic: Loops (while loop, tracking maximum)
 * Difficulty: Easy
 * Date: 2026-12-26
 *
 * Description:
 *   Take a positive integer n and print its largest digit.
 *
 * Approach:
 *   Initialize max = 0. While n > 0, extract the last digit (n % 10),
 *   update max if digit > max, and chop off the last digit (n = n / 10).
 *   Print max once after the loop ends.
 *
 * Complexity:
 *   Time:  O(log10 n)
 *   Space: O(1)
 */

#include <stdio.h>

int main(void) {
    int n, digit, max = 0;

    printf("Enter the number: ");
    scanf("%d", &n);

    while (n > 0) {
        digit = n % 10;
        if (digit > max) {
            max = digit;
        }
        n = n / 10;
    }

    printf("The largest digit is: %d\n", max);

    return 0;
}
