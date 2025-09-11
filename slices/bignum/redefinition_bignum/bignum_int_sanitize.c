#include "../../codebase/bignum.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

Sign bignum_int_sanitize(char *num)
{
    Sign sign = Positive;
    size_t len = strlen(num);
    len = bignum_int_trim_tail(num, len);
    len = bignum_int_trim_head(num, len);

    if (char_is_negative_sign(num[0])) {
        sign = Negative;
        len = bignum_int_delete_head(num, len, 1);
    } else if (char_is_positive_sign(num[0])) {
        sign = Positive;
        len = bignum_int_delete_head(num, len, 1);
    } else {
    }

    len = bignum_int_trim_head_zero(num, len);

    if (!string_is_all_digits(num, len)) {
        strcpy(num, BIG_NUM_ZERO);
        return NaN;
    }

    return sign;
}
