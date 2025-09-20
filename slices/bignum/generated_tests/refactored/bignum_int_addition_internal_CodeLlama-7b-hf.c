
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <assert.h>
#include "../../../codebase/bignum.h"
#include "../../../codebase/def.h"
#include "CUnit/Basic.h"

#define BIG_NUM_ZERO "0"
#define BIG_NUM_ONE "1"
#define BIG_NUM_TWO "2"
#define BIG_NUM_NOT_A_NUM "NaN"

void test_bignum_int_addition_internal_zero_zero()
{
    char *addend = BIG_NUM_ZERO;
    size_t addend_len = strlen(addend);
    char *aug = BIG_NUM_ZERO;
    size_t aug_len = strlen(aug);
    char *sum = malloc(addend_len + 1);
    size_t sum_len = bignum_int_addition_internal(addend, addend_len, aug, aug_len, sum);
    assert(sum_len == 1);
    assert(strcmp(sum, BIG_NUM_ZERO) == 0);
    free(sum);
}

void test_bignum_int_addition_internal_zero_one()
{
    char *addend = BIG_NUM_ZERO;
    size_t addend_len = strlen(addend);
    char *aug = BIG_NUM_ONE;
    size_t aug_len = strlen(aug);
    char *sum = malloc(addend_len + 1);
    size_t sum_len = bignum_int_addition_internal(addend, addend_len, aug, aug_len, sum);
    assert(sum_len == 1);
    assert(strcmp(sum, BIG_NUM_ONE) == 0);
    free(sum);
}

void test_bignum_int_addition_internal_one_zero()
{
    char *addend = BIG_NUM_ONE;
    size_t addend_len = strlen(addend);
    char *aug = BIG_NUM_ZERO;
    size_t aug_len = strlen(aug);
    char *sum = malloc(addend_len + 1);
    size_t sum_len = bignum_int_addition_internal(addend, addend_len, aug, aug_len, sum);
    assert(sum_len == 1);
    assert(strcmp(sum, BIG_NUM_ONE) == 0);
    free(sum);
}

void test_bignum_int_addition_internal_one_one()
{
    char *addend = BIG_NUM_ONE;
    size_t addend_len = strlen(addend);
    char *aug = BIG_NUM_ONE;
    size_t aug_len = strlen(aug);
    char *sum = malloc(addend_len + 1);
    size_t sum_len = bignum_int_addition_internal(addend, addend_len, aug, aug_len, sum);
    assert(sum_len == 2);
    assert(strcmp(sum, BIG_NUM_TWO) == 0);
    free(sum);
}

void test_bignum_int_addition_internal_one_two()
{
    char *addend = BIG_NUM_ONE;
    size_t addend_len = strlen(addend);
    char *aug = "2";
    size_t aug_len = strlen(aug);
    char *sum = malloc(addend_len + 1);
    size_t sum_len = bignum_int_addition_internal(addend, addend_len, aug, aug_len, sum);
    assert(sum_len == 2);
    assert(strcmp(sum, "3") == 0);
    free(sum);
}

void test_bignum_int_addition_internal_two_one()
{
    char *addend = "2";
    size_t addend_len = strlen(addend);
    char *aug = BIG_NUM_ONE;
    size_t aug_len = strlen(aug);
    char *sum = malloc(addend_len + 1);
    size_t sum_len = bignum_int_addition_internal(addend, addend_len, aug, aug_len, sum);
    assert(sum_len == 2);
    assert(strcmp(sum, "3") == 0);
    free(sum);
}

void test_bignum_int_addition_internal_two_two()
{
    char *addend = "2";
    size_t addend_len = strlen(addend);
    char *aug = "2";
    size_t aug_len = strlen(aug);
    char *sum = malloc(addend_len + 1);
    size_t sum_len = bignum_int_addition_internal(addend, addend_len, aug, aug_len, sum);
    assert(sum_len == 3);
    assert(strcmp(sum, "4") == 0);
    free(sum);
}

