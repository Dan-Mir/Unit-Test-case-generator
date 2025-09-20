#include "../../codebase/bignum.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

Sign bignum_int_multiplication(const char *multiplicand,
                               const char *multiplier,
                               char *product)
{
    size_t multiplicand_len = strlen(multiplicand);
    size_t multiplier_len = strlen(multiplier);

    if (multiplicand_len < multiplier_len) {
        bignum_int_multiplication_internal(multiplier,
                                           multiplier_len,
                                           multiplicand,
                                           multiplicand_len,
                                           product);
    } else {
        bignum_int_multiplication_internal(multiplicand,
                                           multiplicand_len,
                                           multiplier,
                                           multiplier_len,
                                           product);
    }
    return Positive;
}
