/*
 * Problem: Triangle Validity Checker
 * Topic: Basics (if / else, &&)
 * Difficulty: Easy
 * Date: 2026-12-24
 *
 * Description:
 *   Take three integer side lengths and check whether they can form
 *   a valid triangle.
 *
 * Approach:
 *   Apply the triangle inequality theorem: the sum of every pair of
 *   sides must be strictly greater than the third side.
 *
 * Complexity:
 *   Time:  O(1)
 *   Space: O(1)
 */

#include <stdio.h>

int main(void) {
    int a, b, c;

    printf("Enter the sides of triangle: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a + b > c && b + c > a && a + c > b) {
        printf("It is a valid triangle\n");
    } else {
        printf("It is not a valid triangle\n");
    }

    return 0;
}
