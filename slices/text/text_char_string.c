#include "../../codebase/text.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

const char *text_char_string(const Text *text)
{
    return text->data;
}