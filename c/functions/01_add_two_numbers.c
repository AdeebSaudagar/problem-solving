/*
 * Problem: Sum of Two Numbers (Using Function)
 * Topic: Functions (parameters & return value)
 * Difficulty: Easy
 * Date: 2026-12-31
 *
 * Description:
 *   Take two integers and return their sum using a separate function.
 *
 * Approach:
 *   Define int add(int a, int b) that returns a + b. Read x and y in main(),
 *   call add(x, y), store the result in sum, and print it.
 *
 * Complexity:
 *   Time:  O(1)
 *   Space: O(1)
 */

#include <stdio.h>

int add(int a, int b) {
    return a + b;
}

int main() {
    int x, y, sum;

    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    sum = add(x, y);
    printf("Sum is: %d\n", sum);

    return 0;
}
