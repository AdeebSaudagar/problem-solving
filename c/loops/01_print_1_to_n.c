/*
 * Problem: Print Numbers from 1 to n
 * Topic: Loops (for loop)
 * Difficulty: Easy
 * Date: 2026-12-25
 *
 * Description:
 *   Take an integer n and print all numbers from 1 to n (one per line).
 *
 * Approach:
 *   Use a for loop starting at i = 1, running while i <= n, incrementing i++.
 *   Print i on each iteration.
 *
 * Complexity:
 *   Time:  O(n)
 *   Space: O(1)
 */

#include <stdio.h>

int main(void) {
    int n, i;

    printf("Enter a number: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        printf("%d\n", i);
    }

    return 0;
}
