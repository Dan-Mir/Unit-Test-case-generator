
#include "../../codebase/bignum.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

static size_t bignum_int_multiplication_move_test(char *num, size_t len, size_t move)
{
    return bignum_int_multiplication_move(num, len, move);
}

static void test_bignum_int_multiplication_move_1()
{
    char num[100] = "123456789";
    size_t len = strlen(num);
    size_t move = 1;
    size_t new_len = bignum_int_multiplication_move_test(num, len, move);
    CU_ASSERT_EQUAL(new_len, len + move);
    CU_ASSERT_STRING_EQUAL(num, "1234567890");
}

static void test_bignum_int_multiplication_move_2()
{
    char num[100] = "123456789";
    size_t len = strlen(num);
    size_t move = 2;
    size_t new_len = bignum_int_multiplication_move_test(num, len, move);
    CU_ASSERT_EQUAL(new_len, len + move);
    CU_ASSERT_STRING_EQUAL(num, "12345678900");
}

static void test_bignum_int_multiplication_move_3()
{
    char num[100] = "123456789";
    size_t len = strlen(num);
    size_t move = 3;
    size_t new_len = bignum_int_multiplication_move_test(num, len, move);
    CU_ASSERT_EQUAL(new_len, len + move);
    CU_ASSERT_STRING_EQUAL(num, "123456789000");
}

static void test_bignum_int_multiplication_move_4()
{
    char num[100] = "123456789";
    size_t len = strlen(num);
    size_t move = 4;
    size_t new_len = bignum_int_multiplication_move_test(num, len, move);
    CU_ASSERT_EQUAL(new_len, len + move);
    CU_ASSERT_STRING_EQUAL(num, "1234567890000");
}

static void test_bignum_int_multiplication_move_5()
{
    char num[100] = "123456789";
    size_t len = strlen(num);
    size_t move = 5;
    size_t new_len = bignum_int_multiplication_move_test(num, len, move);
    CU_ASSERT_EQUAL(new_len, len + move);
    CU_ASSERT_STRING_EQUAL(num, "12345678900000");
}

static void test_bignum_int_multiplication_move_6()
{
    char num[100] = "123456789";
    size_t len = strlen(num);
    size_t move = 6;
    size_t new_len = bignum_int_multiplication_move_test(num, len, move);
    CU_ASSERT_EQUAL(new_len, len + move);
    CU_ASSERT_STRING_EQUAL(num, "123456789000000");
}

static void test_bignum_int_multiplication_move_7()
{
    char num[100] = "123456789";
    size_t len = strlen(num);
    size_t move = 7;
    size_t new_len = bignum_int_multiplication_move_test(num, len, move);
    CU_ASSERT_EQUAL(new_len, len + move);
    CU_ASSERT_STRING_EQUAL(num, "1234567890000000");
}

static void test_bignum_int_multiplication_move_8()
{
    char num[100] = "123456789";
    size_t len = strlen(num);
    size_t move = 8;
    size_t new_len = bignum_int_multiplication_move_test(num, len, move);
    CU_ASSERT_EQUAL(new_len, len + move);
    CU_ASSERT_STRING_EQUAL(num, "12345678900000000");
}

static void test_bignum_int_multiplication_move_9()
{
    char num[100] = "123456789";
    size_t len = strlen(num);
    size_t move = 9;
    size_t new_len = bignum_int_multiplication_move_test(num, len, move);
    CU_ASSERT_EQUAL(new_len, len + move);
    CU_ASSERT_STRING_EQUAL(num, "123456789000000000");
}

static void test_bignum_int_multiplication_move_10()
{
    char num[100] = "123456789";
    size_t len = strlen(num);
    size_t move = 10;
    size_t new_len = bignum_int_multiplication_move_test(num, len, move);
    CU_ASSERT_EQUAL(new_len, len + move);
    CU_ASSERT_STRING_EQUAL(num, "1234567890000000000");
}

