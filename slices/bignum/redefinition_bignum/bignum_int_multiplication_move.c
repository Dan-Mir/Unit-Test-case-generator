#include "../../codebase/bignum.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

static size_t bignum_int_multiplication_move(char *num, size_t len, size_t move)
{
    for (size_t i = 0; i < move; ++i) {
        num[len + i] = '0';
    }
    size_t new_len = len + move;
    num[new_len] = '\0';
    return new_len;
}
