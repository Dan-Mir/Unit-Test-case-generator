
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include <CUnit/TestRun.h>
#include <CUnit/Util.h>
#include "../../codebase/prime.h"
#include "../../codebase/def.h"

static void test_prime_bit_map_index_to_number_1(void)
{
    unsigned int n = 0;
    unsigned int expected = 3;
    unsigned int actual = bit_map_index_to_number(n);
    CU_ASSERT_EQUAL(expected, actual);
}

static void test_prime_bit_map_index_to_number_2(void)
{
    unsigned int n = 1;
    unsigned int expected = 5;
    unsigned int actual = bit_map_index_to_number(n);
    CU_ASSERT_EQUAL(expected, actual);
}

static void test_prime_bit_map_index_to_number_3(void)
{
    unsigned int n = 2;
    unsigned int expected = 7;
    unsigned int actual = bit_map_index_to_number(n);
    CU_ASSERT_EQUAL(expected, actual);
}

static void test_prime_bit_map_index_to_number_4(void)
{
    unsigned int n = 3;
    unsigned int expected = 11;
    unsigned int actual = bit_map_index_to_number(n);
    CU_ASSERT_EQUAL(expected, actual);
}

static void test_prime_bit_map_index_to_number_5(void)
{
    unsigned int n = 4;
    unsigned int expected = 13;
    unsigned int actual = bit_map_index_to_number(n);
    CU_ASSERT_EQUAL(expected, actual);
}

static void test_prime_bit_map_index_to_number_6(void)
{
    unsigned int n = 5;
    unsigned int expected = 17;
    unsigned int actual = bit_map_index_to_number(n);
    CU_ASSERT_EQUAL(expected, actual);
}

static void test_prime_bit_map_index_to_number_7(void)
{
    unsigned int n = 6;
    unsigned int expected = 19;
    unsigned int actual = bit_map_index_to_number(n);
    CU_ASSERT_EQUAL(expected, actual);
}

static void test_prime_bit_map_index_to_number_8(void)
{
    unsigned int n = 7;
    unsigned int expected = 23;
    unsigned int actual = bit_map_index_to_number(n);
    CU_ASSERT_EQUAL(expected, actual);
}

static void test_prime_bit_map_index_to_number_9(void)
{
    unsigned int n = 8;
    unsigned int expected = 29;
    unsigned int actual = bit_map_index_to_number(n);
    CU_ASSERT_EQUAL(expected, actual);
}

static void test_prime_bit_map_index_to_number_10(void)
{
    unsigned int n = 9;
    unsigned int expected = 31;
    unsigned int actual = bit_map_index_to_number(n);
    CU_ASSERT_EQUAL(expected, actual);
}

static void test_prime_bit_map_index_to_number_11(void)
{
    unsigned int n = 10;
    unsigned int expected = 37;
    unsigned int actual = bit_map_index_to_number(n);
    CU_ASSERT_EQUAL(expected, actual);
}

static void test_prime_bit_map_index_to_number_12(void)
{
    unsigned int n = 11;
    unsigned int expected = 41;
    unsigned int actual = bit_map_index_to_number(n);
    CU_ASSERT_EQUAL(expected, actual);
}

static void test_prime_bit_map_index_to_number_13(void)
{
    unsigned int n = 12;
    unsigned int expected = 43;
    unsigned int actual = bit_map_index_to_number(n);
    CU_ASSERT_EQUAL(expected, actual);
}

static void test_prime_bit_map_index_to_number_14(void)
{
    unsigned int n = 13;
    unsigned int expected = 47;
    unsigned int actual = bit_map_index_to_number(n);
    CU_ASSERT_EQUAL(expected, actual);
}

static void test_prime_bit_map_index_to_number_15(void)
{
    unsigned int n = 14;
    unsigned int expected = 53;
    unsigned int actual = bit_map_index_to_number(n);
    CU_ASSERT_EQUAL(expected, actual);
}

static void test_prime_bit_map_index_to_number_16(void)
{
    unsigned int n = 15;
    unsigned int expected = 59;
    unsigned int actual = bit_map_index_to_number(n);
    CU_ASSERT_EQUAL(expected, actual);
}

static void test_prime_bit_map_index_to_number_17(void)
{
    unsigned int n = 16;
    unsigned int expected = 61;
    unsigned int actual = bit_map_index_to_number(n);
    CU_ASSERT_EQUAL(expected, actual);
}

static void test_prime_bit_map_index_to_number_18(void)
{
    unsigned int n = 17;
    unsigned int expected = 67;
    unsigned int actual = bit_map_index_to_number(n);
    CU_ASSERT_EQUAL(expected, actual);
}

