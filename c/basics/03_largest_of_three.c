/*
 * Problem: Largest of Three Numbers
 * Topic: Basics (else if, &&, >=)
 * Difficulty: Easy
 * Date: 2026-12-24
 *
 * Description:
 *   Take three integers and print which one is the largest.
 *
 * Approach:
 *   Compare each number against both other numbers using &&.
 *   Use >= instead of > so ties (e.g., 7 7 4) are handled accurately.
 *
 * Complexity:
 *   Time:  O(1)
 *   Space: O(1)
 */

#include <stdio.h>

int main(void) {
    int a, b, c;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a >= b && a >= c) {
        printf("A is the largest number\n");
    } else if (b >= a && b >= c) {
        printf("B is the largest number\n");
    } else {
        printf("C is the largest number\n");
    }

    return 0;
}
