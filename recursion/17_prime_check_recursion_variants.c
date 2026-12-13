/*
 * Problem 17: Prime Check (Recursion)
 *
 * Question / Logic:
 *   Recursion diye check kora n prime kina - divisor = 2 theke
 *   divisor * divisor > n porjonto bhag jay kina dekhe (n < 2 hole Not Prime).
 *
 * Dry Run:
 *   Input: n = 17
 *   isPrime(17, 2): 4 <= 17, 17 % 2 != 0 -> isPrime(17, 3)
 *   isPrime(17, 3): 9 <= 17, 17 % 3 != 0 -> isPrime(17, 4)
 *   isPrime(17, 4): 16 <= 17, 17 % 4 != 0 -> isPrime(17, 5)
 *   isPrime(17, 5): 25 > 17 -> returns 1 -> Output: Prime
 */

#include <stdio.h>

int isPrime(int n, int divisor) {
    if (n < 2) {
        return 0;
    }
    if (divisor * divisor > n) {
        return 1;
    }
    if (n % divisor == 0) {
        return 0;
    }
    return isPrime(n, divisor + 1);
}

int main() {
    int n;
    scanf("%d", &n);

    if (isPrime(n, 2)) {
        printf("Prime");
    } else {
        printf("Not Prime");
    }
    return 0;
}
