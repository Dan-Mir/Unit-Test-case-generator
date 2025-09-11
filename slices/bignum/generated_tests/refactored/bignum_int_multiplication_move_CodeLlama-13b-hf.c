
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include "../../codebase/bignum.h"
#include "../../codebase/def.h"

static size_t bignum_int_multiplication_move(char *num, size_t len, size_t move)
{
    for (size_t i = 0; i < move; ++i) {
        num[len + i] = '0';
    }
    size_t new_len = len + move;
    num[new_len] = '\0';
    return new_len;
}

void test_bignum_int_multiplication_move_1()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t move = 1;
    size_t new_len = bignum_int_multiplication_move(num, len, move);
    CU_ASSERT_EQUAL(new_len, 11);
    CU_ASSERT_STRING_EQUAL(num, "01234567890");
}

void test_bignum_int_multiplication_move_2()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t move = 2;
    size_t new_len = bignum_int_multiplication_move(num, len, move);
    CU_ASSERT_EQUAL(new_len, 12);
    CU_ASSERT_STRING_EQUAL(num, "001234567890");
}

void test_bignum_int_multiplication_move_3()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t move = 3;
    size_t new_len = bignum_int_multiplication_move(num, len, move);
    CU_ASSERT_EQUAL(new_len, 13);
    CU_ASSERT_STRING_EQUAL(num, "0001234567890");
}

void test_bignum_int_multiplication_move_4()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t move = 4;
    size_t new_len = bignum_int_multiplication_move(num, len, move);
    CU_ASSERT_EQUAL(new_len, 14);
    CU_ASSERT_STRING_EQUAL(num, "00001234567890");
}

void test_bignum_int_multiplication_move_5()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t move = 5;
    size_t new_len = bignum_int_multiplication_move(num, len, move);
    CU_ASSERT_EQUAL(new_len, 15);
    CU_ASSERT_STRING_EQUAL(num, "000001234567890");
}

void test_bignum_int_multiplication_move_6()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t move = 6;
    size_t new_len = bignum_int_multiplication_move(num, len, move);
    CU_ASSERT_EQUAL(new_len, 16);
    CU_ASSERT_STRING_EQUAL(num, "0000001234567890");
}

void test_bignum_int_multiplication_move_7()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t move = 7;
    size_t new_len = bignum_int_multiplication_move(num, len, move);
    CU_ASSERT_EQUAL(new_len, 17);
    CU_ASSERT_STRING_EQUAL(num, "00000001234567890");
}

void test_bignum_int_multiplication_move_8()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t move = 8;
    size_t new_len = bignum_int_multiplication_move(num, len, move);
    CU_ASSERT_EQUAL(new_len, 18);
    CU_ASSERT_STRING_EQUAL(num, "000000001234567890");
}

void test_bignum_int_multiplication_move_9()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t move = 9;
    size_t new_len = bignum_int_multiplication_move(num, len, move);
    CU_ASSERT_EQUAL(new_len, 19);
    CU_ASSERT_STRING_EQUAL(num, "0000000001234567890");
}

void test_bignum_int_multiplication_move_10()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t move = 10;
    size_t new_len = bignum_int_multiplication_move(num, len, move);
    CU_ASSERT_EQUAL(new_len, 20);
    CU_ASSERT_STRING_EQUAL(num, "00000000001234567890");
}

void test_bignum_int_multiplication_move_11()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t move = 11;
    size_t new_len = bignum_int_multiplication_move(num, len, move);
    CU_ASSERT_EQUAL(new_len, 21);
    CU_ASSERT_STRING_EQUAL(num, "000000000001234567890");
}

void test_bignum_int_multiplication_move_12()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t move = 12;
    size_t new_len = bignum_int_multiplication_move(num, len, move);
    CU_ASSERT_EQUAL(new_len, 22);
    CU_ASSERT_STRING_EQUAL(num, "0000000000001234567890");
}

void test_bignum_int_multiplication_move_13()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t move = 13;
    size_t new_len = bignum_int_multiplication_move(num, len, move);
    CU_ASSERT_EQUAL(new_len, 23);
    CU_ASSERT_STRING_EQUAL(num, "00000000000001234567890");
}

void test_bignum_int_multiplication_move_14()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t move = 14;
    size_t new_len = bignum_int_multiplication_move(num, len, move);
    CU_ASSERT_EQUAL(new_len, 24);
    CU_ASSERT_STRING_EQUAL(num, "000000000000001234567890");
}

void test_bignum_int_multiplication_move_15()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t move = 15;
    size_t new_len = bignum_int_multiplication_move(num, len, move);
    CU_ASSERT_EQUAL(new_len, 25);
    CU_ASSERT_STRING_EQUAL(num, "0000000000000001234567890");
}

void test_bignum_int_multiplication_move_16()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t move = 16;
    size_t new_len = bignum_int_multiplication_move(num, len, move);
    CU_ASSERT_EQUAL(new_len, 26);
    CU_ASSERT_STRING_EQUAL(num, "00000000000000001234567890");
}

void test_bignum_int_multiplication_move_17()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t move = 17;
    size_t new_len = bignum_int_multiplication_move(num, len, move);
    CU_ASSERT_EQUAL(new_len, 27);
    CU_ASSERT_STRING_EQUAL(num, "000000000000000001234567890");
}

void test_bignum_int_multiplication_move_18()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t move = 18;
    size_t new_len = bignum_int_multiplication_move(num, len, move);
    CU_ASSERT_EQUAL(new_len, 28);
    CU_ASSERT_STRING_EQUAL(num, "0000000000000000001234567890");
}

void test_bignum_int_multiplication_move_19()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t move = 19;
    size_t new_len = bignum_int_multiplication_move(num, len, move);
    CU_ASSERT_EQUAL(new_len, 29);
    CU_ASSERT_STRING_EQUAL(num, "00000000000000000001234567890");
}

void test_bignum_int_multiplication_move_20()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t move = 20;
    size_t new_len = bignum_int_multiplication_move(num, len, move);
    CU_ASSERT_EQUAL(new_len, 30);
    CU_ASSERT_STRING_EQUAL(num, "000000000000000000001234567890");
}

void test_bignum_int_multiplication_move_21()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t move = 21;
    size_t new_len = bignum_int_multiplication_move(num, len, move);
    CU_ASSERT_EQUAL(new_len, 31);
    CU_ASSERT_STRING_EQUAL(num, "0000000000000000000001234567890");
}

void test_bignum_int_m