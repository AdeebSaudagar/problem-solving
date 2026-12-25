/*
 * Problem: Leap Year Checker
 * Topic: Basics (%, !=, &&, ||)
 * Difficulty: Easy
 * Date: 2026-12-24
 *
 * Description:
 *   Take a year and print whether it is a leap year or not.
 *
 * Approach:
 *   A year is a leap year if it is divisible by 4 and not divisible by 100,
 *   or if it is divisible by 400.
 *
 * Complexity:
 *   Time:  O(1)
 *   Space: O(1)
 */

#include <stdio.h>

int main(void) {
    int year;

    printf("Enter the year: ");
    scanf("%d", &year);

    if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0) {
        printf("Year is leap year\n");
    } else {
        printf("Year is not leap year\n");
    }

    return 0;
}
