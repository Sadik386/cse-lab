/*
 * Problem 05: Count Duplicate Element
 *
 * Question / Logic:
 *   Array te koita extra duplicate element ache ta count kora
 *   (kono element ageo eshe thakle duplicates++).
 *
 * Dry Run:
 *   Input: n = 6, arr = [1, 2, 2, 3, 3, 3]
 *   i = 0 (1): age kichu nei -> duplicates = 0
 *   i = 1 (2): age [1], match nei -> duplicates = 0
 *   i = 2 (2): j = 1 e arr[1] == 2 match -> duplicates = 1, break
 *   i = 3 (3): age [1,2,2], match nei -> duplicates = 1
 *   i = 4 (3): j = 3 e match -> duplicates = 2, break
 *   i = 5 (3): j = 3 e match -> duplicates = 3, break
 *   Output: 3
 */

#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int duplicates = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < i; j++) {
            if (arr[i] == arr[j]) {
                duplicates++;
                break;
            }
        }
    }

    printf("%d", duplicates);
    return 0;
}
