
#include <stdio.h>
#include <stdlib.h>
#include "../codebase/bignum.h"
#include "../codebase/def.h"
#define BIG_NUM_ZERO "0"

int main(void) {
    const char *test1 = BIG_NUM_ZERO;
    const char *test2 = "12345";

    int res1 = bignum_int_compare_zero(test1);
    int res2 = bignum_int_compare_zero(test2);

    printf("bignum_int_compare_zero(%s) = %d\n", test1, res1);
    printf("bignum_int_compare_zero(%s) = %d\n", test2, res2);

    return EXIT_SUCCESS;
}
