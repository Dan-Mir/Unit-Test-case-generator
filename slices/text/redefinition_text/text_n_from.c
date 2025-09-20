#include "../../codebase/text.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _Text {
            char *data;
            unsigned int length;
            unsigned int _allocated;
        } Text;

Text *text_n_from(const char *string, int length)
{
    Text *text = text_new_with_size(length + 1);
    strncpy(text->data, string, length);
    text->data[length] = '\0';
    text->length = length;
    return text;
}
