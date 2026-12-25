/*
 * Problem: Prime Number Checker
 * Topic: Loops (for loop, factor counting)
 * Difficulty: Easy
 * Date: 2026-12-25
 *
 * Description:
 *   Take an integer n and print whether it is a prime number or not.
 *
 * Approach:
 *   Count how many integers i from 1 to n divide n evenly (n % i == 0).
 *   A number is prime if and only if it has exactly 2 factors (count == 2).
 *
 * Complexity:
 *   Time:  O(n)
 *   Space: O(1)
 */

#include <stdio.h>

int main(void) {
    int n, i, count = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        if (n % i == 0) {
            count = count + 1;
        }
    }

    if (count == 2) {
        printf("It is a prime number\n");
    } else {
        printf("It is not a prime number\n");
    }

    return 0;
}
