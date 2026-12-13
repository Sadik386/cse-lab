/*
 * Problem 21: Selection Sort
 *
 * Question / Logic:
 *   Protibar unsorted part theke shobcheye choto element er index (minIndex)
 *   khuje arr[i] er sathe swap kore ascending sort kora.
 *
 * Dry Run:
 *   Input: n = 5, arr = [5, 3, 1, 4, 2]
 *   i = 0: min 1 (idx 2) -> swap arr[0], arr[2] -> [1, 3, 5, 4, 2]
 *   i = 1: min 2 (idx 4) -> swap arr[1], arr[4] -> [1, 2, 5, 4, 3]
 *   i = 2: min 3 (idx 4) -> swap arr[2], arr[4] -> [1, 2, 3, 4, 5]
 *   i = 3: min 4 (idx 3) -> same
 *   Output: 1 2 3 4 5
 */

#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < n - 1; i++) {
        
        for (int j = i + 1; j < n; j++) {
            if (arr[i] < arr[j]) {
                 int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
            }
        }
        
    }

    for (int i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i < n - 1) {
            printf(" ");
        }
    }
    return 0;
}
