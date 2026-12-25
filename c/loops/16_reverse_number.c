/*
 * Problem: Reverse a Number
 * Topic: Loops (while loop, digit extraction & rebuilding)
 * Difficulty: Easy
 * Date: 2026-12-25
 *
 * Description:
 *   Take a positive integer n and print its reverse.
 *
 * Approach:
 *   Initialize rev = 0. While n > 0, grab the last digit (n % 10),
 *   shift rev left (rev * 10 + digit), and chop n (n / 10).
 *
 * Complexity:
 *   Time:  O(log10 n)
 *   Space: O(1)
 */

#include <stdio.h>

int main(void) {
    int n, digit, rev = 0;

    printf("Enter the number: ");
    scanf("%d", &n);

    while (n > 0) {
        digit = n % 10;
        rev = rev * 10 + digit;
        n = n / 10;
    }

    printf("The reverse of the number is: %d\n", rev);

    return 0;
}
