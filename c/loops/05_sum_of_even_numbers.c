/*
 * Problem: Sum of Even Numbers from 1 to n
 * Topic: Loops (for loop + if + accumulator)
 * Difficulty: Easy
 * Date: 2026-12-25
 *
 * Description:
 *   Take an integer n and print the sum of only the even numbers from 1 to n.
 *
 * Approach:
 *   Initialize sum = 0. Loop i from 1 to n; if i % 2 == 0, add i to sum.
 *   Print the final sum after the loop ends.
 *
 * Complexity:
 *   Time:  O(n)
 *   Space: O(1)
 */

#include <stdio.h>

int main(void) {
    int n, i, sum = 0;

    printf("Enter the number: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        if (i % 2 == 0) {
            sum = sum + i;
        }
    }

    printf("Sum of even numbers: %d\n", sum);

    return 0;
}
