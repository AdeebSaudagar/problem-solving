/*
 * Problem: Running Sum Until 0 (do-while)
 * Topic: Loops (do-while loop, sentinel value)
 * Difficulty: Easy
 * Date: 2026-12-27
 *
 * Description:
 *   Keep asking the user for numbers using a do-while loop, add them to a
 *   running sum, stop when the user enters 0, and print the final total.
 *
 * Approach:
 *   Initialize sum = 0. Inside a do-while loop, read n and add it to sum
 *   (adding the sentinel 0 does not change sum). Repeat while n != 0,
 *   then print the total once after the loop ends.
 *
 * Complexity:
 *   Time:  O(k)   (k = number of inputs until 0)
 *   Space: O(1)
 */

#include <stdio.h>

int main(void) {
    int n, sum = 0;

    do {
        printf("Enter a number:");
        scanf("%d", &n);
        sum = sum + n;
    } while (n != 0);

    printf("The total sum of digit is: %d", sum);

    return 0;
}
