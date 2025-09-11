#include "../../../codebase/bignum.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>


int main(void) {
    /* Test with a normal string containing trailing blanks */
    char num1[] = "12345   ";
    size_t len1 = strlen(num1);
    size_t new_len1 = bignum_int_trim_tail(num1, len1);
    printf("Before: \"%s\", len=%zu\n", "12345   ", len1);
    printf("After:  \"%s\", new_len=%zu\n\n", num1, new_len1);

    /* Dummy call with NULL and zero length */
    size_t new_len2 = bignum_int_trim_tail(NULL, 0);
    printf("Dummy call returned %zu\n", new_len2);

    return 0;
}