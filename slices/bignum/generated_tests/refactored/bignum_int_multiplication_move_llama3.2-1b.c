
#include "../../../codebase/bignum.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

static void test_bignum_int_multiplication_move(char *num, size_t len, size_t move)
{
    size_t new_len = bignum_int_multiplication_move(num, len, move);
    if (new_len != len + move) {
        printf("Error: new_len != len + move\n");
        exit(1);
    }
    printf("Test_bignum_int_multiplication_move: %s\n", num);
}

int main(void)
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t move = 3;
    test_bignum_int_multiplication_move(num, len, move);
    return 0;
}
