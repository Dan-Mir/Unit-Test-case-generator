#include "../../../codebase/bignum.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>


int main(void) {
    char buffer[16] = "12345";
    size_t len = strlen(buffer);

    len = bignum_int_append_char(buffer, len, '6');
    printf("Result: %s (length: %zu)\n", buffer, len);

    return 0;
}