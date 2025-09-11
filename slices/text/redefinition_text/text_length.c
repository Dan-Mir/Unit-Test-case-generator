#include "../../codebase/text.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _Text {
            char *data;
            unsigned int length;
            unsigned int _allocated;
        } Text;

unsigned int text_length(const Text *text)
{
    return text->length;
}
