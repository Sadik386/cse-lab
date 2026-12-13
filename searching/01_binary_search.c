/*
 * Problem 01: Binary Search
 *
 * Question / Logic:
 *   Ekta sorted array te key khuje 0-based index print korte hobe, na pele -1.
 *   Protibar majher element (mid) check kore half array baad dey.
 *
 * Dry Run:
 *   Input: n = 5, arr = [1, 2, 3, 4, 5], key = 4 (left = 0, right = 4, index = -1)
 *   Step 1: mid = (0+4)/2 = 2 -> arr[2] = 3 < 4 -> left = mid + 1 = 3
 *   Step 2: mid = (3+4)/2 = 3 -> arr[3] = 4 == 4 -> index = 3, break
 *   Output: 3 (ar key = 3 hole Step 1 ei arr[2] == 3 mile 2 print hoy)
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

   int index=-1, left=0,mid,right=n-1;
    while (left<=right)
    {
        mid=(left+right)/2;
        if (arr[mid]<key)
        {
            left=mid+1;

        }
        else if (arr[mid]==key)
        {
                index=mid;
                break;

        }
        
        else
        {
            right=mid-1;
        }
        
        
    }
    
   
 
    printf("%d", index);  
    return 0;
}
