#include "../../../codebase/hash.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int main(void) {
    unsigned int value = 12345;
    unsigned int h = hash_int(&value);
    printf("hash_int(&value) = %u\n", h);
    return 0;
}