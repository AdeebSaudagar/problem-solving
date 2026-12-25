/*
 * Problem: Even or Odd
 * Topic: Basics (if / else, modulus)
 * Difficulty: Easy
 * Date: 2026-12-24
 *
 * Description:
 *   Take an integer and print whether it is even or odd.
 *
 * Approach:
 *   Check the remainder when dividing by 2 using %.
 *   If a % 2 == 0, it is even; otherwise it is odd.
 *
 * Complexity:
 *   Time:  O(1)
 *   Space: O(1)
 */

#include <stdio.h>

int main(void) {
    int a;

    printf("Enter the number: ");
    scanf("%d", &a);

    if (a % 2 == 0) {
        printf("The number is even\n");
    } else {
        printf("The number is odd\n");
    }

    return 0;
}
