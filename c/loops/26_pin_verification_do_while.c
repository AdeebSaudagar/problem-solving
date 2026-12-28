/*
 * Problem: PIN Verification (do-while)
 * Topic: Loops (do-while loop, authentication)
 * Difficulty: Easy
 * Date: 2026-12-28
 *
 * Description:
 *   Keep asking the user for a PIN using a do-while loop until they enter
 *   the correct PIN 1234, then print Access Granted.
 *
 * Approach:
 *   Store the target PIN (1234) in pin. Prompt and read n inside a do-while
 *   loop so the prompt runs at least once. Repeat while n != pin, then print
 *   Access Granted after the loop ends.
 *
 * Complexity:
 *   Time:  O(k)   (k = number of attempts)
 *   Space: O(1)
 */

#include <stdio.h>

int main(void) {
    int n, pin;
    pin = 1234;

    do {
        printf("Enter the pin: ");
        scanf("%d", &n);
    } while (n != pin);

    printf("Access Granted\n");

    return 0;
}
