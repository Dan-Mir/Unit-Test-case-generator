#include "../../codebase/kmp.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>


int *kmp_calculate_next(const char *string, int len)
{
    int *next = (int *)calloc(len, sizeof(int));
    next[0] = 0;
    int k = 0;
    for (int i = 1; i < len; ++i) {
        while (k > 0 && string[k] != string[i]) {
            k = next[k];
        }

        if (string[k] == string[i]) {
            ++k;
        }

        next[i] = k;
    }

    return next;
}