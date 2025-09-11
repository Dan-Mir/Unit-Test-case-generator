#include "../../codebase/kmp.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int kmp_string_match(const char *text, const char *pattern)
{
    return kmp_text_match(text, strlen(text), pattern, strlen(pattern));
}