static void test_prime_bit_map_index_to_number_19(void)
{
    unsigned int n = 18;
    unsigned int expected = 71;
    unsigned int actual = bit_map_index_to_number(n);
    CU_ASSERT_EQUAL(expected, actual);
}

static void test_prime_bit_map_index_to_number_20(void)
{
    unsigned int n = 19;
    unsigned int expected = 73;
    unsigned int actual = bit_map_index_to_number(n);
    CU_ASSERT_EQUAL(expected, actual);
}

static void test_prime_bit_map_index_to_number_21(void)
{
    unsigned int n = 20;
    unsigned int expected = 79;
    unsigned int actual = bit_map_index_to_number(n);
    CU_ASSERT_EQUAL(expected, actual);
}

static void test_prime_bit_map_index_to_number_22(void)
{
    unsigned int n = 21;
    unsigned int expected = 83;
    unsigned int actual = bit_map_index_to_number(n);
    CU_ASSERT_EQUAL(expected, actual);
}

static void test_prime_bit_map_index_to_number_23(void)
{
    unsigned int n = 22;
    unsigned int expected = 89;
    unsigned int actual = bit_map_index_to_number(n);
    CU_ASSERT_EQUAL(expected, actual);
}

static void test_prime_bit_map_index_to_number_24(void)
{
    unsigned int n = 23;
    unsigned int expected = 97;
    unsigned int actual = bit_map_index_to_number(n);
    CU_ASSERT_EQUAL(expected, actual);
}

static void test_prime_bit_map_index_to_number_25(void)
{
    unsigned int n = 24;
    unsigned int expected = 101;
    unsigned int actual = bit_map_index_to_number(n);
    CU_ASSERT_EQUAL(expected, actual);
}

static void test_prime_bit_map_index_to_number_26(void)
{
    unsigned int n = 25;
    unsigned int expected = 103;
    unsigned int actual = bit_map_index_to_number(n);
    CU_ASSERT_EQUAL(expected, actual);
}

static void test_prime_bit_map_index_to_number_27(void)
{
    unsigned int n = 26;
    unsigned int expected = 107;
    unsigned int actual = bit_map_index_to_number(n);
    CU_ASSERT_EQUAL(expected, actual);
}

static void test_prime_bit_map_index_to_number_28(void)
{
    unsigned int n = 27;
    unsigned int expected = 109;
    unsigned int actual = bit_map_index_to_number(n);
    CU_ASSERT_EQUAL(expected, actual);
}

static void test_prime_bit_map_index_to_number_29(void)
{
    unsigned int n = 28;
    unsigned int expected = 113;
    unsigned int actual = bit_map_index_to_number(n);
    CU_ASSERT_EQUAL(expected, actual);
}

static void test_prime_bit_map_index_to_number_30(void)
{
    unsigned int n = 29;
    unsigned int expected = 127;
    unsigned int actual = bit_map_index_to_number(n);
    CU_ASSERT_EQUAL(expected, actual);
}

static void test_prime_bit_map_index_to_number_31(void)
{
    unsigned int n = 30;
    unsigned int expected = 131;
    unsigned int actual = bit_map_index_to_number(n);
    CU_ASSERT_EQUAL(expected, actual);
}

static void test_prime_bit_map_index_to_number_32(void)
{
    unsigned int n = 31;
    unsigned int expected = 137;
    unsigned int actual = bit_map_index_to_number(n);
    CU_ASSERT_EQUAL(expected, actual);
}

static void test_prime_bit_map_index_to_number_33(void)
{
    unsigned int n = 32;
    unsigned int expected = 139;
    unsigned int actual = bit_map_index_to_number(n);
    CU_ASSERT_EQUAL(expected, actual);
}

static void test_prime_bit_map_index_to_number_34(void)
{
    unsigned int n = 33;
    unsigned int expected = 149;
    unsigned int actual = bit_map_index_to_number(n);
    CU_ASSERT_EQUAL(expected, actual);
}

static void test_prime_bit_map_index_to_number_35(void)
{
    unsigned int n = 34;
    unsigned int expected = 151;
    unsigned int actual = bit_map_index_to_number(n);
    CU_ASSERT_EQUAL(expected, actual);
}

static void test_prime_bit_map_index_to_number_36(void)
{
    unsigned int n = 35;
    unsigned int expected = 157;
    unsigned int actual = bit_map_index_to_number(n);
    CU_ASSERT_EQUAL(expected, actual);
}

static void test_prime_bit_map_index_to_number_37(void)
{
    unsigned int n = 36;
    unsigned int expected = 163;
    unsigned int actual = bit_map_index_to_number(n);
    CU_ASSERT_EQUAL(expected, actual);
}

static void test_prime_bit_map_index_to_number_38(void)
{
    unsigned int n = 37;
    unsigned int expected = 167;
    unsigned int actual = bit_map_index_to