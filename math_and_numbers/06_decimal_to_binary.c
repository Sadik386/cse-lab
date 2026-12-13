/*
 * Problem 06: Decimal to Binary
 *
 * Question / Logic:
 *   Decimal number ke 2 diye bhag kore remainder gula array te rekhe
 *   ulto dik theke print kore binary ber kora (0 hole direct 0).
 *
 * Dry Run:
 *   Input: n = 13
 *   13 % 2 = 1, n = 6 -> binary[0] = 1
 *   6 % 2 = 0, n = 3 -> binary[1] = 0
 *   3 % 2 = 1, n = 1 -> binary[2] = 1
 *   1 % 2 = 1, n = 0 -> binary[3] = 1
 *   Ulto print (j = 3 to 0) -> Output: 1101
 */

#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    if (n == 0) {
        printf("0");
        return 0;
    }

    int binary[32], i = 0;
    while (n > 0) {
        binary[i] = n % 2;
        n = n / 2;
        i++;
    }

    for (int j = i - 1; j >= 0; j--) {
        printf("%d", binary[j]);
    }
    return 0;
}
