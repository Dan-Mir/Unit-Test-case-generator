
#include "../test_bignum_int_addition.h"
#include "../../codebase/bignum.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>

void test_bignum_int_addition_1()
{
    char *addend = "1234567890";
    char *aug = "1234567890";
    char *sum = malloc(sizeof(char) * 20);
    memset(sum, 0, 20);
    Sign result = bignum_int_addition(addend, aug, sum);
    CU_ASSERT_EQUAL(result, Positive);
    CU_ASSERT_STRING_EQUAL(sum, "2469135780");
    free(sum);
}

void test_bignum_int_addition_2()
{
    char *addend = "1234567890";
    char *aug = "12345678901234567890";
    char *sum = malloc(sizeof(char) * 20);
    memset(sum, 0, 20);
    Sign result = bignum_int_addition(addend, aug, sum);
    CU_ASSERT_EQUAL(result, Positive);
    CU_ASSERT_STRING_EQUAL(sum, "24691357801234567890");
    free(sum);
}

void test_bignum_int_addition_3()
{
    char *addend = "12345678901234567890";
    char *aug = "1234567890";
    char *sum = malloc(sizeof(char) * 20);
    memset(sum, 0, 20);
    Sign result = bignum_int_addition(addend, aug, sum);
    CU_ASSERT_EQUAL(result, Positive);
    CU_ASSERT_STRING_EQUAL(sum, "24691357801234567890");
    free(sum);
}

void test_bignum_int_addition_4()
{
    char *addend = "12345678901234567890";
    char *aug = "12345678901234567890";
    char *sum = malloc(sizeof(char) * 20);
    memset(sum, 0, 20);
    Sign result = bignum_int_addition(addend, aug, sum);
    CU_ASSERT_EQUAL(result, Positive);
    CU_ASSERT_STRING_EQUAL(sum, "24691357802469135780");
    free(sum);
}

void test_bignum_int_addition_5()
{
    char *addend = "12345678901234567890";
    char *aug = "123456789012345678901234567890";
    char *sum = malloc(sizeof(char) * 20);
    memset(sum, 0, 20);
    Sign result = bignum_int_addition(addend, aug, sum);
    CU_ASSERT_EQUAL(result, Positive);
    CU_ASSERT_STRING_EQUAL(sum, "246913578024691357801234567890");
    free(sum);
}

void test_bignum_int_addition_6()
{
    char *addend = "123456789012345678901234567890";
    char *aug = "12345678901234567890";
    char *sum = malloc(sizeof(char) * 20);
    memset(sum, 0, 20);
    Sign result = bignum_int_addition(addend, aug, sum);
    CU_ASSERT_EQUAL(result, Positive);
    CU_ASSERT_STRING_EQUAL(sum, "246913578024691357801234567890");
    free(sum);
}

void test_bignum_int_addition_7()
{
    char *addend = "123456789012345678901234567890";
    char *aug = "123456789012345678901234567890";
    char *sum = malloc(sizeof(char) * 20);
    memset(sum, 0, 20);
    Sign result = bignum_int_addition(addend, aug, sum);
    CU_ASSERT_EQUAL(result, Positive);
    CU_ASSERT_STRING_EQUAL(sum, "246913578024691357802469135780");
    free(sum);
}

void test_bignum_int_addition_8()
{
    char *addend = "123456789012345678901234567890";
    char *aug = "1234567890123456789012345678901234567890";
    char *sum = malloc(sizeof(char) * 20);
    memset(sum, 0, 20);
    Sign result = bignum_int_addition(addend, aug, sum);
    CU_ASSERT_EQUAL(result, Positive);
    CU_ASSERT_STRING_EQUAL(sum, "2469135780246913578024691357801234567890");
    free(sum);
}

void test_bignum_int_addition_9()
{
    char *addend = "1234567890123456789012345678901234567890";
    char *aug = "123456789012345678901234567890";
    char *sum = malloc(sizeof(char) * 20);
    memset(sum, 0, 20);
    Sign result = bignum_int_addition(addend, aug, sum);
    CU_ASSERT_EQUAL(result, Positive);
    CU_ASSERT_STRING_EQUAL(sum, "2469135780246913578024691357801234567890");
    free(sum);
}

void test_bignum_int_addition_10()
{
    char *addend = "1234567890123456789012345678901234567890";
    char *aug = "1234567890123456789012345678901234567890";
    char *sum = malloc(sizeof(char) * 20);
    memset(sum, 0, 20);
    Sign result = bignum_int_addition(addend, aug, sum);
    CU_ASSERT_EQUAL(result, Positive);
    CU_ASSERT_STRING_EQUAL(sum, "2469135780246913578024691357802469135780");
    free(sum);
}

void test_bignum_int_addition_11()
{
    char *addend = "1234567890123456789012345678901234567890";
    char *aug = "12345678901234567890123456789012345678901234567890";
    char *sum = malloc(sizeof(char) * 20);
    memset(sum, 0, 20);
    Sign result = bignum_int_addition(addend, aug, sum);
    CU_ASSERT_EQUAL(result, Positive);
    CU_ASSERT_STRING_EQUAL(sum, "24691357802469135780246913578024691357801234567890");
    free(sum);
}

void test_bignum_int_addition_12()
{
    char *addend = "12345678901234567890123456789012345678901234567890";
    char *aug = "123456789012345678901234567890123456789012345678901234567890";
    char *sum = malloc(sizeof(char) * 20);
    memset(sum, 0, 20);
    Sign result = bignum_int_addition(addend, aug, sum);
    CU_ASSERT_EQUAL(result, Positive);
    CU_ASSERT_STRING_EQUAL(sum, "246913578024691357802469135780246913578024691357801234567890");
    free(sum);
}

void test_bignum_int_addition_13()
{
    char *addend = "123456789012345678901234567890123456789012345678901234567890";
    char *aug = "1234567890123456789012345678901234567890123456789012345678901234567890";
    char *sum = malloc(sizeof(char) * 20);
    memset(sum, 0, 20);
    Sign result = bignum_int_addition(addend, aug, sum);
    CU_ASSERT_EQUAL(result, Positive);
    CU_ASSERT_STRING_EQUAL(sum, "2469135780246913578024691357802469135780246913578024691357801234567890");
    free(sum);
}

void test_bignum_int_addition_14()
{
    char *addend = "1234567890123456789012345678901234567890123456789012345678901234567890";
    char *aug = "12345678901234567890123456789012345678901234567890123456789012345678901234567890";
    char *sum = malloc(sizeof(char) * 20);
    memset(sum, 0, 20);
    Sign result = bignum_int_addition(addend, aug, sum);
    CU_ASSERT_EQUAL(result, Positive);
    CU_ASSERT_STRING_EQUAL(sum, "24691357802469135780246913578024691357802469135780246913578024691357801234567890");
    free(sum);
}

void test_bignum_int_addition_15()
{
    char *addend = "12345678901234567890123456789012345678901234567890123456789012345678901234567890";
    char *aug = "123456789012345678901234567890123456789012345678901234567890123456789012345678901234567890";
    char *sum = malloc(sizeof(char) * 20);
    memset(sum, 0, 20);
    Sign result = bignum_int_addition(addend, aug, sum);
    CU_ASSERT_EQUAL(result, Positive);
    CU_ASSERT_STRING_EQUAL(sum, "246913578024691357802469135780246913578024691357802469135780246913578024691357801234567890");
    free(sum);
}

void test_bignum_int_add