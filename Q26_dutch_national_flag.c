#include <stdio.h>

/* Sort an array containing only 0, 1 and 2 in one traversal.
   low: next position for 0; mid: current element; high: next position for 2. */

void sort012(int a[], int n) {
    int low = 0, mid = 0, high = n - 1;

    while (mid <= high) {
        if (a[mid] == 0) {
            int temp = a[low];
            a[low] = a[mid];
            a[mid] = temp;
            low++;
            mid++;
        } else if (a[mid] == 1) {
            mid++;
        } else if (a[mid] == 2) {
            int temp = a[mid];
            a[mid] = a[high];
            a[high] = temp;
            high--;
            /* Do not increment mid: the swapped-in value is unprocessed. */
        } else {
            printf("Invalid value %d: array must contain only 0, 1, 2.\n", a[mid]);
            return;
        }
    }
}

int main(void) {
    int a[] = {2, 0, 2, 1, 1, 0};
    int n = (int)(sizeof(a) / sizeof(a[0]));

    sort012(a, n);
    printf("Sorted array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");
    return 0;
}

/* Time: O(n); extra space: O(1).
   Applications/case studies:
   1. Sort three categories, e.g. low/medium/high priority.
   2. Group three types of objects, e.g. red/white/blue balls.
   3. Partition data into three classes, e.g. values below/equal/above a pivot. */
