#include "../../../codebase/text.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

void text_free(Text *text)
{
    free(text->data);
    free(text);
}
