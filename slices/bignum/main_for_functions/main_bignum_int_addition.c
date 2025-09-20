
#include "../../../codebase/bignum.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int main(void) {
    char sum[128];
    const char *addend = "12345678901234567890";
    const char *augend = "98765432109876543210";
    Sign result = bignum_int_addition(addend, augend, sum);
    printf("addend:  %s\n", addend);
    printf("augend:  %s\n", augend);
    printf("sum:     %s\n", sum);
    printf("sign:    %d\n", result);
    return 0;
}
