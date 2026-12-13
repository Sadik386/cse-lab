/*
 * Problem 16: Pascal's Triangle
 *
 * Question / Logic:
 *   rows shongkhok row er Pascal's Triangle print kora. Protita row
 *   value = 1 diye shuru, porer value = value * (i - j) / (j + 1).
 *
 * Dry Run:
 *   Input: rows = 4
 *   i = 0: 1
 *   i = 1: 1, 1*(1-0)/1 = 1 -> 1 1
 *   i = 2: 1, 1*2/1 = 2, 2*1/2 = 1 -> 1 2 1
 *   i = 3: 1, 1*3/1 = 3, 3*2/2 = 3, 3*1/3 = 1 -> 1 3 3 1
 */

#include <stdio.h>

int main() {
    int rows;
    scanf("%d", &rows);

    for (int i = 0; i < rows; i++) {
        long long value = 1;
        for (int j = 0; j <= i; j++) {
            printf("%lld", value);
            if (j < i) {
                printf(" ");
            }
            value = value * (i - j) / (j + 1);
        }
        if (i < rows - 1) {
            printf("\n");
        }
    }
    return 0;
}
