/*
 * Problem 19: Print Unique Element
 *
 * Question / Logic:
 *   Array er je element gula shudhu ekbar (frequency = 1) ache segula print kora.
 *
 * Dry Run:
 *   Input: n = 6, arr = [1, 2, 2, 3, 4, 4]
 *   i = 0 (1): count = 1 -> print 1
 *   i = 1, 2 (2): count = 2 -> skip
 *   i = 3 (3): count = 1 -> print 3
 *   i = 4, 5 (4): count = 2 -> skip
 *   Output: 1 3
 */

#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int first = 1;
    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }
        if (count == 1) {
            if (!first) {
                printf(" ");
            }
            printf("%d", arr[i]);
            first = 0;
        }
    }
    return 0;
}
