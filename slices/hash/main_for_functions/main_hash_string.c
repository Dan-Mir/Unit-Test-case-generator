#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../codebase/hash.h"
#include "../codebase/def.h"

int main(void) {
    char *s1 = "hello, world";
    unsigned int h1 = hash_string(s1);
    printf("Hash of \"%s\" = %u\n", s1, h1);

    char *s2 = "";
    unsigned int h2 = hash_string(s2);
    printf("Hash of empty string = %u\n", h2);

    return 0;
}