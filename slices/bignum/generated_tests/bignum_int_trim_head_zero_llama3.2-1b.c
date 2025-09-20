
#include "../../../codebase/bignum.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <assert.h>

static void test_bignum_int_trim_head_zero(void)
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t result = bignum_int_trim_head_zero(num, len);
    assert(result == 10);
    assert(strcmp(num, "1234567890") == 0);
}

int main(void)
{
    test_bignum_int_trim_head_zero();
    return 0;
}
