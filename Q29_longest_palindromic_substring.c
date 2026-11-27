#include <stdio.h>
#include <string.h>

/* Expand around every possible center.
   Handles both odd-length and even-length palindromes. */

void expandFromCenter(const char s[], int n, int left, int right,
                      int *bestStart, int *bestLength) {
    while (left >= 0 && right < n && s[left] == s[right]) {
        left--;
        right++;
    }

    int length = right - left - 1;
    if (length > *bestLength) {
        *bestLength = length;
        *bestStart = left + 1;
    }
}

int main(void) {
    char s[] = "babad";
    int n = (int)strlen(s);
    int bestStart = 0, bestLength = 0;

    for (int i = 0; i < n; i++) {
        expandFromCenter(s, n, i, i, &bestStart, &bestLength);       // Odd
        expandFromCenter(s, n, i, i + 1, &bestStart, &bestLength);   // Even
    }

    printf("Longest palindromic substring: ");
    for (int i = bestStart; i < bestStart + bestLength; i++)
        putchar(s[i]);
    printf("\nLength: %d\n", bestLength);
    return 0;
}

/* Time: O(n^2) worst case; extra space: O(1).
   For "babad", either "bab" or "aba" is a valid answer. */
