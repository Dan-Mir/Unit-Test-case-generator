#include "../../codebase/text.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _Text {
            char *data;
            unsigned int length;
            unsigned int _allocated;
        } Text;

Text *text_append(Text *text, char ch)
{
    if ((text->length + 1) >= text->_allocated) {
        text->_allocated += 16;
        text->data = (char *)realloc(text->data, text->_allocated);
    }

    text->data[text->length] = ch;
    ++(text->length);
    text->data[text->length] = '\0';
    return text;
}
