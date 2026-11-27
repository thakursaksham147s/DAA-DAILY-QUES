#include <stdio.h>

/* Find any peak element in O(log n) time using binary search.
   A peak is strictly greater than its existing neighbors.
   Treat the elements outside the array as negative infinity. */

int findPeakElement(const int a[], int n) {
    int low = 0, high = n - 1;

    while (low < high) {
        int mid = low + (high - low) / 2;

        if (a[mid] < a[mid + 1])
            low = mid + 1;   // A peak must exist on the right.
        else
            high = mid;      // A peak is at mid or on the left.
    }
    return low;
}

int main(void) {
    int a[] = {1, 2, 3, 1};
    int n = (int)(sizeof(a) / sizeof(a[0]));
    int index = findPeakElement(a, n);

    printf("Peak index: %d\nPeak value: %d\n", index, a[index]);
    return 0;
}
