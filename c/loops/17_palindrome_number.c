/*
 * Problem: Palindrome Number Checker
 * Topic: Loops (while loop, reverse & compare)
 * Difficulty: Easy
 * Date: 2026-12-25
 *
 * Description:
 *   Take a positive integer n and check whether it reads the same
 *   forwards and backwards (e.g., 121 -> Palindrome).
 *
 * Approach:
 *   Save a copy of n in original before the loop modifies n.
 *   Reverse n using a while loop, then compare rev == original.
 *
 * Complexity:
 *   Time:  O(log10 n)
 *   Space: O(1)
 */

#include <stdio.h>

int main(void) {
    int n, original, digit, rev = 0;

    printf("Enter the number: ");
    scanf("%d", &n);

    original = n;
    while (n > 0) {
        digit = n % 10;
        rev = rev * 10 + digit;
        n = n / 10;
    }

    if (rev == original) {
        printf("The number is a palindrome\n");
    } else {
        printf("The number is not a palindrome\n");
    }

    return 0;
}
