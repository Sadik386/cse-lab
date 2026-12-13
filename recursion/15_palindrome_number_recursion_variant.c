/*
 * Problem 15: Palindrome Number (Recursion)
 *
 * Question / Logic:
 *   Recursion diye number reverse kore original n er sathe match kora -
 *   soman hole Palindrome, na hole Not Palindrome.
 *
 * Dry Run:
 *   Input: n = 121
 *   reverseNumber(121, 0) -> reverseNumber(12, 0*10+1=1)
 *     -> reverseNumber(1, 1*10+2=12) -> reverseNumber(0, 12*10+1=121) -> returns 121
 *   121 == 121 -> Output: Palindrome
 */

#include <stdio.h>

int reverseNumber(int n, int rev) {
    if (n == 0) {
        return rev;
    }
    return reverseNumber(n / 10, rev * 10 + n % 10);
}

int main() {
    int n;
    scanf("%d", &n);

    if (reverseNumber(n, 0) == n) {
        printf("Palindrome");
    } else {
        printf("Not Palindrome");
    }
    return 0;
}
