/*
 * Problem: Count Numbers Divisible by 3 (1 to n)
 * Topic: Loops (for loop + if + counter)
 * Difficulty: Easy
 * Date: 2026-12-25
 *
 * Description:
 *   Take an integer n and print how many numbers from 1 to n are divisible by 3.
 *
 * Approach:
 *   Initialize count = 0. Loop i from 1 to n; whenever i % 3 == 0,
 *   increment count by 1. Print count once after the loop.
 *
 * Complexity:
 *   Time:  O(n)
 *   Space: O(1)
 */

#include <stdio.h>

int main(void) {
    int n, i, count = 0;

    printf("Enter the number: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        if (i % 3 == 0) {
            count = count + 1;
        }
    }

    printf("%d\n", count);

    return 0;
}
