/*
 * Problem: Perfect Number Checker
 * Topic: Loops (for loop, proper divisors)
 * Difficulty: Easy
 * Date: 2026-12-25
 *
 * Description:
 *   Take a positive integer n and check whether it is a perfect number
 *   (sum of all factors excluding n itself equals n, e.g., 6 = 1 + 2 + 3).
 *
 * Approach:
 *   Loop i from 1 up to n - 1 (i < n). Sum all i where n % i == 0.
 *   After the loop, check if sum == n.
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

    for (i = 1; i < n; i++) {
        if (n % i == 0) {
            printf("Factor: %d\n", i);
            sum = sum + i;
        }
    }

    if (sum == n) {
        printf("It is a perfect number\n");
    } else {
        printf("It is not a perfect number\n");
    }

    return 0;
}
