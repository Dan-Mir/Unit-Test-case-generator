#include "../../../codebase/text.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int main(void) {
    Text *orig = text_from("clone me");
    if (!orig) return EXIT_FAILURE;

    Text *copy = text_clone(orig);
    if (!copy) return EXIT_FAILURE;

    printf("original: '%s' length=%u allocated=%u\n", orig->data, orig->length, orig->_allocated);
    printf("clone   : '%s' length=%u allocated=%u\n", copy->data, copy->length, copy->_allocated);

    return EXIT_SUCCESS;
}
