
#include "../../codebase/bignum.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>
#include <assert.h>

#define char_to_int(ch) (ch - '0')
#define int_to_char(ch) (ch + '0')
#define char_is_blank(ch) (ch == ' ' || ch == '\t' || ch == '\r' || ch == '\n')
#define char_is_zero(ch) (ch == '0')
#define char_is_digit(ch) (ch >= '0' && ch <= '9')
#define char_is_positive_sign(ch) (ch == '+')
#define char_is_negative_sign(ch) (ch == '-')

#define BIG_NUM_ZERO "0"
#define BIG_NUM_ONE "1"
#define BIG_NUM_NOT_A_NUM "NaN"

static size_t bignum_int_multiplication_internal(const char *multiplicand,
                                                 size_t multiplicand_len,
                                                 const char *multiplier,
                                                 size_t multiplier_len,
                                                 char *product)
{
    int move = 0;
    int factor = 0;
    size_t product_len = multiplicand_len + multiplier_len;
    strcpy(product, BIG_NUM_ZERO);
    char *tmp_product = (char *)malloc(sizeof(char) * product_len);
    size_t tmp_product_len = 1;
    strcpy(tmp_product, BIG_NUM_ZERO);
    char *tmp_multip = (char *)malloc(sizeof(char) * product_len);
    size_t tmp_multip_len = 0;

    for (int i = multiplier_len - 1; i >= 0; --i, ++move) {
        strcpy(tmp_multip, multiplicand);
        tmp_multip_len =
            bignum_int_multiplication_move(tmp_multip, multiplicand_len, move);

        factor = char_to_int(multiplier[i]);
        for (int j = 0; j < factor; ++j) {
            strcpy(tmp_product, product);
            if (tmp_product_len < tmp_multip_len) {
                tmp_product_len = bignum_int_addition_internal(tmp_multip,
                                                               tmp_multip_len,
                                                               tmp_product,
                                                               tmp_product_len,
                                                               product);
            } else {
                tmp_product_len = bignum_int_addition_internal(tmp_product,
                                                               tmp_product_len,
                                                               tmp_multip,
                                                               tmp_multip_len,
                                                               product);
            }
        }
    }

    free(tmp_product);
    free(tmp_multip);
    return tmp_product_len;
}

static void test_bignum_int_multiplication_internal_1()
{
    char *multiplicand = "123";
    char *multiplier = "10";
    char *product = (char *)malloc(sizeof(char) * 10);
    size_t product_len = bignum_int_multiplication_internal(multiplicand,
                                                            strlen(multiplicand),
                                                            multiplier,
                                                            strlen(multiplier),
                                                            product);
    CU_ASSERT_EQUAL(strcmp(product, "1230"), 0);
    CU_ASSERT_EQUAL(product_len, 4);
    free(product);
}

static void test_bignum_int_multiplication_internal_2()
{
    char *multiplicand = "123";
    char *multiplier = "100";
    char *product = (char *)malloc(sizeof(char) * 10);
    size_t product_len = bignum_int_multiplication_internal(multiplicand,
                                                            strlen(multiplicand),
                                                            multiplier,
                                                            strlen(multiplier),
                                                            product);
    CU_ASSERT_EQUAL(strcmp(product, "12300"), 0);
    CU_ASSERT_EQUAL(product_len, 5);
    free(product);
}

static void test_bignum_int_multiplication_internal_3()
{
    char *multiplicand = "123";
    char *multiplier = "1000";
    char *product = (char *)malloc(sizeof(char) * 10);
    size_t product_len = bignum_int_multiplication_internal(multiplicand,
                                                            strlen(multiplicand),
                                                            multiplier,
                                                            strlen(multiplier),
                                                            product);
    CU_ASSERT_EQUAL(strcmp(product, "123000"), 0);
    CU_ASSERT_EQUAL(product_len, 6);
    free(product);
}

static void test_bignum_int_multiplication_internal_4()
{
    char *multiplicand = "123";
    char *multiplier = "10000";
    char *product = (char *)malloc(sizeof(char) * 10);
    size_t product_len = bignum_int_multiplication_internal(multiplicand,
                                                            strlen(multiplicand),
                                                            multiplier,
                                                            strlen(multiplier),
                                                            product);
    CU_ASSERT_EQUAL(strcmp(product, "1230000"), 0);
    CU_ASSERT_EQUAL(product_len, 7);
    free(product);
}

