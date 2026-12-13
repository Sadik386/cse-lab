/*
 * Problem 07: Delete Element From Array
 *
 * Question / Logic:
 *   1-based position er element delete kora. Porer element gula
 *   1 ghor bame (left) shift kore n-- kore.
 *
 * Dry Run:
 *   Input: n = 5, arr = [1, 2, 3, 4, 5], position = 3 (index position - 1 = 2)
 *   i = 2: arr[2] = arr[3] = 4 -> [1, 2, 4, 4, 5]
 *   i = 3: arr[3] = arr[4] = 5 -> [1, 2, 4, 5, 5]
 *   n-- -> n = 4, prothom 4 ta print -> Output: 1 2 4 5
 */

#include <stdio.h>

int main() {
    int n, position;
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    scanf("%d", &position);

   for (int i = position-1; i < n; i++)
   {
       arr[i]=arr[i+1];
   }
   
    for (int i = 0; i < n-1; i++) {
        printf("%d", arr[i]);
        if (i < n - 1) {
            printf(" ");
        }
    }
    return 0;
}
