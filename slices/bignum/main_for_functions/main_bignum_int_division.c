#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/bignum.h"
#include "../../../codebase/def.h"

int main(void) {
    const char *dividend = "123456789";
    const char *divisor = "12345";
    char quotient[256];
    char remainder[256];

    Sign result = bignum_int_division(dividend, divisor, quotient, remainder);

    printf("Division result sign: %d\n", result);
    printf("Quotient: %s\n", quotient);
    printf("Remainder: %s\n", remainder);

    return 0;
}