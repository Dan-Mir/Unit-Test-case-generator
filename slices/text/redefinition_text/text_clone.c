#include "../../codebase/text.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _Text {
            char *data;
            unsigned int length;
            unsigned int _allocated;
        } Text;

Text *text_clone(const Text *text)
{
    Text *clone = text_new_with_size(text->_allocated);
    strncpy(clone->data, text->data, text->length + 1);
    clone->length = text->length;
    return clone;
}
