#include <stdio.h>

/* Each move is either 1 or 2 steps.
   ways(n) = ways(n-1) + ways(n-2). */

long long climbStairs(int n) {
    if (n < 0)
        return 0;
    if (n == 0 || n == 1)
        return 1;

    long long prev2 = 1; /* ways(0) */
    long long prev1 = 1; /* ways(1) */

    for (int i = 2; i <= n; i++) {
        long long current = prev1 + prev2;
        prev2 = prev1;
        prev1 = current;
    }
    return prev1;
}

int main(void) {
    int n = 5;
    printf("Number of distinct ways for %d steps: %lld\n",
           n, climbStairs(n));
    return 0;
}

/* Time: O(n); extra space: O(1).
   Note: long long eventually overflows for sufficiently large n. */
