
#include "../../../codebase/bignum.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <assert.h>

static void test_bignum_int_subtraction_internal(void)
{
    char minuend[] = "123456789";
    char subtractor[] = "987654321";
    char difference[] = "123456789";

    size_t result = bignum_int_subtraction_internal(minuend, subtractor, difference);

    assert(result == 0);
    assert(strcmp(difference, "987654321") == 0);
}

int main(void)
{
    test_bignum_int_subtraction_internal();
    return 0;
}
