#include "../../codebase/bignum.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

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
