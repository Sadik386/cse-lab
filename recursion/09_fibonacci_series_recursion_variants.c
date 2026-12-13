/*
 * Problem 09: Fibonacci Series (Recursion)
 *
 * Question / Logic:
 *   Recursion diye prothom n ta Fibonacci number print kora
 *   (fib(0)=0, fib(1)=1, fib(n)=fib(n-1)+fib(n-2)).
 *
 * Dry Run:
 *   Input: n = 7 (i = 0..6)
 *   fib(0)=0, fib(1)=1, fib(2)=1+0=1, fib(3)=1+1=2, fib(4)=2+1=3, fib(5)=3+2=5, fib(6)=5+3=8
 *   Output: 0 1 1 2 3 5 8
 */

#include <stdio.h>

int fib(int n) {
    if (n == 0) {
        return 0;
    }
    if (n == 1) {
        return 1;
    }
    return fib(n - 1) + fib(n - 2);
}

int main() {
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("%d", fib(i));
        if (i < n - 1) {
            printf(" ");
        }
    }
    return 0;
}
