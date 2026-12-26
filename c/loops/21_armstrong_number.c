/*
 * Problem: Armstrong Number Checker (3-digit)
 * Topic: Loops (while loop, % 10, / 10, sum of cubes)
 * Difficulty: Easy
 * Date: 2026-12-26
 *
 * Description:
 *   Take a 3-digit positive integer n and print whether it is an
 *   Armstrong Number (sum of cubes of its digits equals the number)
 *   or Not an Armstrong Number.
 *
 * Approach:
 *   Save original = n before the loop modifies n.
 *   While n > 0, extract digit = n % 10, add digit * digit * digit to sum,
 *   and chop off the last digit with n = n / 10.
 *   After the loop, compare sum == original.
 *
 * Complexity:
 *   Time:  O(log10 n)
 *   Space: O(1)
 */

#include <stdio.h>

int main(void) {
    int n, digit, sum = 0, original;

    printf("Enter a 3-digit number: ");
    scanf("%d", &n);

    original = n;
    while (n > 0) {
        digit = n % 10;
        sum = sum + (digit * digit * digit);
        n = n / 10;
    }

    printf("Sum of cubes: %d\n", sum);
    if (sum == original) {
        printf("The number is an Armstrong number\n");
    } else {
        printf("The number is not an Armstrong number\n");
    }

    return 0;
}
