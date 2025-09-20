#include "../../codebase/bm.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

void bm_calculate_good_suffixes(const char *pattern, int len, int *good_suffixes)
{
    for (int i = 0; i <= len; ++i) {
        good_suffixes[i] = -1;
    }

    for (int i = 0; i < len - 1; ++i) {
        int j = i;
        int k = 0;
        while (j >= 0 && pattern[j] == pattern[len - 1 + j - i]) {
            ++k;
            good_suffixes[k] = j;
            --j;
        }
    }
}
