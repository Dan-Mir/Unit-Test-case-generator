
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/bignum.h"
#include "../../../codebase/def.h"

int main(void) {
    const char *multiplicand = "123";
    const char *multiplier = "456";
    size_t multiplicand_len = strlen(multiplicand);
    size_t multiplier_len = strlen(multiplier);
    size_t product_capacity = multiplicand_len + multiplier_len + 1;
    char *product = malloc(product_capacity);
    if (!product) {
        return EXIT_FAILURE;
    }

    size_t product_len = bignum_int_multiplication_internal(
        multiplicand,
        multiplicand_len,
        multiplier,
        multiplier_len,
        product
    );

    printf("Product: %s (length: %zu)\n", product, product_len);

    free(product);
    return EXIT_SUCCESS;
}
