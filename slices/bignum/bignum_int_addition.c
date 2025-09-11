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

Sign bignum_int_addition(const char *addend, const char *aug, char *sum)
{
    size_t addend_len = strlen(addend);
    size_t aug_len = strlen(aug);

    if (addend_len < aug_len) {
        bignum_int_addition_internal(aug, aug_len, addend, addend_len, sum);
    } else {
        bignum_int_addition_internal(addend, addend_len, aug, aug_len, sum);
    }
    return Positive;
}
