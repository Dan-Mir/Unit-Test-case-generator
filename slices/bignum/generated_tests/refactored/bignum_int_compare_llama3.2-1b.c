
#include "../../../codebase/bignum.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int main(void)
{
    char left[100];
    char right[100];
    char *left_ptr = left;
    char *right_ptr = right;

    strcpy(left, "123456789");
    strcpy(right, "123456789");

    int result = bignum_int_compare(left_ptr, right_ptr);

    printf("result = %d\n", result);

    return 0;
}
