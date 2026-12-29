/*
 * Problem: Square Star Pattern (n x n)
 * Topic: Loops (nested for loops, pattern printing)
 * Difficulty: Easy
 * Date: 2026-12-29
 *
 * Description:
 *   Take a positive integer n and print an n x n square of * using
 *   nested for loops.
 *
 * Approach:
 *   The outer loop runs n times (one per row). Inside it, the inner loop
 *   prints n stars on the same line, followed by printf("\n") to move to
 *   the next row.
 *
 * Complexity:
 *   Time:  O(n^2)
 *   Space: O(1)
 */

#include <stdio.h>

int main(void) {
    int n, i, j;

    printf("Enter the number: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
