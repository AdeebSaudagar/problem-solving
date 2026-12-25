/*
 * Problem: Exam Marks Validator
 * Topic: Basics (Logical OR ||, range checking)
 * Difficulty: Easy
 * Date: 2026-12-24
 *
 * Description:
 *   Take a student's exam marks (integer) and print whether the marks
 *   are Invalid or Valid (valid range is 0 to 100 inclusive).
 *
 * Approach:
 *   Check if marks lie outside the valid range using || (a < 0 || a > 100).
 *   If true, marks are invalid; otherwise valid.
 *
 * Complexity:
 *   Time:  O(1)
 *   Space: O(1)
 */

#include <stdio.h>

int main(void) {
    int marks;

    printf("Enter student mark: ");
    scanf("%d", &marks);

    if (marks < 0 || marks > 100) {
        printf("Mark is Invalid\n");
    } else {
        printf("Mark is valid\n");
    }

    return 0;
}
