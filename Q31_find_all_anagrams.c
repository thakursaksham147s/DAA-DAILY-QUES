#include <stdio.h>
#include <string.h>

/* Prints start indices of all anagrams of pattern in text.
   This version assumes lowercase English letters a-z. */

void findAnagrams(const char text[], const char pattern[]) {
    int n = (int)strlen(text);
    int m = (int)strlen(pattern);

    if (m == 0 || m > n) {
        printf("No anagram positions.\n");
        return;
    }

    int need[26] = {0};
    int window[26] = {0};

    for (int i = 0; i < m; i++) {
        if (pattern[i] < 'a' || pattern[i] > 'z' ||
            text[i] < 'a' || text[i] > 'z') {
            printf("Input must contain lowercase a-z only.\n");
            return;
        }
        need[pattern[i] - 'a']++;
        window[text[i] - 'a']++;
    }

    int found = 0;
    for (int start = 0; start <= n - m; start++) {
        int same = 1;
        for (int c = 0; c < 26; c++) {
            if (need[c] != window[c]) {
                same = 0;
                break;
            }
        }

        if (same) {
            printf("%d ", start);
            found = 1;
        }

        if (start < n - m) {
            window[text[start] - 'a']--;
            window[text[start + m] - 'a']++;
        }
    }

    if (!found)
        printf("No anagram positions.");
    printf("\n");
}

int main(void) {
    const char text[] = "cbaebabacd";
    const char pattern[] = "abc";

    printf("Starting indices: ");
    findAnagrams(text, pattern);
    return 0;
}

/* Time: O(26 * (n-m+1)) = O(n) for a fixed alphabet.
   Extra space: O(26) = O(1). */
