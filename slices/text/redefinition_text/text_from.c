#include "../../codebase/text.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _Text {
            char *data;
            unsigned int length;
            unsigned int _allocated;
        } Text;

Text *text_from(const char *string)
{
    size_t len = strlen(string);
    Text *text = text_new_with_size(len + 1);
    strcpy(text->data, string);
    text->length = len;
    return text;
}
