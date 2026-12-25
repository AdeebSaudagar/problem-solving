/*
 * Problem: Day of the Week
 * Topic: Basics (switch / case / break / default)
 * Difficulty: Easy
 * Date: 2026-12-25
 *
 * Description:
 *   Take a number from 1 to 7 and print the matching day of the week
 *   using a switch statement, or Invalid number for any other input.
 *
 * Approach:
 *   Match the single integer variable day against exact case values 1-7,
 *   using break after each case and default for invalid inputs.
 *
 * Complexity:
 *   Time:  O(1)
 *   Space: O(1)
 */

#include <stdio.h>

int main(void) {
    int day;

    printf("Enter the number (1-7): ");
    scanf("%d", &day);

    switch (day) {
        case 1:
            printf("Monday\n");
            break;
        case 2:
            printf("Tuesday\n");
            break;
        case 3:
            printf("Wednesday\n");
            break;
        case 4:
            printf("Thursday\n");
            break;
        case 5:
            printf("Friday\n");
            break;
        case 6:
            printf("Saturday\n");
            break;
        case 7:
            printf("Sunday\n");
            break;
        default:
            printf("Invalid number\n");
    }

    return 0;
}
