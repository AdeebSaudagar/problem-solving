/*
 * Problem: Count Even Digits
 * Topic: Loops (while loop + if filter)
 * Difficulty: Easy
 * Date: 2026-12-25
 *
 * Description:
 *   Take a positive integer n and count how many of its digits are even.
 *
 * Approach:
 *   While n > 0, extract digit = n % 10. If digit % 2 == 0, increment count.
 *   Always divide n = n / 10 outside the if block so odd digits are removed too.
 *
 * Complexity:
 *   Time:  O(log10 n)
 *   Space: O(1)
 */

#include <stdio.h>

int main(void) {
    int n, digit, count = 0;

    printf("Enter the number: ");
    scanf("%d", &n);

    while (n > 0) {
        digit = n % 10;
        if (digit % 2 == 0) {
            count = count + 1;
        }
        n = n / 10;
    }

    printf("The total number of even digits is: %d\n", count);

    return 0;
}
