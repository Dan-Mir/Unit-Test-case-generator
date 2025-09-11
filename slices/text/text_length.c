#include "../../codebase/text.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

unsigned int text_length(const Text *text)
{
    return text->length;
}
