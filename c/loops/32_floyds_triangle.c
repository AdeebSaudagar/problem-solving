/*
 * Problem: Floyd's Triangle
 * Topic: Loops (nested for loops, pattern printing)
 * Difficulty: Easy
 * Date: 2026-12-30
 *
 * Description:
 *   Take a positive integer n and print Floyd's Triangle with n rows
 *   (consecutive numbers: 1 / 2 3 / 4 5 6 / ...).
 *
 * Approach:
 *   Initialize num = 1 before the outer loop. For each row i from 1 to n,
 *   the inner loop runs i times, printing num and incrementing it by 1.
 *   Print a newline after each row.
 *
 * Complexity:
 *   Time:  O(n^2)
 *   Space: O(1)
 */

#include <stdio.h>

int main() {
    int n, i, j, num = 1;

    printf("Enter the number: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++) {
            printf("%d ", num);
            num = num + 1;
        }
        printf("\n");
    }

    return 0;
}
