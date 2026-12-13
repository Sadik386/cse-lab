/*
 * Problem 14: Merge and Print Descending Array
 *
 * Question / Logic:
 *   2 ta array merge kore ekta array banano, tarpor bubble sort diye
 *   descending (boro theke choto) sajano.
 *
 * Dry Run:
 *   Input: arr1 = [1, 3, 5], arr2 = [2, 4]
 *   Merge: merged = [1, 3, 5, 2, 4]
 *   Descending sort (merged[j] < merged[j+1] hole swap):
 *   Pass 1: [3, 5, 2, 4, 1], Pass 2: [5, 3, 4, 2, 1], Pass 3: [5, 4, 3, 2, 1]
 *   Output: 5 4 3 2 1
 */

#include <stdio.h>

int main() {
    int n, m;
    scanf("%d", &n);
    int arr1[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr1[i]);
    }
    scanf("%d", &m);
    int arr2[m];
    for (int i = 0; i < m; i++) {
        scanf("%d", &arr2[i]);
    }

    int merged[n + m];
    for (int i = 0; i < n; i++) {
        merged[i] = arr1[i];
    }
    for (int i = 0; i < m; i++) {
        merged[n + i] = arr2[i];
    }

    int total = n + m;
    for (int i = 0; i < total - 1; i++) {
        for (int j = 0; j < total - 1 - i; j++) {
            if (merged[j] < merged[j + 1]) {
                int temp = merged[j];
                merged[j] = merged[j + 1];
                merged[j + 1] = temp;
            }
        }
    }

    for (int i = 0; i < total; i++) {
        printf("%d", merged[i]);
        if (i < total - 1) {
            printf(" ");
        }
    }
    return 0;
}
