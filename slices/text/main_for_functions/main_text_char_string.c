#include "../../../codebase/text.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int main(void) {
    Text *t = text_from("char_string");
    if (!t) return EXIT_FAILURE;

    const char *s = text_char_string(t);
    if (s) printf("%s\n", s);
    else printf("NULL\n");

    return EXIT_SUCCESS;
}
