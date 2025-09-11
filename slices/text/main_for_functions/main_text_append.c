#include "../../../codebase/text.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int main(void) {
    Text *t = text_new();
    if (!t) return EXIT_FAILURE;

    text_append(t, 'A');
    text_append(t, 'B');
    text_append(t, 'C');

    printf("%s %u %u\n", t->data, t->length, t->_allocated);
    return EXIT_SUCCESS;
}
