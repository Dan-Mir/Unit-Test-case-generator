
#include "../../../codebase/bm.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

int bm_text_match(const char *text,
                  unsigned int text_len,
                  const char *pattern,
                  unsigned int pat_len)
{
    int bad_chars[256];
    bm_calculate_bad_chars(pattern, pat_len, bad_chars);

    int *good_suffixes = (int *)malloc((pat_len + 1) * sizeof(int));
    bool *prefixes = (bool *)malloc(pat_len * sizeof(bool));
    bm_calculate_good_suffixes(pattern, pat_len, good_suffixes);

    int index = -1;
    int cursor = 0;
    while (cursor <= text_len - pat_len) {
        int i = 0;
        for (; i < pat_len; ++i) {
            if (text[cursor + pat_len - 1 - i] == pattern[pat_len - 1 - i]) {

            } else {
                int bad = pat_len - i - 1 -
                          bad_chars[(int)text[cursor + pat_len - 1 - i]];
                int good = bm_move_by_good_suffixes(good_suffixes, pat_len, i);
                cursor += MAX(bad, good);
                break;
            }
        }

        if (i == pat_len) { // found it!
            index = cursor;
            break;
        }
    }

    free(good_suffixes);
    free(prefixes);
    return index;
}

int main() {
    // Example test case
    const char *text = "ababcabcabababd";
    const char *pattern = "ababd";
    int result = bm_text_match(text, strlen(text), pattern, strlen(pattern));
    printf("Match found at index: %d\n", result);
    return 0;
}
