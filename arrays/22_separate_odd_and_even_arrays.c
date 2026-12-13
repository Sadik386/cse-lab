/*
 * Problem 22: Separate Odd and Even Arrays
 *
 * Question / Logic:
 *   Array er bijor (% 2 != 0) ar jor (% 2 == 0) number alada line e print kora.
 *
 * Dry Run:
 *   Input: n = 6, arr = [1, 2, 3, 4, 5, 6]
 *   1st loop (% 2 != 0): 1, 3, 5 -> Odd: 1 3 5
 *   2nd loop (% 2 == 0): 2, 4, 6 -> Even: 2 4 6
 */

#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Odd:");
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 != 0) {
            printf(" %d", arr[i]);
        }
    }
    printf("\nEven:");
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            printf(" %d", arr[i]);
        }
    }
    return 0;
}
