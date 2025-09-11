#include "../../codebase/bignum.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

static inline size_t bignum_int_delete_head(char *num, size_t len, size_t delete)
{
    size_t new_len = len - delete;
    if (delete > 0) {
        memmove(num, &num[delete], new_len + 1);
    }
    return new_len;
}
