#include <stdio.h>
#include <stdlib.h>

/* Sort, then use two pointers. Prints each unique triplet whose sum is zero. */

int compareInts(const void *p1, const void *p2) {
    int x = *(const int *)p1;
    int y = *(const int *)p2;
    return (x > y) - (x < y); /* Avoid subtraction overflow. */
}

void threeSum(int a[], int n) {
    qsort(a, n, sizeof(int), compareInts);
    int found = 0;

    for (int i = 0; i < n - 2; i++) {
        if (i > 0 && a[i] == a[i - 1])
            continue;

        int left = i + 1, right = n - 1;
        while (left < right) {
            long long sum = (long long)a[i] + a[left] + a[right];

            if (sum < 0) {
                left++;
            } else if (sum > 0) {
                right--;
            } else {
                printf("%d %d %d\n", a[i], a[left], a[right]);
                found = 1;
                left++;
                right--;

                while (left < right && a[left] == a[left - 1])
                    left++;
                while (left < right && a[right] == a[right + 1])
                    right--;
            }
        }
    }

    if (!found)
        printf("No triplets found.\n");
}

int main(void) {
    int a[] = {2, 0, 3, -2, -1, 0, 1};
    int n = (int)(sizeof(a) / sizeof(a[0]));

    printf("Unique triplets with sum 0:\n");
    threeSum(a, n);
    return 0;
}

/* Time: O(n^2) after O(n log n) sorting.
   Extra space: O(1) auxiliary for the two-pointer scan, excluding qsort's
   implementation-dependent stack usage. The array is sorted in place. */
