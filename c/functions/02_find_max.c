/*
 * Problem: Maximum of Two Numbers (Using Function)
 * Topic: Functions (parameters, return value, if / else)
 * Difficulty: Easy
 * Date: 2026-12-31
 *
 * Description:
 *   Find the maximum of two integers using a separate function.
 *
 * Approach:
 *   Define int findMax(int a, int b) that returns a if a >= b, otherwise b.
 *   Read x and y in main(), call findMax(x, y), and print the result.
 *
 * Complexity:
 *   Time:  O(1)
 *   Space: O(1)
 */

#include <stdio.h>

int findMax(int a, int b) {
    if (a >= b) {
        return a;
    } else {
        return b;
    }
}

int main() {
    int x, y, max;

    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    max = findMax(x, y);
    printf("Maximum is: %d\n", max);

    return 0;
}
