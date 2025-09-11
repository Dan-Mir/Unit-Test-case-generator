
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/text.h"
#include "../../../codebase/def.h"

int main(void) {
    Text t1;
    t1.length = 10;
    unsigned int len1 = text_length(&t1);
    printf("t1.length = %u\n", len1);

    const char *msg = "Hello, Text!";
    Text t2;
    t2.data = strdup(msg);
    t2.length = strlen(msg);
    unsigned int len2 = text_length(&t2);
    printf("t2.data = \"%s\", t2.length = %u\n", t2.data, len2);

    free(t2.data);

    return 0;
}
