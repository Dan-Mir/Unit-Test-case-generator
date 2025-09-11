#include "../../codebase/bignum.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

static size_t bignum_int_trim_head(char *num, size_t len)
{
    int blank = 0;
    for (int i = 0; i < len; ++i) {
        if (char_is_blank(num[i])) {
            ++blank;
        } else {
            break;
        }
    }

    size_t new_len = len - blank;
    if (blank > 0) {
        memmove(num, &num[blank], new_len + 1);
    }

    return new_len;
}
