/*
 * Problem: Sum of Numbers from 1 to n
 * Topic: Loops (for loop, accumulator pattern)
 * Difficulty: Easy
 * Date: 2026-12-25
 *
 * Description:
 *   Take an integer n and print the sum of all numbers from 1 to n.
 *
 * Approach:
 *   Initialize sum = 0 before the loop (additive identity).
 *   Loop i from 1 to n adding i into sum, then print sum once after the loop.
 *
 * Complexity:
 *   Time:  O(n)
 *   Space: O(1)
 */

#include <stdio.h>

int main(void) {
    int n, i, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        sum = sum + i;
    }

    printf("Sum is: %d\n", sum);

    return 0;
}
