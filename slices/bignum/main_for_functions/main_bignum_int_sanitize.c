
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/bignum.h"
#include "../../../codebase/def.h"

int main(void) {
    char test1[] = "   +00123";
    char test2[] = "-0000456xyz";
    char test3[] = "0000";
    Sign s1, s2, s3;

    s1 = bignum_int_sanitize(test1);
    printf("Input sanitized: \"%s\", Sign = %d\n", test1, s1);

    s2 = bignum_int_sanitize(test2);
    printf("Input sanitized: \"%s\", Sign = %d\n", test2, s2);

    s3 = bignum_int_sanitize(test3);
    printf("Input sanitized: \"%s\", Sign = %d\n", test3, s3);

    return 0;
}
