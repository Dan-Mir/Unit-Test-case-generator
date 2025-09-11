#include "../../../codebase/text.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int main(void) {
    Text *t = text_new();
    if (!t) {
        printf("allocation failed\n");
        return EXIT_FAILURE;
    }
    printf("text created: allocated=%u length=%u\n", t->_allocated, t->length);
    return EXIT_SUCCESS;
}
