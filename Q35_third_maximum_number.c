#include <stdio.h>
#include <limits.h>

/* Finds the third distinct maximum in one pass.
   If fewer than 3 distinct values exist, returns the maximum. */

int thirdMax(const int a[], int n) {
    long long first = LLONG_MIN;
    long long second = LLONG_MIN;
    long long third = LLONG_MIN;

    for (int i = 0; i < n; i++) {
        long long x = a[i];

        if (x == first || x == second || x == third)
            continue; /* Duplicate values count only once. */

        if (x > first) {
            third = second;
            second = first;
            first = x;
        } else if (x > second) {
            third = second;
            second = x;
        } else if (x > third) {
            third = x;
        }
    }

    return (third == LLONG_MIN) ? (int)first : (int)third;
}

int main(void) {
    int a[] = {2, 2, 3, 1};
    int n = (int)(sizeof(a) / sizeof(a[0]));

    printf("Third maximum (or maximum if fewer than 3 distinct): %d\n",
           thirdMax(a, n));
    return 0;
}

/* Time: O(n); extra space: O(1).
   This is better than O(n log n) sorting. Assumes n >= 1. */
