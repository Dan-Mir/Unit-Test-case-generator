#include "../../codebase/text.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _Text {
            char *data;
            unsigned int length;
            unsigned int _allocated;
        } Text;


int text_equal(const Text *text1, const Text *text2)
{
    return text_compare(text1, text2) == 0;
}
