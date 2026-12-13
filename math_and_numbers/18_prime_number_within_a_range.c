/*
 * Problem 18: Prime Numbers Within a Range
 *
 * Question / Logic:
 *   a theke b er moddhe joto prime number ache sob print kora.
 *
 * Dry Run:
 *   Input: a = 10, b = 20
 *   10 (X), 11 (Prime), 12 (X), 13 (Prime), 14..16 (X), 17 (Prime), 18 (X), 19 (Prime), 20 (X)
 *   Output: 11 13 17 19 (ar 10 30 er output: 11 13 17 19 23 29)
 */

#include <stdio.h>

int isPrime(int n) {
    if (n < 2) {
        return 0;
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}

int main() {
    int a, b;
    scanf("%d %d", &a, &b);

    int first = 1;
    for (int i = a; i <= b; i++) {
        if (isPrime(i)) {
            if (!first) {
                printf(" ");
            }
            printf("%d", i);
            first = 0;
        }
    }
    return 0;
}
