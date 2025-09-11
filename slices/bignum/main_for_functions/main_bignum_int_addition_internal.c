
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/bignum.h"
#include "../../../codebase/def.h"

int main(void) {
    const char *addend = "12345";
    const char *aug = "678";
    size_t addend_len = strlen(addend);
    size_t aug_len = strlen(aug);
    size_t buf_size = addend_len + aug_len + 2;
    char *sum = malloc(buf_size);
    if (!sum) return EXIT_FAILURE;

    size_t sum_len = bignum_int_addition_internal(addend, addend_len, aug, aug_len, sum);
    printf("Sum: %.*s\n", (int)sum_len, sum);

    free(sum);
    return EXIT_SUCCESS;
}
