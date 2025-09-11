#include "../../codebase/bignum.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

static bool string_is_all_digits(const char *num, size_t len)
{
    for (int i = 0; i < len; ++i) {
        if (!char_is_digit(num[i])) {
            return false;
        }
    }
    return true;
}
