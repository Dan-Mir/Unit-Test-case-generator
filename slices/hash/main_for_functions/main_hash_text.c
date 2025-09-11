#include <stdio.h>
#include <stdlib.h>
#include "../codebase/hash.h"
#include "../codebase/def.h"

int main(void) {
    char *text1 = "Hello, world!";
    unsigned int hash1 = hash_text(text1);
    printf("Hash of \"%s\" is %u\n", text1, hash1);

    char *text2 = "";
    unsigned int hash2 = hash_text(text2);
    printf("Hash of empty string is %u\n", hash2);

    return EXIT_SUCCESS;
}
