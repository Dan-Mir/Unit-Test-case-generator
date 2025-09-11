#include "../../codebase/bignum.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <assert.h>
#include <stdbool.h>
#include <stddef.h>

#define char_to_int(ch) (ch - '0')
#define int_to_char(ch) (ch + '0')
#define char_is_blank(ch) (ch == ' ' || ch == '\t' || ch == '\r' || ch == '\n')
#define char_is_zero(ch) (ch == '0')
#define char_is_digit(ch) (ch >= '0' && ch <= '9')
#define char_is_positive_sign(ch) (ch == '+')
#define char_is_negative_sign(ch) (ch == '-')

#define BIG_NUM_ZERO "0"
#define BIG_NUM_ONE "1"
#define BIG_NUM_NOT_A_NUM "NaN"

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

    if (!bignum_string_is_all_digits(num, len)) {
        strcpy(num, BIG_NUM_ZERO);
        return NaN;
    }

    return sign;
}
