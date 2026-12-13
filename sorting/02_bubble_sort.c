/*
 * Problem 02: Bubble Sort
 *
 * Question / Logic:
 *   Poshapashi 2 ta element (arr[j], arr[j+1]) compare kore boro ta ke
 *   dane (right) swap kore ascending order e sort kora.
 *
 * Dry Run:
 *   Input: n = 5, arr = [5, 3, 1, 4, 2]
 *   i = 0: (5,3)->[3,5,1,4,2], (5,1)->[3,1,5,4,2], (5,4)->[3,1,4,5,2], (5,2)->[3,1,4,2,5] (5 fixed)
 *   i = 1: (3,1)->[1,3,4,2,5], (3,4) no swap, (4,2)->[1,3,2,4,5] (4 fixed)
 *   i = 2: (1,3) no swap, (3,2)->[1,2,3,4,5] (3 fixed)
 *   i = 3, 4: kono swap nei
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

for (int i = 0; i < n; i++)
{
    for (int j = 0; j < n-i-1; j++)
    {
        if (arr[j]>arr[j+1])
        {
            int tmp=arr[j];
            arr[j]=arr[j+1];
            arr[j+1]=tmp;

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
