#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/bignum.h"
#include "../../../codebase/def.h"

int main(void) {
    char test1[] = "   hello";
    size_t len1 = strlen(test1);
    size_t new_len1 = bignum_int_trim_head(test1, len1);
    printf("Trimmed: '%s', new_len: %zu\n", test1, new_len1);

    char empty[] = "      ";
    size_t len2 = strlen(empty);
    size_t new_len2 = bignum_int_trim_head(empty, len2);
    printf("Trimmed empty: '%s', new_len: %zu\n", empty, new_len2);

    char *null_str = NULL;
    size_t new_len3 = bignum_int_trim_head(null_str, 0);
    printf("Null input new_len: %zu\n", new_len3);

    return 0;
}