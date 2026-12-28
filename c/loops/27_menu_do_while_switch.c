/*
 * Problem: 3-Option Menu (do-while + switch)
 * Topic: Loops (do-while + switch)
 * Difficulty: Easy
 * Date: 2026-12-28
 *
 * Description:
 *   Keep showing a 3-option menu (1. Say Hello, 2. Say Good Morning, 3. Exit)
 *   using do-while and switch until the user chooses 3 to exit.
 *
 * Approach:
 *   Display the menu and read choice n inside a do-while loop so it always
 *   appears at least once. Use switch(n) with break after each case and a
 *   default branch for invalid inputs. Repeat while n != 3, then print Bye!
 *
 * Complexity:
 *   Time:  O(k)   (k = number of menu selections)
 *   Space: O(1)
 */

#include <stdio.h>

int main(void) {
    int n;

    do {
        printf("\n1. Say Hello\n2. Say Good Morning\n3. Exit\n");
        printf("Enter the number: ");
        scanf("%d", &n);

        switch (n) {
            case 1:
                printf("Hello!\n");
                break;

            case 2:
                printf("Good morning\n");
                break;

            case 3:
                printf("Exit\n");
                break;

            default:
                printf("Invalid number ....\n");
        }
    } while (n != 3);

    printf("Bye!\n");

    return 0;
}