static void test_bignum_int_multiplication_internal_5()
{
    char *multiplicand = "123";
    char *multiplier = "100000";
    char *product = (char *)malloc(sizeof(char) * 10);
    size_t product_len = bignum_int_multiplication_internal(multiplicand,
                                                            strlen(multiplicand),
                                                            multiplier,
                                                            strlen(multiplier),
                                                            product);
    CU_ASSERT_EQUAL(strcmp(product, "12300000"), 0);
    CU_ASSERT_EQUAL(product_len, 8);
    free(product);
}

static void test_bignum_int_multiplication_internal_6()
{
    char *multiplicand = "123";
    char *multiplier = "1000000";
    char *product = (char *)malloc(sizeof(char) * 10);
    size_t product_len = bignum_int_multiplication_internal(multiplicand,
                                                            strlen(multiplicand),
                                                            multiplier,
                                                            strlen(multiplier),
                                                            product);
    CU_ASSERT_EQUAL(strcmp(product, "123000000"), 0);
    CU_ASSERT_EQUAL(product_len, 9);
    free(product);
}

static void test_bignum_int_multiplication_internal_7()
{
    char *multiplicand = "123";
    char *multiplier = "10000000";
    char *product = (char *)malloc(sizeof(char) * 10);
    size_t product_len = bignum_int_multiplication_internal(multiplicand,
                                                            strlen(multiplicand),
                                                            multiplier,
                                                            strlen(multiplier),
                                                            product);
    CU_ASSERT_EQUAL(strcmp(product, "1230000000"), 0);
    CU_ASSERT_EQUAL(product_len, 10);
    free(product);
}

static void test_bignum_int_multiplication_internal_8()
{
    char *multiplicand = "123";
    char *multiplier = "100000000";
    char *product = (char *)malloc(sizeof(char) * 10);
    size_t product_len = bignum_int_multiplication_internal(multiplicand,
                                                            strlen(multiplicand),
                                                            multiplier,
                                                            strlen(multiplier),
                                                            product);
    CU_ASSERT_EQUAL(strcmp(product, "12300000000"), 0);
    CU_ASSERT_EQUAL(product_len, 11);
    free(product);
}

static void test_bignum_int_multiplication_internal_9()
{
    char *multiplicand = "123";
    char *multiplier = "1000000000";
    char *product = (char *)malloc(sizeof(char) * 10);
    size_t product_len = bignum_int_multiplication_internal(multiplicand,
                                                            strlen(multiplicand),
                                                            multiplier,
                                                            strlen(multiplier),
                                                            product);
    CU_ASSERT_EQUAL(strcmp(product, "123000000000"), 0);
    CU_ASSERT_EQUAL(product_len, 12);
    free(product);
}

static void test_bignum_int_multiplication_internal_10()
{
    char *multiplicand = "123";
    char *multiplier = "10000000000";
    char *product = (char *)malloc(sizeof(char) * 10);
    size_t product_len = bignum_int_multiplication_internal(multiplicand,
                                                            strlen(multiplicand),
                                                            multiplier,
                                                            strlen(multiplier),
                                                            product);
    CU_ASSERT_EQUAL(strcmp(product, "1230000000000"), 0);
    CU_ASSERT_EQUAL(product_len, 13);
    free(product);
}

static void test_bignum_int_multiplication_internal_11()
{
    char *multiplicand = "123";
    char *multiplier = "100000000000";
    char *product = (char *)malloc(sizeof(char) * 10);
    size_t product_len = bignum_int_multiplication_internal(multiplicand,
                                                            strlen(multiplicand),
                                                            multiplier,
                                                            strlen(multiplier),
                                                            product);
    CU_ASSERT_EQUAL(strcmp(product, "12300000000000"), 0);
    CU_ASSERT_EQUAL(product_len, 14);
    free(product);
}

static void test_bignum_int_multiplication_internal_12()
{
    char *multiplicand = "123";
    char *multiplier = "1000000000000";
    char *product = (char *)malloc(sizeof(char) * 10);
    size_t product_len = bignum_int_multiplication_internal(multiplicand,
                                                            strlen(multiplicand),
                                                            multiplier,
                                                            strlen(multiplier),
                                                            product);
    CU_ASSERT_EQUAL(strcmp(product, "123000000000000"), 0);
    CU_ASSERT_EQUAL(product_len, 15);
    free(product);
}

static void test_bignum_int_multiplication_internal_13()
{
    char *multiplicand = "123";
    char *multiplier = "100000000000