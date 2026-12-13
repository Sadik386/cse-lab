/*
 * Problem 08: Factorial (Recursion)
 *
 * Question / Logic:
 *   Recursion diye n! (n * (n-1) * ... * 1) ber kora.
 *   Base case n == 0 || n == 1 hole 1 return.
 *
 * Dry Run:
 *   Input: n = 5
 *   Calls: fact(5) = 5 * fact(4) -> 4 * fact(3) -> 3 * fact(2) -> 2 * fact(1)
 *   Base case fact(1) = 1, return back: 2*1=2 -> 3*2=6 -> 4*6=24 -> 5*24=120
 *   Output: 120
 */

#include <stdio.h>

long long fact(int n) {
    if (n == 0 || n == 1) {
        return 1;
    }
    return n * fact(n - 1);
}

int main() {
    int n;
    scanf("%d", &n);
    printf("%lld", fact(n));
    return 0;
}
