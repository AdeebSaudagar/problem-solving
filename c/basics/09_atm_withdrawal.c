/*
 * Problem: ATM Withdrawal Validator
 * Topic: Basics (Ordered validation, %, !=)
 * Difficulty: Easy
 * Date: 2026-12-24
 *
 * Description:
 *   Take an account balance and a withdrawal amount, validate the rules,
 *   and print either an error message or the remaining balance.
 *
 * Approach:
 *   Check rules in order:
 *     1. Withdrawal amount <= 0 -> Invalid amount
 *     2. Amount not a multiple of 100 -> error
 *     3. Amount > balance -> Insufficient balance
 *     4. Otherwise subtract and print remaining balance
 *
 * Complexity:
 *   Time:  O(1)
 *   Space: O(1)
 */

#include <stdio.h>

int main(void) {
    int balance, amount, remaining;

    printf("Enter account balance: ");
    scanf("%d", &balance);
    printf("Enter withdrawal amount: ");
    scanf("%d", &amount);

    if (amount <= 0) {
        printf("Invalid amount\n");
    } else if (amount % 100 != 0) {
        printf("Amount must be a multiple of 100\n");
    } else if (amount > balance) {
        printf("Insufficient balance\n");
    } else {
        remaining = balance - amount;
        printf("Withdrawal Successful\n");
        printf("The remaining amount is: %d\n", remaining);
    }

    return 0;
}
