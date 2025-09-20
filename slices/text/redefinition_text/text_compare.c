#include "../../codebase/text.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _Text {
            char *data;
            unsigned int length;
            unsigned int _allocated;
        } Text;

int text_compare(const Text *text1, const Text *text2)
{
    for (unsigned int i = 0; i < text1->length; ++i) {
        if (text1->data[i] > text2->data[i]) {
            return 1;
        } else if (text1->data[i] < text2->data[i]) {
            return -1;
        } else {
            continue;
        }
    }

    if (text1->length > text2->length) {
        return 1;
    } else if (text1->length < text2->length) {
        return -1;
    } else {
        return 0;
    }
}
