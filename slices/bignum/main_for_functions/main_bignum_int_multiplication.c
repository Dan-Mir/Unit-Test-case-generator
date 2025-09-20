
#include "../../../codebase/bignum.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    const char *multiplicand = "12345";
    const char *multiplier   = "678";
    char product[256] = {0};

    Sign result = bignum_int_multiplication(multiplicand, multiplier, product);

    printf("Multiplicand: %s\n", multiplicand);
    printf("Multiplier:   %s\n", multiplier);
    printf("Product:      %s\n", product);
    printf("Sign:         %d\n", result);

    return EXIT_SUCCESS;
}
