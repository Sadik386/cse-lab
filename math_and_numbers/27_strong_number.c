/*
 * Problem 27: Strong Number
 *
 * Question / Logic:
 *   Kono number er protita digit er factorial er jogfol original number er
 *   soman hole Strong Number, na hole Not Strong Number.
 *
 * Dry Run:
 *   Input: n = 145 (temp = 145, sum = 0)
 *   Step 1: digit = 145 % 10 = 5, 5! = 120, sum = 120, temp = 14
 *   Step 2: digit = 14 % 10 = 4, 4! = 24, sum = 144, temp = 1
 *   Step 3: digit = 1 % 10 = 1, 1! = 1, sum = 145, temp = 0
 *   sum == n (145 == 145) -> Output: Strong Number
 */

#include <stdio.h>

int factorial(int n) {
    int fact = 1;
    for (int i = 1; i <= n; i++) {
        fact = fact * i;
    }
    return fact;
}

int main() {
    int n;
    scanf("%d", &n);

    int temp = n, sum = 0;
    while (temp > 0) {
        int digit = temp % 10;
        sum = sum + factorial(digit);
        temp = temp / 10;
    }

    if (sum == n) {
        printf("Strong Number");
    } else {
        printf("Not Strong Number");
    }
    return 0;
}
