/*
 * Problem: Factorial (Using Function)
 * Topic: Functions (for loop, unsigned long long, input validation)
 * Difficulty: Easy
 * Date: 2027-01-02
 *
 * Description:
 *   Compute n! using a function with a for loop (supports 0 to 20 safely
 *   using unsigned long long).
 *
 * Approach:
 *   Define unsigned long long factorial(int n) that starts result = 1 and
 *   multiplies by i from 2 to n. Validate scanf() input and range [0, 20]
 *   in main() before calling factorial(n).
 *
 * Complexity:
 *   Time:  O(n)
 *   Space: O(1)
 */

#include <stdio.h>

unsigned long long factorial(int n) {
    unsigned long long result = 1;

    for (int i = 2; i <= n; i++) {
        result = result * i;
    }

    return result;
}

int main() {
    int n;

    printf("Enter a non-negative integer: ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 20) {
        printf("Please enter a whole number from 0 to 20.\n");
        return 1;
    }

    printf("%d! = %llu\n", n, factorial(n));

    return 0;
}
