/*
 * Problem 11: Insert in Sorted Array
 *
 * Question / Logic:
 *   Sorted array te notun value emon jaygay insert kora jate array sorted thake.
 *
 * Dry Run:
 *   Input: n = 5, arr = [1, 2, 4, 5, 6], value = 3
 *   Position khuje: 3 < 1 (F), 3 < 2 (F), 3 < 4 (T) -> position = 2, break
 *   Dane shift (i = 5..3): arr[5]=6, arr[4]=5, arr[3]=4
 *   arr[2] = 3, n = 6 -> Output: 1 2 3 4 5 6
 */

#include <stdio.h>

int main() {
    int n, value;
    scanf("%d", &n);
    int arr[n + 1];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    scanf("%d", &value);

    int position = n;
    for (int i = 0; i < n; i++) {
        if (value < arr[i]) {
            position = i;
            break;
        }
    }

    for (int i = n; i > position; i--) {
        arr[i] = arr[i - 1];
    }
    arr[position] = value;
    n++;

    for (int i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i < n - 1) {
            printf(" ");
        }
    }
    return 0;
}
