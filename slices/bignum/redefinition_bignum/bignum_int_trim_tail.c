#include "../../codebase/bignum.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

static size_t bignum_int_trim_tail(char *num, size_t len)
{
    int blank = 0;
    for (int i = len - 1; i >= 0; --i) {
        if (char_is_blank(num[i])) {
            ++blank;
        } else {
            break;
        }
    }

    size_t new_len = len - blank;
    num[new_len] = '\0';
    return new_len;
}
