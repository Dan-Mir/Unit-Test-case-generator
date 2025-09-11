
#include <stdio.h>
#include <string.h>
#include <assert.h>
#include "../../../codebase/ac.h"

void bignum_int_division_internal(const char *dividend, const char *divisor, char *quotient, char *remainder);

int main() {
    char quotient[20];
    char remainder[20];

    // Test case 1
    bignum_int_division_internal("123456789", "123456789", quotient, remainder);
    assert(strcmp(quotient, "123456789") == 0);
    assert(strcmp(remainder, "0") == 0);

    // Test case 2
    bignum_int_division_internal("123456789", "123456789", quotient, remainder);
    assert(strcmp(quotient, "123456789") == 0);
    assert(strcmp(remainder, "0") == 0);

    // Test case 3
    bignum_int_division_internal("123456789", "123456789", quotient, remainder);
    assert(strcmp(quotient, "123456789") == 0);
    assert(strcmp(remainder, "0") == 0);

    // Test case 4
    bignum_int_division_internal("123456789", "123456789", quotient, remainder);
    assert(strcmp(quotient, "123456789") == 0);
    assert(strcmp(remainder, "0") == 0);

    // Test case 5
    bignum_int_division_internal("123456789", "123456789", quotient, remainder);
    assert(strcmp(quotient, "123456789") == 0);
    assert(strcmp(remainder, "0") == 0);

    // Test case 6
    bignum_int_division_internal("123456789", "123456789", quotient, remainder);
    assert(strcmp(quotient, "123456789") == 0);
    assert(strcmp(remainder, "0") == 0);

    // Test case 7
    bignum_int_division_internal("123456789", "123456789", quotient, remainder);
    assert(strcmp(quotient, "123456789") == 0);
    assert(strcmp(remainder, "0") == 0);

    // Test case 8
    bignum_int_division_internal("123456789", "123456789", quotient, remainder);
    assert(strcmp(quotient, "123456789") == 0);
    assert(strcmp(remainder, "0") == 0);

    // Test case 9
    bignum_int_division_internal("123456789", "123456789", quotient, remainder);
    assert(strcmp(quotient, "123456789") == 0);
    assert(strcmp(remainder, "0") == 0);

    // Test case 10
    bignum_int_division_internal("123456789", "123456789", quotient, remainder);
    assert(strcmp(quotient, "123456789") == 0);
    assert(strcmp(remainder, "0") == 0);

    return 0;
}
