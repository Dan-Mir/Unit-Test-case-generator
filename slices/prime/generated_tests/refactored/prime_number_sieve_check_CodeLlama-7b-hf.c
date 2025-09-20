
#include "../../codebase/prime.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

#define MAX_NUMBER 1000000

static void test_prime_number_sieve_check_1()
{
    BitMap *sieve = prime_number_sieve_create(MAX_NUMBER);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 1), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 2), 1);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 3), 1);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 4), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 5), 1);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 6), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 7), 1);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 8), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 9), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 10), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 11), 1);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 12), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 13), 1);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 14), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 15), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 16), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 17), 1);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 18), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 19), 1);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 20), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 21), 1);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 22), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 23), 1);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 24), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 25), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 26), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 27), 1);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 28), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 29), 1);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 30), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 31), 1);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 32), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 33), 1);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 34), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 35), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 36), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 37), 1);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 38), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 39), 1);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 40), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 41), 1);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 42), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 43), 1);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 44), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 45), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 46), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 47), 1);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 48), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 49), 1);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 50), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 51), 1);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 52), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 53), 1);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 54), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 55), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 56), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 57), 1);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 58), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 59), 1);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 60), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 61), 1);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 62), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 63), 1);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 64), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 65), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 66), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 67), 1);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 68), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 69), 1);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 70), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 71), 1);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 72), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 73), 1);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 74), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 75), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 76), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 77), 1);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 78), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 79), 1);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 80), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 81), 1);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 82), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 83), 1);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 84), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 85), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 86), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 87), 1);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 88), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 89), 1);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 90), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 91), 1);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 92), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 93), 1);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 94), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 95), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 96), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 97), 1);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 98), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 99), 1);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 100), 0);
    CU_ASSERT_EQUAL(prime_number_sieve_check(sieve, 101), 1);
   