static void test_bignum_int_multiplication_move_11()
{
    char num[100] = "123456789";
    size_t len = strlen(num);
    size_t move = 11;
    size_t new_len = bignum_int_multiplication_move_test(num, len, move);
    CU_ASSERT_EQUAL(new_len, len + move);
    CU_ASSERT_STRING_EQUAL(num, "12345678900000000000");
}

static void test_bignum_int_multiplication_move_12()
{
    char num[100] = "123456789";
    size_t len = strlen(num);
    size_t move = 12;
    size_t new_len = bignum_int_multiplication_move_test(num, len, move);
    CU_ASSERT_EQUAL(new_len, len + move);
    CU_ASSERT_STRING_EQUAL(num, "123456789000000000000");
}

static void test_bignum_int_multiplication_move_13()
{
    char num[100] = "123456789";
    size_t len = strlen(num);
    size_t move = 13;
    size_t new_len = bignum_int_multiplication_move_test(num, len, move);
    CU_ASSERT_EQUAL(new_len, len + move);
    CU_ASSERT_STRING_EQUAL(num, "1234567890000000000000");
}

static void test_bignum_int_multiplication_move_14()
{
    char num[100] = "123456789";
    size_t len = strlen(num);
    size_t move = 14;
    size_t new_len = bignum_int_multiplication_move_test(num, len, move);
    CU_ASSERT_EQUAL(new_len, len + move);
    CU_ASSERT_STRING_EQUAL(num, "12345678900000000000000");
}

static void test_bignum_int_multiplication_move_15()
{
    char num[100] = "123456789";
    size_t len = strlen(num);
    size_t move = 15;
    size_t new_len = bignum_int_multiplication_move_test(num, len, move);
    CU_ASSERT_EQUAL(new_len, len + move);
    CU_ASSERT_STRING_EQUAL(num, "123456789000000000000000");
}

static void test_bignum_int_multiplication_move_16()
{
    char num[100] = "123456789";
    size_t len = strlen(num);
    size_t move = 16;
    size_t new_len = bignum_int_multiplication_move_test(num, len, move);
    CU_ASSERT_EQUAL(new_len, len + move);
    CU_ASSERT_STRING_EQUAL(num, "1234567890000000000000000");
}

static void test_bignum_int_multiplication_move_17()
{
    char num[100] = "123456789";
    size_t len = strlen(num);
    size_t move = 17;
    size_t new_len = bignum_int_multiplication_move_test(num, len, move);
    CU_ASSERT_EQUAL(new_len, len + move);
    CU_ASSERT_STRING_EQUAL(num, "12345678900000000000000000");
}

static void test_bignum_int_multiplication_move_18()
{
    char num[100] = "123456789";
    size_t len = strlen(num);
    size_t move = 18;
    size_t new_len = bignum_int_multiplication_move_test(num, len, move);
    CU_ASSERT_EQUAL(new_len, len + move);
    CU_ASSERT_STRING_EQUAL(num, "123456789000000000000000000");
}

static void test_bignum_int_multiplication_move_19()
{
    char num[100] = "123456789";
    size_t len = strlen(num);
    size_t move = 19;
    size_t new_len = bignum_int_multiplication_move_test(num, len, move);
    CU_ASSERT_EQUAL(new_len, len + move);
    CU_ASSERT_STRING_EQUAL(num, "1234567890000000000000000000");
}

static void test_bignum_int_multiplication_move_20()
{
    char num[100] = "123456789";
    size_t len = strlen(num);
    size_t move = 20;
    size_t new_len = bignum_int_multiplication_move_test(num, len, move);
    CU_ASSERT_EQUAL(new_len, len + move);
    CU_ASSERT_STRING_EQUAL(num, "12345678900000000000000000000");
}

static void test_bignum_int_multiplication_move_21()
{
    char num[100] = "123456789";
    size_t len = strlen(num);
    size_t move = 21;
    size_t new_len = bignum_int_multiplication_move_test(num, len, move);
    CU_ASSERT_EQUAL(new_len, len + move);
