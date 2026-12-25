/*
 * Problem: Sum of Digits
 * Topic: Loops (while loop, % 10 and / 10)
 * Difficulty: Easy
 * Date: 2026-12-25
 *
 * Description:
 *   Take a positive integer n and print the sum of all its digits.
 *
 * Approach:
 *   While n > 0, extract the last digit with digit = n % 10,
 *   add it to sum, and remove it with n = n / 10.
 *
 * Complexity:
 *   Time:  O(log10 n)
 *   Space: O(1)
 */

#include <stdio.h>

int main(void) {
    int n, sum = 0, digit;

    printf("Enter the number: ");
    scanf("%d", &n);

    while (n > 0) {
        digit = n % 10;
        sum = sum + digit;
        n = n / 10;
    }

    printf("The sum of digits is: %d\n", sum);

    return 0;
}
