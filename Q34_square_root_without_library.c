#include <stdio.h>

/* Binary search for floor(sqrt(x)).
   Returns -1 for negative input. Uses division to avoid mid*mid overflow. */

long long integerSquareRoot(long long x) {
    if (x < 0)
        return -1;
    if (x < 2)
        return x;

    long long low = 1, high = x / 2, answer = 1;

    while (low <= high) {
        long long mid = low + (high - low) / 2;

        if (mid <= x / mid) {
            answer = mid;
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return answer;
}

int main(void) {
    long long number = 27;
    printf("Floor square root of %lld = %lld\n",
           number, integerSquareRoot(number));
    return 0;
}

/* Time: O(log x); extra space: O(1).
   Returns the integer floor, e.g. floor(sqrt(27)) = 5. */
