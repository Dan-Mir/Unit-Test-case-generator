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

Sign bignum_int_subtraction(const char *minuend,
                            const char *subtractor,
                            char *difference)
{
    int cmp = bignum_int_compare(minuend, subtractor);

    if (cmp < 0) {
        bignum_int_subtraction_internal(subtractor, minuend, difference);
        return Negative;
    } else if (cmp > 0) {
        bignum_int_subtraction_internal(minuend, subtractor, difference);
        return Positive;
    } else {
        strcpy(difference, BIG_NUM_ZERO);
        return Positive;
    }
}
