#include "../../codebase/bignum.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int bignum_int_compare_zero(const char *num)
{
    return strcmp(num, BIG_NUM_ZERO);
}
