#include "../../codebase/bignum.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

static size_t bignum_int_append_char(char *num, size_t len, char ch)
{
    int new_len = len + 1;
    num[len] = ch;
    num[new_len] = '\0';
    return new_len;
}
