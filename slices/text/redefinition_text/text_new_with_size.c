#include "../../codebase/text.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _Text {
            char *data;
            unsigned int length;
            unsigned int _allocated;
        } Text;

Text *text_new_with_size(unsigned int size)
{
    Text *text = (Text *)malloc(sizeof(Text));
    text->_allocated = size;
    text->length = 0;
    text->data = (char *)malloc(text->_allocated * sizeof(char));
    return text;
}