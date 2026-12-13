/*
 * Problem 13: Linear Search
 *
 * Question / Logic:
 *   Array er shuru theke sesh porjonto ekta ekta check kore key khuje
 *   0-based index print kora, na pele -1.
 *
 * Dry Run:
 *   Input: n = 5, arr = [10, 20, 30, 40, 50], key = 30
 *   i = 0: 10 != 30, i = 1: 20 != 30, i = 2: 30 == 30 -> index = 2, break
 *   Output: 2
 */

#include <stdio.h>

int main() {
    int n, key;
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    scanf("%d", &key);

    int index = -1;
    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            index = i;
            break;
        }
    }

    printf("%d", index);
    return 0;
}
