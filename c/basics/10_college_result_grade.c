/*
 * Problem: College Result & Grade Calculator
 * Topic: Basics (Nested if / else if, &&, ||)
 * Difficulty: Easy
 * Date: 2026-12-25
 *
 * Description:
 *   Take marks of 3 subjects, validate them (0-100), check pass/fail
 *   (at least 35 in every subject), and print the average and grade if passed.
 *
 * Approach:
 *   1. Reject out-of-range marks using ||.
 *   2. Check if all 3 subjects are >= 35 using &&.
 *   3. Inside the pass block, calculate total/average and assign grade
 *      using nested if / else if / else.
 *
 * Complexity:
 *   Time:  O(1)
 *   Space: O(1)
 */

#include <stdio.h>

int main(void) {
    int sub1, sub2, sub3, total, average;

    printf("Enter the marks of 3 subjects: ");
    scanf("%d %d %d", &sub1, &sub2, &sub3);

    if (sub1 < 0 || sub1 > 100 || sub2 < 0 || sub2 > 100 || sub3 < 0 || sub3 > 100) {
        printf("Invalid marks\n");
    } else if (sub1 >= 35 && sub2 >= 35 && sub3 >= 35) {
        total = sub1 + sub2 + sub3;
        average = total / 3;

        printf("Total marks: %d\n", total);
        printf("Average: %d\n", average);

        if (average >= 75) {
            printf("Student passed with Distinction\n");
        } else if (average >= 60 && average <= 74) {
            printf("Student passed with First Class\n");
        } else if (average >= 50 && average <= 59) {
            printf("Student passed with Second Class\n");
        } else {
            printf("Student passed\n");
        }
    } else {
        printf("The student failed\n");
    }

    return 0;
}
