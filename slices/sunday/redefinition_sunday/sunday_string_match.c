#include "../../codebase/sunday.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int sunday_string_match(const char *text, const char *pattern)
{
    return sunday_text_match(text, strlen(text), pattern, strlen(pattern));
}
