/*
 * Problem: Number Triangle Pattern
 * Topic: Loops (nested for loops, pattern printing)
 * Difficulty: Easy
 * Date: 2026-12-29
 *
 * Description:
 *   Take a positive integer n and print a right-angled number triangle
 *   (1, 12, 123, ...) using nested for loops.
 *
 * Approach:
 *   The outer loop runs from row i = 1 to n. Inside it, the inner loop
 *   runs j = 1 to i and prints j, followed by printf("\n") after each row.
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

    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++) {
            printf("%d", j);
        }
        printf("\n");
    }

    return 0;
}
