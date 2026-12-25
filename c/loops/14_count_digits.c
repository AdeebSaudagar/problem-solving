/*
 * Problem: Count the Digits of a Number
 * Topic: Loops (while loop, integer division)
 * Difficulty: Easy
 * Date: 2026-12-25
 *
 * Description:
 *   Take a positive integer n and count how many digits it has.
 *
 * Approach:
 *   Repeatedly chop off the last digit using n = n / 10 while n > 0,
 *   incrementing count on each step.
 *   (Note: n = 0 prints 0 here; a do-while loop handles n = 0 as 1 digit.)
 *
 * Complexity:
 *   Time:  O(log10 n)
 *   Space: O(1)
 */

#include <stdio.h>

int main(void) {
    int n, count = 0;

    printf("Enter the number: ");
    scanf("%d", &n);

    while (n > 0) {
        n = n / 10;
        count = count + 1;
    }

    printf("The total digits are: %d\n", count);

    return 0;
}