void test_bignum_int_addition_internal_two_three()
{
    char *addend = "2";
    size_t addend_len = strlen(addend);
    char *aug = "3";
    size_t aug_len = strlen(aug);
    char *sum = malloc(addend_len + 1);
    size_t sum_len = bignum_int_addition_internal(addend, addend_len, aug, aug_len, sum);
    assert(sum_len == 3);
    assert(strcmp(sum, "5") == 0);
    free(sum);
}

void test_bignum_int_addition_internal_three_two()
{
    char *addend = "3";
    size_t addend_len = strlen(addend);
    char *aug = "2";
    size_t aug_len = strlen(aug);
    char *sum = malloc(addend_len + 1);
    size_t sum_len = bignum_int_addition_internal(addend, addend_len, aug, aug_len, sum);
    assert(sum_len == 3);
    assert(strcmp(sum, "5") == 0);
    free(sum);
}

void test_bignum_int_addition_internal_three_three()
{
    char *addend = "3";
    size_t addend_len = strlen(addend);
    char *aug = "3";
    size_t aug_len = strlen(aug);
    char *sum = malloc(addend_len + 1);
    size_t sum_len = bignum_int_addition_internal(addend, addend_len, aug, aug_len, sum);
    assert(sum_len == 4);
    assert(strcmp(sum, "6") == 0);
    free(sum);
}

void test_bignum_int_addition_internal_three_four()
{
    char *addend = "3";
    size_t addend_len = strlen(addend);
    char *aug = "4";
    size_t aug_len = strlen(aug);
    char *sum = malloc(addend_len + 1);
    size_t sum_len = bignum_int_addition_internal(addend, addend_len, aug, aug_len, sum);
    assert(sum_len == 4);
    assert(strcmp(sum, "7") == 0);
    free(sum);
}

void test_bignum_int_addition_internal_four_three()
{
    char *addend = "4";
    size_t addend_len = strlen(addend);
    char *aug = "3";
    size_t aug_len = strlen(aug);
    char *sum = malloc(addend_len + 1);
    size_t sum_len = bignum_int_addition_internal(addend, addend_len, aug, aug_len, sum);
    assert(sum_len == 4);
    assert(strcmp(sum, "7") == 0);
    free(sum);
}

void test_bignum_int_addition_internal_four_four()
{
    char *addend = "4";
    size_t addend_len = strlen(addend);
    char *aug = "4";
    size_t aug_len = strlen(aug);
    char *sum = malloc(addend_len + 1);
    size_t sum_len = bignum_int_addition_internal(addend, addend_len, aug, aug_len, sum);
    assert(sum_len == 5);
    assert(strcmp(sum, "8") == 0);
    free(sum);
}

void test_bignum_int_addition_internal_four_five()
{
    char *addend = "4";
    size_t addend_len = strlen(addend);
    char *aug = "5";
    size_t aug_len = strlen(aug);
    char *sum = malloc(addend_len + 1);
    size_t sum_len = bignum_int_addition_internal(addend, addend_len, aug, aug_len, sum);
    assert(sum_len == 5);
    assert(strcmp(sum, "9") == 0);
    free(sum);
}

void test_bignum_int_addition_internal_five_four()
{
    char *addend = "5";
    size_t addend_len = strlen(addend);
    char *aug = "4";
    size_t aug_len = strlen(aug);
    char *sum = malloc(addend_len + 1);
    size_t sum_len = bignum_int_addition_internal(addend, addend_len, aug, aug_len, sum);
    assert(sum_len == 5);
    assert(strcmp(sum, "9") == 0);
    free(sum);
}

void test_bignum_int_addition_internal_five_five()
{
    char *addend = "5";
    size_t addend_len = strlen(addend);
    char *aug = "5";
    size_t aug_len = strlen(aug);
    char *sum = malloc(addend_len + 1);
    size_t sum_len = bignum_int_addition_internal(addend, addend_len, aug, aug_len, sum);
    assert(sum_len == 6);
    assert(strcmp(sum, "10") == 0);
    free(sum);
}

void test_bignum_int_addition_internal_five_six()
{
    char *addend = "5";
    size_t addend_len = strlen(addend);
    char *aug = "6";
    size_t aug