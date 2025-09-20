#include "../../codebase/kmp.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int kmp_text_match(const char *text,
                   unsigned int text_len,
                   const char *pattern,
                   unsigned int pat_len)
{
    int *next = kmp_calculate_next(pattern, pat_len);
    int index = -1;
    int j = 0;

    for (int i = 0; i < text_len; ++i) {
        if (text[i] == pattern[j]) {
            ++j;
        } else {
            if (j > 0) {
                /** C allowed n[-1] */
                j = next[j - 1];
                --i;
            }
        }

        if (j >= pat_len) {
            index = i + 1 - pat_len;
            break;
        }
    }

    free(next);
    return index;
}
