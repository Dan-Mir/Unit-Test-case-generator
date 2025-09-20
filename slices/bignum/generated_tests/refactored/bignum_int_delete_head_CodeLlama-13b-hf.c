
#include "../../../codebase/bignum.h"
#include <CUnit/Basic.h>
#include <string.h>

void test_bignum_int_delete_head_01()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t delete = 1;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, 9);
    CU_ASSERT_STRING_EQUAL(num, "234567890");
}

void test_bignum_int_delete_head_02()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t delete = 2;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, 8);
    CU_ASSERT_STRING_EQUAL(num, "34567890");
}

void test_bignum_int_delete_head_03()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t delete = 3;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, 7);
    CU_ASSERT_STRING_EQUAL(num, "4567890");
}

void test_bignum_int_delete_head_04()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t delete = 4;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, 6);
    CU_ASSERT_STRING_EQUAL(num, "567890");
}

void test_bignum_int_delete_head_05()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t delete = 5;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, 5);
    CU_ASSERT_STRING_EQUAL(num, "67890");
}

void test_bignum_int_delete_head_06()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t delete = 6;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, 4);
    CU_ASSERT_STRING_EQUAL(num, "7890");
}

void test_bignum_int_delete_head_07()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t delete = 7;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, 3);
    CU_ASSERT_STRING_EQUAL(num, "890");
}

void test_bignum_int_delete_head_08()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t delete = 8;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, 2);
    CU_ASSERT_STRING_EQUAL(num, "90");
}

void test_bignum_int_delete_head_09()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t delete = 9;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, 1);
    CU_ASSERT_STRING_EQUAL(num, "0");
}

void test_bignum_int_delete_head_10()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t delete = 10;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, 0);
    CU_ASSERT_STRING_EQUAL(num, "");
}

void test_bignum_int_delete_head_11()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t delete = 11;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, 0);
    CU_ASSERT_STRING_EQUAL(num, "");
}

void test_bignum_int_delete_head_12()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t delete = 12;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, 0);
    CU_ASSERT_STRING_EQUAL(num, "");
}

void test_bignum_int_delete_head_13()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t delete = 13;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, 0);
    CU_ASSERT_STRING_EQUAL(num, "");
}

void test_bignum_int_delete_head_14()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t delete = 14;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, 0);
    CU_ASSERT_STRING_EQUAL(num, "");
}

void test_bignum_int_delete_head_15()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t delete = 15;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, 0);
    CU_ASSERT_STRING_EQUAL(num, "");
}

void test_bignum_int_delete_head_16()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t delete = 16;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, 0);
    CU_ASSERT_STRING_EQUAL(num, "");
}

void test_bignum_int_delete_head_17()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t delete = 17;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, 0);
    CU_ASSERT_STRING_EQUAL(num, "");
}

void test_bignum_int_delete_head_18()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t delete = 18;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, 0);
    CU_ASSERT_STRING_EQUAL(num, "");
}

void test_bignum_int_delete_head_19()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t delete = 19;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, 0);
    CU_ASSERT_STRING_EQUAL(num, "");
}

void test_bignum_int_delete_head_20()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t delete = 20;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, 0);
    CU_ASSERT_STRING_EQUAL(num, "");
}

void test_bignum_int_delete_head_21()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t delete = 21;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, 0);
    CU_ASSERT_STRING_EQUAL(num, "");
}

void test_bignum_int_delete_head_22()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t delete = 22;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, 0);
    CU_ASSERT_STRING_EQUAL(num, "");
}

void test_bignum_int_delete_head_23()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t delete = 23;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, 0);
    CU_ASSERT_STRING_EQUAL(num, "");
}

void test_bignum_int_delete_head_24()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t delete = 24;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, 0);
    CU_ASSERT_STRING_EQUAL(num, "");
}

void test_bignum_int_delete_head_25()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t delete = 25;
    size_t new_len = bignum_int_delete_head(num, len, delete);
    CU_ASSERT_EQUAL(new_len, 0);
    CU_ASSERT_STRING_EQUAL(num, "");
}

void test_bignum_int_delete_head_26()
{
    char num[] = "1234567890";
    size_t len = strlen(num);
    size_t delete = 26;
    size_t new_len = bignum