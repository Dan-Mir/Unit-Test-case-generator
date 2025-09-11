#include "../../../codebase/text.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int main(void) {
    const char *src = "example";
    Text *t = text_from(src);
    if (!t) {
        printf("allocation failed\n");
        return EXIT_FAILURE;
    }
    printf("text created: '%s' length=%u allocated=%u\n", t->data, t->length, t->_allocated);
    return EXIT_SUCCESS;
}
