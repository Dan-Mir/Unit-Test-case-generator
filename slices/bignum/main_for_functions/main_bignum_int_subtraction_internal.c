
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../codebase/bignum.h"
#include "../codebase/def.h"

int main(void) {
    const char *minuend    = "123456789";
    const char *subtractor = "98765";
    size_t max_len = strlen(minuend) + 1;
    char *difference = malloc(max_len);
    if (!difference) {
        fprintf(stderr, "Memory allocation failed\n");
        return EXIT_FAILURE;
    }

    size_t len = bignum_int_subtraction_internal(minuend, subtractor, difference);
    printf("Subtracting %s from %s gives %s (length %zu)\n",
           subtractor, minuend, difference, len);

    free(difference);
    return EXIT_SUCCESS;
}
