
#include "../../../codebase/bignum.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    const char *minuend1    = "1000";
    const char *subtractor1 = "250";
    char difference1[256];
    Sign sign1 = bignum_int_subtraction(minuend1, subtractor1, difference1);
    printf("%s - %s = %s (%s)\n",
           minuend1, subtractor1, difference1,
           sign1 == Positive ? "Positive" : "Negative");

    const char *minuend2    = "50";
    const char *subtractor2 = "200";
    char difference2[256];
    Sign sign2 = bignum_int_subtraction(minuend2, subtractor2, difference2);
    printf("%s - %s = %s (%s)\n",
           minuend2, subtractor2, difference2,
           sign2 == Positive ? "Positive" : "Negative");

    const char *minuend3    = "12345";
    const char *subtractor3 = "12345";
    char difference3[256];
    Sign sign3 = bignum_int_subtraction(minuend3, subtractor3, difference3);
    printf("%s - %s = %s (%s)\n",
           minuend3, subtractor3, difference3,
           sign3 == Positive ? "Positive" : "Negative");

    return 0;
}
