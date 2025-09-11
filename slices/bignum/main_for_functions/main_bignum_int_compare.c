#include "../../../codebase/bignum.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int main(void)
{
    const char *x = "12345";
    const char *y = "678";
    int result1 = bignum_int_compare(x, y);
    printf("bignum_int_compare(\"%s\", \"%s\") = %d\n", x, y, result1);

    const char *u = "1000";
    const char *v = "1000";
    int result2 = bignum_int_compare(u, v);
    printf("bignum_int_compare(\"%s\", \"%s\") = %d\n", u, v, result2);

    return EXIT_SUCCESS;
}