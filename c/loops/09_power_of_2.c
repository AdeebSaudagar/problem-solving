/*
 * Problem: Power of 2 (2^n)
 * Topic: Loops (for loop, multiplicative accumulator)
 * Difficulty: Easy
 * Date: 2026-12-25
 *
 * Description:
 *   Take a non-negative integer n and print 2 raised to the power n
 *   using a loop (without using pow() from math.h).
 *
 * Approach:
 *   Initialize power = 1. Multiply power by 2 exactly n times.
 *   When n = 0, the loop runs 0 times and outputs 1.
 *
 * Complexity:
 *   Time:  O(n)
 *   Space: O(1)
 */

#include <stdio.h>

int main(void) {
    int n, i, power = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        power = power * 2;
    }

    printf("%d\n", power);

    return 0;
}
