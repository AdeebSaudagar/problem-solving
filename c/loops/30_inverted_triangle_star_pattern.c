/*
 * Problem: Inverted Right-Angled Triangle Star Pattern
 * Topic: Loops (nested for loops, pattern printing)
 * Difficulty: Easy
 * Date: 2026-12-29
 *
 * Description:
 *   Take a positive integer n and print an upside-down right-angled triangle
 *   of * with n rows using nested for loops.
 *
 * Approach:
 *   The outer loop counts down from row i = n to 1 (i >= 1; i--).
 *   Inside it, the inner loop prints i stars (j = 1 to i), followed by
 *   printf("\n") to move to the next row.
 *
 * Complexity:
 *   Time:  O(n^2)
 *   Space: O(1)
 */

#include <stdio.h>

int main() {
    int n, i, j;

    printf("Enter the number: ");
    scanf("%d", &n);

    for (i = n; i >= 1; i--) {
        for (j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
