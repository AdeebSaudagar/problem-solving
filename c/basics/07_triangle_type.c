/*
 * Problem: Triangle Type Classifier
 * Topic: Basics (Nested if / else if / else)
 * Difficulty: Easy
 * Date: 2026-12-24
 *
 * Description:
 *   Take three sides of a triangle, check if it is valid, and if valid,
 *   classify it as Equilateral, Isosceles, or Scalene.
 *
 * Approach:
 *   First validate the triangle inequality. Inside the valid block,
 *   check Equilateral (all 3 equal) before Isosceles (any 2 equal);
 *   the remaining case via else is Scalene.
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

        if (a == b && b == c) {
            printf("It is an equilateral triangle\n");
        } else if (a == b || b == c || c == a) {
            printf("It is an isosceles triangle\n");
        } else {
            printf("It is a scalene triangle\n");
        }
    } else {
        printf("It is an invalid triangle\n");
    }

    return 0;
}
