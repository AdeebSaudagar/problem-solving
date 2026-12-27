/*
 * Problem: Valid Exam Marks Prompt (do-while)
 * Topic: Loops (do-while loop, input validation)
 * Difficulty: Easy
 * Date: 2026-12-27
 *
 * Description:
 *   Keep asking the user for exam marks using a do-while loop until they
 *   enter a valid mark between 0 and 100 (inclusive), then print Accepted: <marks>.
 *
 * Approach:
 *   Prompt and read marks inside a do-while loop so it runs at least once.
 *   If marks lie outside [0, 100] (marks < 0 || marks > 100), print an error
 *   and keep repeating. Print the accepted value once a valid mark is entered.
 *
 * Complexity:
 *   Time:  O(k)   (k = number of attempts)
 *   Space: O(1)
 */

#include <stdio.h>

int main(void) {
    int marks = -1;

    do {
        printf("Enter marks (0 to 100): ");
        scanf("%d", &marks);

        if (marks < 0 || marks > 100) {
            printf("Invalid marks, try again.\n");
        }
    } while (marks < 0 || marks > 100);

    printf("Accepted: %d\n", marks);

    return 0;
}
