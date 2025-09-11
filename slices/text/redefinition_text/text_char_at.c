#include "../../codebase/text.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _Text {
            char *data;
            unsigned int length;
            unsigned int _allocated;
        } Text;

char text_char_at(const Text *text, unsigned int index)
{
    if (index >= text->length) {
        return CHAR_NIL;
    } else {
        return text->data[index];
    }
}
