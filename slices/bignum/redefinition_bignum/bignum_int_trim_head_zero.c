#include "../../codebase/bignum.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

static size_t bignum_int_trim_head_zero(char *num, size_t len)
{
    int zero = 0;
    for (int i = 0; i < len; ++i) {
        if (num[i] != '0') {
            break;
        } else {
            ++zero;
        }
    }

    if (zero >= len) {
        zero = len - 1; // at least leave 1 zero
    }

    if (zero > 0) {
        for (int i = zero; i <= len; ++i) {
            num[i - zero] = num[i];
        }
    }

    return len - zero;
}
