/*
 * Problem: Sum of Two Numbers
 * Topic: Basics (Input / Output)
 * Difficulty: Easy
 * Date: 2026-12-24
 *
 * Description:
 *   Take two integers as input and print their sum.
 *
 * Approach:
 *   Read two integers with scanf(), add them, store the result in sum,
 *   and print it with printf().
 *
 * Complexity:
 *   Time:  O(1)
 *   Space: O(1)
 */

#include <stdio.h>

int main(void) {
    int a, b, sum;

    printf("Enter the two numbers: ");
    scanf("%d %d", &a, &b);

    sum = a + b;
    printf("The addition of two numbers is: %d\n", sum);

    return 0;
}
