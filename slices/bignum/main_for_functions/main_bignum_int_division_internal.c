
#include "../../../codebase/bignum.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    const char *dividend = "123456";
    const char *divisor  = "789";
    char quotient[128];
    char remainder[128];

    bignum_int_division_internal(dividend, divisor, quotient, remainder);

    printf("Dividend:  %s\n", dividend);
    printf("Divisor:   %s\n", divisor);
    printf("Quotient:  %s\n", quotient);
    printf("Remainder: %s\n", remainder);

    return 0;
}
