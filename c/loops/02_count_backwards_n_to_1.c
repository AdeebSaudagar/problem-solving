/*
 * Problem: Count Backwards (n to 1)
 * Topic: Loops (for loop, decrement)
 * Difficulty: Easy
 * Date: 2026-12-25
 *
 * Description:
 *   Take an integer n and print all numbers backwards from n down to 1.
 *
 * Approach:
 *   Start i at n, continue while i > 0, decrement i-- on each step,
 *   and print i inside the loop.
 *
 * Complexity:
 *   Time:  O(n)
 *   Space: O(1)
 */

#include <stdio.h>

int main(void) {
    int n, i;

    printf("Enter the number: ");
    scanf("%d", &n);

    for (i = n; i > 0; i--) {
        printf("%d\n", i);
    }

    return 0;
}
