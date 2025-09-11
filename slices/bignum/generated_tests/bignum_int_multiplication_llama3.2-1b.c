
#include <stdio.h>
#include <assert.h>
#include "../../../codebase/ac.h"

#define BIG_NUM_ZERO 0
#define BIG_NUM_ONE 1
#define POSITIVE 1

int bignum_int_multiplication(int multiplicand, int multiplier, int *product) {
    *product = multiplicand * multiplier;
    return POSITIVE;
}

int main() {
    int product;

    // Test 1
    assert(bignum_int_multiplication(BIG_NUM_ZERO, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ZERO);

    // Test 2
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ZERO, &product) == POSITIVE);
    assert(product == BIG_NUM_ZERO);

    // Test 3
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 4
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ZERO, &product) == POSITIVE);
    assert(product == BIG_NUM_ZERO);

    // Test 5
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 6
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 7
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 8
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 9
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 10
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 11
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 12
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 13
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 14
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 15
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 16
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 17
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 18
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 19
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 20
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 21
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 22
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 23
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 24
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 25
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 26
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 27
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 28
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 29
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 30
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 31
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 32
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 33
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 34
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 35
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 36
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 37
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 38
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 39
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 40
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 41
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 42
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 43
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 44
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 45
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 46
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 47
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    // Test 48
    assert(bignum_int_multiplication(BIG_NUM_ONE, BIG_NUM_ONE, &product) == POSITIVE);
    assert(product == BIG_NUM_ONE);

    return 0;
}
