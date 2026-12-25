/*
 * Problem: Print All Factors of n
 * Topic: Loops (for loop + modulus check)
 * Difficulty: Easy
 * Date: 2026-12-25
 *
 * Description:
 *   Take a positive integer n and print all factors of n (one per line).
 *
 * Approach:
 *   Loop i from 1 to n. Whenever n % i == 0, i is a factor, so print i.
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

    printf("The factors are:\n");
    for (i = 1; i <= n; i++) {
        if (n % i == 0) {
            printf("%d\n", i);
        }
    }

    return 0;
}
