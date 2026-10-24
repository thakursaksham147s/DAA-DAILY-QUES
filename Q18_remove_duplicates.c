/* Q18: Remove duplicates from a sorted array without extra space
   Time: O(n), Auxiliary space: O(1)
*/
#include <stdio.h>

int removeDuplicates(int arr[], int n) {
    if (n <= 0) return 0;
    int i = 0;
    for (int j = 1; j < n; j++) {
        if (arr[j] != arr[i]) {
            arr[++i] = arr[j];
        }
    }
    return i + 1; /* first k positions contain unique values */
}

int main(void) {
    int arr[] = {1, 1, 2, 3, 3, 3, 4};
    int n = sizeof(arr) / sizeof(arr[0]);
    int k = removeDuplicates(arr, n);
    printf("Unique elements: ");
    for (int i = 0; i < k; i++) printf("%d ", arr[i]);
    printf("\\nCount: %d\\n", k);
    return 0;
}
