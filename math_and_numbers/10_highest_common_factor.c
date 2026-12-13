/*
 * Problem 10: Highest Common Factor (HCF / GCD)
 *
 * Question / Logic:
 *   Euclidean algorithm diye 2 ta number er HCF/GCD (Goshagu) ber kora
 *   (while (b != 0) -> a, b = b, a % b).
 *
 * Dry Run:
 *   Input: a = 12, b = 18
 *   Step 1: b = 12 % 18 = 12, a = 18
 *   Step 2: b = 18 % 12 = 6, a = 12
 *   Step 3: b = 12 % 6 = 0, a = 6 -> b == 0 loop sesh
 *   Output: 6
 */

#include <stdio.h>

int main() {
    int a, b;
    scanf("%d %d", &a, &b);

    while (b > 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }

    printf("%d", a);
    return 0;
}
