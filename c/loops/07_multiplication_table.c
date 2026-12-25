/*
 * Problem: Multiplication Table of n
 * Topic: Loops (for loop, formatted printf)
 * Difficulty: Easy
 * Date: 2026-12-25
 *
 * Description:
 *   Take an integer n and print its multiplication table from 1 to 10.
 *
 * Approach:
 *   Loop i from 1 to 10 and print n, i, and n * i on each line.
 *
 * Complexity:
 *   Time:  O(1)   (always 10 iterations)
 *   Space: O(1)
 */

#include <stdio.h>

int main(void) {
    int n, i;

    printf("Enter the number: ");
    scanf("%d", &n);

    for (i = 1; i <= 10; i++) {
        printf("%d * %d = %d\n", n, i, n * i);
    }

    return 0;
}
