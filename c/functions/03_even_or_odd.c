/*
 * Problem: Even or Odd (Using Function)
 * Topic: Functions (parameters, return value, if / else)
 * Difficulty: Easy
 * Date: 2027-01-02
 *
 * Description:
 *   Check whether an integer is even or odd using a separate function
 *   that returns 1 for even and 0 for odd.
 *
 * Approach:
 *   Define int iseven(int a) that checks a % 2 == 0 and returns 1 or 0.
 *   Call iseven(x) from main() and print whether x is even or odd.
 *
 * Complexity:
 *   Time:  O(1)
 *   Space: O(1)
 */

#include <stdio.h>

int iseven(int a) {
    if (a % 2 == 0) {
        return 1;
    } else {
        return 0;
    }
}

int main() {
    int x, check;

    printf("Enter the number: ");
    scanf("%d", &x);

    check = iseven(x);

    if (check == 1) {
        printf("The number is even\n");
    } else {
        printf("The number is odd\n");
    }

    return 0;
}
