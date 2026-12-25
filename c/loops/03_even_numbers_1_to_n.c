/*
 * Problem: Even Numbers from 1 to n
 * Topic: Loops (for loop + if filter)
 * Difficulty: Easy
 * Date: 2026-12-25
 *
 * Description:
 *   Take an integer n and print only the even numbers from 1 to n.
 *
 * Approach:
 *   Loop i from 1 to n and check if i % 2 == 0. If true, print i.
 *
 * Complexity:
 *   Time:  O(n)
 *   Space: O(1)
 */

#include <stdio.h>

int main(void) {
    int n, i;

    printf("Enter the number: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        if (i % 2 == 0) {
            printf("%d\n", i);
        }
    }

    return 0;
}
