/*
 * Problem 23: Sort Array Ascending
 *
 * Question / Logic:
 *   Protita arr[i] ke porer sob arr[j] er sathe compare kore arr[i] > arr[j]
 *   hole swap kore ascending order e sort kora.
 *
 * Dry Run:
 *   Input: n = 5, arr = [5, 3, 1, 4, 2]
 *   i = 0: 5>3->[3,5,1,4,2], 3>1->[1,5,3,4,2] (1 fixed)
 *   i = 1: 5>3->[1,3,5,4,2], 3>2->[1,2,5,4,3] (2 fixed)
 *   i = 2: 5>4->[1,2,4,5,3], 4>3->[1,2,3,5,4] (3 fixed)
 *   i = 3: 5>4->[1,2,3,4,5]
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
            if (arr[i] > arr[j]) {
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
