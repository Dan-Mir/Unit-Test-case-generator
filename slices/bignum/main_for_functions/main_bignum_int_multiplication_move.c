#include "../../../codebase/bignum.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int main(void)
{
    char num[20] = "12345";
    size_t len = strlen(num);
    size_t move = 3;
    size_t new_len = bignum_int_multiplication_move(num, len, move);
    printf("After move: %s (length %zu)\n", num, new_len);

    /* another call with zero move */
    char num2[10] = "9";
    size_t new_len2 = bignum_int_multiplication_move(num2, strlen(num2), 0);
    printf("No move: %s (length %zu)\n", num2, new_len2);

    return 0;
}