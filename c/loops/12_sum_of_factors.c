/*
 * Problem: Sum of All Factors of n
 * Topic: Loops (for loop + if + accumulator)
 * Difficulty: Easy
 * Date: 2026-12-25
 *
 * Description:
 *   Take a positive integer n and print its factors along with their sum.
 *
 * Approach:
 *   Loop i from 1 to n. Whenever n % i == 0, print i and add i to sum.
 *   After the loop closes, print the total sum once.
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
        if (n % i == 0) {
            printf("Factor: %d\n", i);
            sum = sum + i;
        }
    }

    printf("Sum of factors: %d\n", sum);

    return 0;
}
