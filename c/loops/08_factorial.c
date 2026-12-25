/*
 * Problem: Factorial (n!)
 * Topic: Loops (for loop, multiplicative accumulator)
 * Difficulty: Easy
 * Date: 2026-12-25
 *
 * Description:
 *   Take a non-negative integer n and print its factorial (n!).
 *
 * Approach:
 *   Initialize fact = 1 (multiplicative identity).
 *   Loop i from 1 to n, multiplying fact by i each round.
 *   Note: keep n small (0-12) to avoid 32-bit int overflow.
 *
 * Complexity:
 *   Time:  O(n)
 *   Space: O(1)
 */

#include <stdio.h>

int main(void) {
    int n, i, fact = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        fact = fact * i;
    }

    printf("The factorial of the number is: %d\n", fact);

    return 0;
}
