
#include "../../../codebase/bignum.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int main(void)
{
    char *num = "1234567890";
    Sign sign = bignum_int_sanitize(num);
    printf("sign = %d\n", sign);
    return 0;
}
