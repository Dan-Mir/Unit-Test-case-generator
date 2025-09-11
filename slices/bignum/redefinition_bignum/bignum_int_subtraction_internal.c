#include "../../codebase/bignum.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

static size_t bignum_int_subtraction_internal(const char *minuend,
                                              const char *subtractor,
                                              char *difference)
{
    size_t minuend_len = strlen(minuend);
    size_t subtractor_len = strlen(subtractor);

    // m len - n len ==> diff len <= m
    int diff_len = minuend_len;
    int index = diff_len;
    difference[index] = '\0';

    int borrow = 0;
    for (int i = 1; i <= subtractor_len; ++i) {
        int m = char_to_int(minuend[minuend_len - i]) - borrow;
        int s = char_to_int(subtractor[subtractor_len - i]);
        --index;
        if (m < s) {
            difference[index] = int_to_char(10 + m - s);
            borrow = 1;
        } else {
            difference[index] = int_to_char(m - s);
            borrow = 0;
        }
    }

    /** If minuend_len > subtractor_len */
    for (int i = subtractor_len + 1; i <= minuend_len; ++i) {
        int m = char_to_int(minuend[minuend_len - i]) - borrow;
        --index;
        if (m < 0) {
            difference[index] = int_to_char(10 + m);
            borrow = 1;
        } else {
            difference[index] = int_to_char(m);
            borrow = 0;
        }
    }

    assert(index == 0);
    return bignum_int_trim_head_zero(difference, diff_len);
}
