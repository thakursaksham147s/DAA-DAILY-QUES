#include <stdio.h>

/* O(n) time and O(1) extra space.
   Place each value x in index x-1 when 1 <= x <= n.
   The first index i where a[i] != i+1 gives the missing positive i+1. */

int firstMissingPositive(int a[], int n) {
    for (int i = 0; i < n; i++) {
        while (a[i] >= 1 && a[i] <= n && a[a[i] - 1] != a[i]) {
            int correctIndex = a[i] - 1;
            int temp = a[i];
            a[i] = a[correctIndex];
            a[correctIndex] = temp;
        }
    }

    for (int i = 0; i < n; i++) {
        if (a[i] != i + 1)
            return i + 1;
    }
    return n + 1;
}

int main(void) {
    int a[] = {3, 4, -1, 1};
    int n = (int)(sizeof(a) / sizeof(a[0]));

    printf("First missing positive: %d\n", firstMissingPositive(a, n));
    return 0;
}

/* Time: O(n) overall; extra space: O(1).
   The input array is rearranged. */
