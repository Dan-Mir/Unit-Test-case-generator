#include "../../codebase/bm.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

int bm_move_by_good_suffixes(int *good_suffixes, int len, int good_len)
{
    if (good_len == 0) {
        return 1;
    } else {
        return len - good_suffixes[good_len] - good_len;
    }
}
