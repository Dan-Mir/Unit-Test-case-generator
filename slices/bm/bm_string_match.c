#include "../../codebase/bm.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

int bm_string_match(const char *text, const char *pattern)
{
    return bm_text_match(text, strlen(text), pattern, strlen(pattern));
}
