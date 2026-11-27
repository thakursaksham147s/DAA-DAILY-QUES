#include <stdio.h>

/* Move n disks from source to destination using auxiliary.
   Rule: only one disk at a time; never place a larger disk on a smaller disk. */

void towerOfHanoi(int n, char source, char auxiliary, char destination) {
    if (n <= 0)
        return;

    if (n == 1) {
        printf("Move disk 1 from %c to %c\n", source, destination);
        return;
    }

    towerOfHanoi(n - 1, source, destination, auxiliary);
    printf("Move disk %d from %c to %c\n", n, source, destination);
    towerOfHanoi(n - 1, auxiliary, source, destination);
}

int main(void) {
    int n = 3;
    towerOfHanoi(n, 'A', 'B', 'C');
    return 0;
}

/* Recurrence: T(n) = 2T(n-1) + 1
   Number of moves: 2^n - 1
   Time: O(2^n); auxiliary recursion space: O(n). */
