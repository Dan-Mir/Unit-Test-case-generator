#include "../../codebase/bignum.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

Sign bignum_int_division(const char *dividend,
                         const char *divisor,
                         char *quotient,
                         char *remainder)
{
    if (bignum_int_compare_zero(divisor) == 0) {
        strcpy(quotient, BIG_NUM_NOT_A_NUM);
        strcpy(remainder, BIG_NUM_ZERO);
        return Positive;
    }

    int cmp = bignum_int_compare(dividend, divisor);

    if (cmp < 0) {
        strcpy(quotient, BIG_NUM_ZERO);
        strcpy(remainder, dividend);
    } else if (cmp > 0) {
        bignum_int_division_internal(dividend, divisor, quotient, remainder);
    } else {
        strcpy(quotient, BIG_NUM_ONE);
        strcpy(remainder, BIG_NUM_ZERO);
    }

    return Positive;
}
