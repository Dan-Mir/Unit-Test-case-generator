
#include "../../../codebase/bignum.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>


int main(void)
{
    char test1[] = "000123400";
    size_t len1 = strlen(test1);
    size_t new_len1 = bignum_int_trim_head_zero(test1, len1);
    printf("Trimmed: '%s', new length: %zu\n", test1, new_len1);

    char test2[] = "0000";
    size_t len2 = strlen(test2);
    size_t new_len2 = bignum_int_trim_head_zero(test2, len2);
    printf("Trimmed: '%s', new length: %zu\n", test2, new_len2);

    return 0;
}
