/*
 * Problem: Electricity Bill Calculator
 * Topic: Basics (else if ladder, tiered slab logic)
 * Difficulty: Easy
 * Date: 2026-12-24
 *
 * Description:
 *   Take electricity units consumed and calculate the total bill:
 *     - Below 0 units:   Invalid Unit
 *     - 0 to 100 units:  Rs. 5 / unit
 *     - 101 to 200:      Rs. 5 for first 100 + Rs. 7 for extra units
 *     - Above 200:       Rs. 5 for first 100 + Rs. 7 for next 100 + Rs. 10 for extra
 *
 * Approach:
 *   Validate negative units first, then compute the progressive slab
 *   charge using if / else if / else.
 *
 * Complexity:
 *   Time:  O(1)
 *   Space: O(1)
 */

#include <stdio.h>

int main(void) {
    int units, bill;

    printf("Enter the units consumed: ");
    scanf("%d", &units);

    if (units < 0) {
        printf("Invalid Unit\n");
    } else if (units <= 100) {
        bill = 5 * units;
        printf("Total Bill: Rs. %d\n", bill);
    } else if (101 <= units && units <= 200) {
        bill = 500 + ((units - 100) * 7);
        printf("Total Bill: Rs. %d\n", bill);
    } else {
        bill = 500 + 700 + ((units - 200) * 10);
        printf("Total Bill: Rs. %d\n", bill);
    }

    return 0;
}
