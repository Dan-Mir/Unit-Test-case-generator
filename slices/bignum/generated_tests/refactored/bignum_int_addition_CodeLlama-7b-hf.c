
#include "../../codebase/bignum.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

void test_bignum_int_addition_1()
{
    char *addend = "1234567890";
    char *aug = "1234567890";
    char *sum = malloc(sizeof(char) * 100);
    Sign sign = bignum_int_addition(addend, aug, sum);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_STRING_EQUAL(sum, "2469135780");
    free(sum);
}

void test_bignum_int_addition_2()
{
    char *addend = "1234567890";
    char *aug = "1234567890";
    char *sum = malloc(sizeof(char) * 100);
    Sign sign = bignum_int_addition(aug, addend, sum);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_STRING_EQUAL(sum, "2469135780");
    free(sum);
}

void test_bignum_int_addition_3()
{
    char *addend = "1234567890";
    char *aug = "1234567890";
    char *sum = malloc(sizeof(char) * 100);
    Sign sign = bignum_int_addition(addend, aug, sum);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_STRING_EQUAL(sum, "2469135780");
    free(sum);
}

void test_bignum_int_addition_4()
{
    char *addend = "1234567890";
    char *aug = "1234567890";
    char *sum = malloc(sizeof(char) * 100);
    Sign sign = bignum_int_addition(aug, addend, sum);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_STRING_EQUAL(sum, "2469135780");
    free(sum);
}

void test_bignum_int_addition_5()
{
    char *addend = "1234567890";
    char *aug = "1234567890";
    char *sum = malloc(sizeof(char) * 100);
    Sign sign = bignum_int_addition(addend, aug, sum);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_STRING_EQUAL(sum, "2469135780");
    free(sum);
}

void test_bignum_int_addition_6()
{
    char *addend = "1234567890";
    char *aug = "1234567890";
    char *sum = malloc(sizeof(char) * 100);
    Sign sign = bignum_int_addition(aug, addend, sum);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_STRING_EQUAL(sum, "2469135780");
    free(sum);
}

void test_bignum_int_addition_7()
{
    char *addend = "1234567890";
    char *aug = "1234567890";
    char *sum = malloc(sizeof(char) * 100);
    Sign sign = bignum_int_addition(addend, aug, sum);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_STRING_EQUAL(sum, "2469135780");
    free(sum);
}

void test_bignum_int_addition_8()
{
    char *addend = "1234567890";
    char *aug = "1234567890";
    char *sum = malloc(sizeof(char) * 100);
    Sign sign = bignum_int_addition(aug, addend, sum);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_STRING_EQUAL(sum, "2469135780");
    free(sum);
}

void test_bignum_int_addition_9()
{
    char *addend = "1234567890";
    char *aug = "1234567890";
    char *sum = malloc(sizeof(char) * 100);
    Sign sign = bignum_int_addition(addend, aug, sum);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_STRING_EQUAL(sum, "2469135780");
    free(sum);
}

void test_bignum_int_addition_10()
{
    char *addend = "1234567890";
    char *aug = "1234567890";
    char *sum = malloc(sizeof(char) * 100);
    Sign sign = bignum_int_addition(aug, addend, sum);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_STRING_EQUAL(sum, "2469135780");
    free(sum);
}

void test_bignum_int_addition_11()
{
    char *addend = "1234567890";
    char *aug = "1234567890";
    char *sum = malloc(sizeof(char) * 100);
    Sign sign = bignum_int_addition(addend, aug, sum);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_STRING_EQUAL(sum, "2469135780");
    free(sum);
}

void test_bignum_int_addition_12()
{
    char *addend = "1234567890";
    char *aug = "1234567890";
    char *sum = malloc(sizeof(char) * 100);
    Sign sign = bignum_int_addition(aug, addend, sum);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_STRING_EQUAL(sum, "2469135780");
    free(sum);
}

void test_bignum_int_addition_13()
{
    char *addend = "1234567890";
    char *aug = "1234567890";
    char *sum = malloc(sizeof(char) * 100);
    Sign sign = bignum_int_addition(addend, aug, sum);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_STRING_EQUAL(sum, "2469135780");
    free(sum);
}

void test_bignum_int_addition_14()
{
    char *addend = "1234567890";
    char *aug = "1234567890";
    char *sum = malloc(sizeof(char) * 100);
    Sign sign = bignum_int_addition(aug, addend, sum);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_STRING_EQUAL(sum, "2469135780");
    free(sum);
}

void test_bignum_int_addition_15()
{
    char *addend = "1234567890";
    char *aug = "1234567890";
    char *sum = malloc(sizeof(char) * 100);
    Sign sign = bignum_int_addition(addend, aug, sum);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_STRING_EQUAL(sum, "2469135780");
    free(sum);
}

void test_bignum_int_addition_16()
{
    char *addend = "1234567890";
    char *aug = "1234567890";
    char *sum = malloc(sizeof(char) * 100);
    Sign sign = bignum_int_addition(aug, addend, sum);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_STRING_EQUAL(sum, "2469135780");
    free(sum);
}

void test_bignum_int_addition_17()
{
    char *addend = "1234567890";
    char *aug = "1234567890";
    char *sum = malloc(sizeof(char) * 100);
    Sign sign = bignum_int_addition(addend, aug, sum);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_STRING_EQUAL(sum, "2469135780");
    free(sum);
}

void test_bignum_int_addition_18()
{
    char *addend = "1234567890";
    char *aug = "1234567890";
    char *sum = malloc(sizeof(char) * 100);
    Sign sign = bignum_int_addition(aug, addend, sum);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_STRING_EQUAL(sum, "2469135780");
    free(sum);
}

void test_bignum_int_addition_19()
{
    char *addend = "1234567890";
    char *aug = "1234567890";
    char *sum = malloc(sizeof(char) * 100);
    Sign sign = bignum_int_addition(addend, aug, sum);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_STRING_EQUAL(sum, "2469135780");
    free(sum);
}

void test_bignum_int_addition_20()
{
    char *addend = "1234567890";
    char *aug = "1234567890";
    char *sum = malloc(sizeof(char) * 100);
    Sign sign = bignum_int_addition(aug, addend, sum);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_STRING_EQUAL(sum, "2469135780");
    free(sum);
}

void test_bignum_int_addition_21()
{
    char *addend = "1234567890";
    char *aug = "1234567890";
    char *sum = malloc(sizeof(char) * 100);
    Sign sign = bignum_int_addition(addend, aug, sum);
    CU_ASSERT_EQUAL(sign, Positive);
    CU_ASSERT_STRING_EQUAL(sum, "2469135780");
    free(sum);
}

void test_bignum_int_addition_22()
{
    char *addend = "1234567890";
    char *aug