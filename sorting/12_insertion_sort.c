/*
 * Problem 12: Insertion Sort
 *
 * Question / Logic:
 *   Protita element (key = arr[i]) niye bam pasher sorted part e
 *   boro gula dane shoriye thik jaygay boshano.
 *
 * Dry Run:
 *   Input: n = 5, arr = [5, 3, 1, 4, 2]
 *   i = 1, key = 3: 5 > 3 shift -> [3, 5, 1, 4, 2]
 *   i = 2, key = 1: 5, 3 > 1 shift -> [1, 3, 5, 4, 2]
 *   i = 3, key = 4: 5 > 4 shift -> [1, 3, 4, 5, 2]
 *   i = 4, key = 2: 5, 4, 3 > 2 shift -> [1, 2, 3, 4, 5]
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

    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }

    for (int i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i < n - 1) {
            printf(" ");
        }
    }
    return 0;
}
