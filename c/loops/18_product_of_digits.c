/*
 * Problem: Product of Digits
 * Topic: Loops (while loop, multiplicative accumulator)
 * Difficulty: Easy
 * Date: 2026-12-25
 *
 * Description:
 *   Take a positive integer n and print the product of all its digits.
 *
 * Approach:
 *   Initialize multiply = 1 (multiplicative identity).
 *   While n > 0, grab digit = n % 10, multiply into multiply, and chop n / 10.
 *
 * Complexity:
 *   Time:  O(log10 n)
 *   Space: O(1)
 */

#include <stdio.h>

int main(void) {
    int n, digit, multiply = 1;

    printf("Enter the number: ");
    scanf("%d", &n);

    while (n > 0) {
        digit = n % 10;
        multiply = multiply * digit;
        n = n / 10;
    }

    printf("The multiplication of digits is: %d\n", multiply);

    return 0;
}
