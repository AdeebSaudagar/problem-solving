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
 *   Define int findmax(int a, int b) that returns a if a > b, otherwise b.
 *   Read x and y in main(), call findmax(x, y), and print the result.
 *
 * Complexity:
 *   Time:  O(1)
 *   Space: O(1)
 */

#include <stdio.h>

int findmax(int a, int b) {
    if (a > b) {
        return a;
    } else {
        return b;
    }
}

int main() {
    int x, y, larger;

    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    larger = findmax(x, y);
    printf("This is greater no: %d\n", larger);

    return 0;
}
