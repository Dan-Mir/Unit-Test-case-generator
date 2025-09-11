
#include "../../../codebase/bignum.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>


int main(void) {
    const char *s1 = "123456";
    const char *s2 = "123a56";

    bool r1 = bignum_string_is_all_digits(s1, strlen(s1));
    bool r2 = bignum_string_is_all_digits(s2, strlen(s2));
    bool r3 = bignum_string_is_all_digits(NULL, 0);

    printf("\"%s\" is all digits: %s\n", s1, r1 ? "true" : "false");
    printf("\"%s\" is all digits: %s\n", s2, r2 ? "true" : "false");
    printf("NULL with len 0 is all digits: %s\n", r3 ? "true" : "false");

    return EXIT_SUCCESS;
}
