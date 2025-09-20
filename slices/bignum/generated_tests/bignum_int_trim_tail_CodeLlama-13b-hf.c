#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include "../../codebase/bignum.h"
#include "../../codebase/def.h"

static size_t bignum_int_trim_tail(char *num, size_t len);

static void test_bignum_int_trim_tail_1(void)
{
    char *num = "1234567890";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
}

static void test_bignum_int_trim_tail_2(void)
{
    char *num = "1234567890 ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
}

static void test_bignum_int_trim_tail_3(void)
{
    char *num = "1234567890  ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
}

static void test_bignum_int_trim_tail_4(void)
{
    char *num = "1234567890   ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
}

static void test_bignum_int_trim_tail_5(void)
{
    char *num = "1234567890    ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
}

static void test_bignum_int_trim_tail_6(void)
{
    char *num = "1234567890     ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
}

static void test_bignum_int_trim_tail_7(void)
{
    char *num = "1234567890      ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
}

static void test_bignum_int_trim_tail_8(void)
{
    char *num = "1234567890       ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
}

static void test_bignum_int_trim_tail_9(void)
{
    char *num = "1234567890        ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
}

static void test_bignum_int_trim_tail_10(void)
{
    char *num = "1234567890         ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
}

static void test_bignum_int_trim_tail_11(void)
{
    char *num = "1234567890          ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
}

static void test_bignum_int_trim_tail_12(void)
{
    char *num = "1234567890           ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
}

static void test_bignum_int_trim_tail_13(void)
{
    char *num = "1234567890            ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
}

static void test_bignum_int_trim_tail_14(void)
{
    char *num = "1234567890             ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
}

static void test_bignum_int_trim_tail_15(void)
{
    char *num = "1234567890              ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
}

static void test_bignum_int_trim_tail_16(void)
{
    char *num = "1234567890               ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
}

static void test_bignum_int_trim_tail_17(void)
{
    char *num = "1234567890                ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
}

static void test_bignum_int_trim_tail_18(void)
{
    char *num = "1234567890                 ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
}

static void test_bignum_int_trim_tail_19(void)
{
    char *num = "1234567890                  ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
}

static void test_bignum_int_trim_tail_20(void)
{
    char *num = "1234567890                   ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
}

static void test_bignum_int_trim_tail_21(void)
{
    char *num = "1234567890                    ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
}

static void test_bignum_int_trim_tail_22(void)
{
    char *num = "1234567890                     ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
}

static void test_bignum_int_trim_tail_23(void)
{
    char *num = "1234567890                      ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
}

static void test_bignum_int_trim_tail_24(void)
{
    char *num = "1234567890                       ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
}

static void test_bignum_int_trim_tail_25(void)
{
    char *num = "1234567890                        ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
}

static void test_bignum_int_trim_tail_26(void)
{
    char *num = "1234567890                         ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
}

static void test_bignum_int_trim_tail_27(void)
{
    char *num = "1234567890                          ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
}

static void test_bignum_int_trim_tail_28(void)
{
    char *num = "1234567890                           ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
}

static void test_bignum_int_trim_tail_29(void)
{
    char *num = "1234567890                            ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
}

static void test_bignum_int_trim_tail_30(void)
{
    char *num = "1234567890                             ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
}

static void test_bignum_int_trim_tail_31(void)
{
    char *num = "1234567890                              ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
}

static void test_bignum_int_trim_tail_32(void)
{
    char *num = "1234567890                               ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
}

static void test_bignum_int_trim_tail_33(void)
{
    char *num = "1234567890                                ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
}

static void test_bignum_int_trim_tail_34(void)
{
    char *num = "1234567890                                 ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
}

static void test_bignum_int_trim_tail_35(void)
{
    char *num = "1234567890                                  ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
}

static void test_bignum_int_trim_tail_36(void)
{
    char *num = "1234567890                                   ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
}

static void test_bignum_int_trim_tail_37(void)
{
    char *num = "1234567890                                    ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
}

static void test_bignum_int_trim_tail_38(void)
{
    char *num = "1234567890                                     ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
}

static void test_bignum_int_trim_tail_39(void)
{
    char *num = "1234567890                                      ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
}

static void test_bignum_int_trim_tail_40(void)
{
    char *num = "1234567890                                       ";
    size_t len = strlen(num);
    size_t new_len = bignum_int_trim_tail(num, len);
    CU_ASSERT_EQUAL(new_len, 10);
}

static void test_bignum