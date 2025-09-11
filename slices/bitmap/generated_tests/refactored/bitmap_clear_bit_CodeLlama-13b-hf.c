
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include <CUnit/TestRun.h>
#include <CUnit/Util.h>
#include "../../../codebase/bitmap.h"

void test_bitmap_clear_bit_1()
{
    word_t *words = (word_t *)malloc(sizeof(word_t) * 1);
    memset(words, 0, sizeof(word_t) * 1);
    clear_bit(words, 0);
    CU_ASSERT_EQUAL(words[0], 0);
    free(words);
}

void test_bitmap_clear_bit_2()
{
    word_t *words = (word_t *)malloc(sizeof(word_t) * 1);
    memset(words, 0, sizeof(word_t) * 1);
    clear_bit(words, 1);
    CU_ASSERT_EQUAL(words[0], 2);
    free(words);
}

void test_bitmap_clear_bit_3()
{
    word_t *words = (word_t *)malloc(sizeof(word_t) * 1);
    memset(words, 0, sizeof(word_t) * 1);
    clear_bit(words, 2);
    CU_ASSERT_EQUAL(words[0], 4);
    free(words);
}

void test_bitmap_clear_bit_4()
{
    word_t *words = (word_t *)malloc(sizeof(word_t) * 1);
    memset(words, 0, sizeof(word_t) * 1);
    clear_bit(words, 3);
    CU_ASSERT_EQUAL(words[0], 8);
    free(words);
}

void test_bitmap_clear_bit_5()
{
    word_t *words = (word_t *)malloc(sizeof(word_t) * 1);
    memset(words, 0, sizeof(word_t) * 1);
    clear_bit(words, 4);
    CU_ASSERT_EQUAL(words[0], 16);
    free(words);
}

void test_bitmap_clear_bit_6()
{
    word_t *words = (word_t *)malloc(sizeof(word_t) * 1);
    memset(words, 0, sizeof(word_t) * 1);
    clear_bit(words, 5);
    CU_ASSERT_EQUAL(words[0], 32);
    free(words);
}

void test_bitmap_clear_bit_7()
{
    word_t *words = (word_t *)malloc(sizeof(word_t) * 1);
    memset(words, 0, sizeof(word_t) * 1);
    clear_bit(words, 6);
    CU_ASSERT_EQUAL(words[0], 64);
    free(words);
}

void test_bitmap_clear_bit_8()
{
    word_t *words = (word_t *)malloc(sizeof(word_t) * 1);
    memset(words, 0, sizeof(word_t) * 1);
    clear_bit(words, 7);
    CU_ASSERT_EQUAL(words[0], 128);
    free(words);
}

void test_bitmap_clear_bit_9()
{
    word_t *words = (word_t *)malloc(sizeof(word_t) * 2);
    memset(words, 0, sizeof(word_t) * 2);
    clear_bit(words, 8);
    CU_ASSERT_EQUAL(words[0], 0);
    CU_ASSERT_EQUAL(words[1], 1);
    free(words);
}

void test_bitmap_clear_bit_10()
{
    word_t *words = (word_t *)malloc(sizeof(word_t) * 2);
    memset(words, 0, sizeof(word_t) * 2);
    clear_bit(words, 9);
    CU_ASSERT_EQUAL(words[0], 0);
    CU_ASSERT_EQUAL(words[1], 2);
    free(words);
}

void test_bitmap_clear_bit_11()
{
    word_t *words = (word_t *)malloc(sizeof(word_t) * 2);
    memset(words, 0, sizeof(word_t) * 2);
    clear_bit(words, 10);
    CU_ASSERT_EQUAL(words[0], 0);
    CU_ASSERT_EQUAL(words[1], 4);
    free(words);
}

void test_bitmap_clear_bit_12()
{
    word_t *words = (word_t *)malloc(sizeof(word_t) * 2);
    memset(words, 0, sizeof(word_t) * 2);
    clear_bit(words, 11);
    CU_ASSERT_EQUAL(words[0], 0);
    CU_ASSERT_EQUAL(words[1], 8);
    free(words);
}

void test_bitmap_clear_bit_13()
{
    word_t *words = (word_t *)malloc(sizeof(word_t) * 2);
    memset(words, 0, sizeof(word_t) * 2);
    clear_bit(words, 12);
    CU_ASSERT_EQUAL(words[0], 0);
    CU_ASSERT_EQUAL(words[1], 16);
    free(words);
}

void test_bitmap_clear_bit_14()
{
    word_t *words = (word_t *)malloc(sizeof(word_t) * 2);
    memset(words, 0, sizeof(word_t) * 2);
    clear_bit(words, 13);
    CU_ASSERT_EQUAL(words[0], 0);
    CU_ASSERT_EQUAL(words[1], 32);
    free(words);
}

void test_bitmap_clear_bit_15()
{
    word_t *words = (word_t *)malloc(sizeof(word_t) * 2);
    memset(words, 0, sizeof(word_t) * 2);
    clear_bit(words, 14);
    CU_ASSERT_EQUAL(words[0], 0);
    CU_ASSERT_EQUAL(words[1], 64);
    free(words);
}

void test_bitmap_clear_bit_16()
{
    word_t *words = (word_t *)malloc(sizeof(word_t) * 2);
    memset(words, 0, sizeof(word_t) * 2);
    clear_bit(words, 15);
    CU_ASSERT_EQUAL(words[0], 0);
    CU_ASSERT_EQUAL(words[1], 128);
    free(words);
}

void test_bitmap_clear_bit_17()
{
    word_t *words = (word_t *)malloc(sizeof(word_t) * 3);
    memset(words, 0, sizeof(word_t) * 3);
    clear_bit(words, 16);
    CU_ASSERT_EQUAL(words[0], 0);
    CU_ASSERT_EQUAL(words[1], 0);
    CU_ASSERT_EQUAL(words[2], 1);
    free(words);
}

void test_bitmap_clear_bit_18()
{
    word_t *words = (word_t *)malloc(sizeof(word_t) * 3);
    memset(words, 0, sizeof(word_t) * 3);
    clear_bit(words, 17);
    CU_ASSERT_EQUAL(words[0], 0);
    CU_ASSERT_EQUAL(words[1], 0);
    CU_ASSERT_EQUAL(words[2], 2);
    free(words);
}

void test_bitmap_clear_bit_19()
{
    word_t *words = (word_t *)malloc(sizeof(word_t) * 3);
    memset(words, 0, sizeof(word_t) * 3);
    clear_bit(words, 18);
    CU_ASSERT_EQUAL(words[0], 0);
    CU_ASSERT_EQUAL(words[1], 0);
    CU_ASSERT_EQUAL(words[2], 4);
    free(words);
}

void test_bitmap_clear_bit_20()
{
    word_t *words = (word_t *)malloc(sizeof(word_t) * 3);
    memset(words, 0, sizeof(word_t) * 3);
    clear_bit(words, 19);
    CU_ASSERT_EQUAL(words[0], 0);
    CU_ASSERT_EQUAL(words[1], 0);
    CU_ASSERT_EQUAL(words[2], 8);
    free(words);
}

void test_bitmap_clear_bit_21()
{
    word_t *words = (word_t *)malloc(sizeof(word_t) * 3);
    memset(words, 0, sizeof(word_t) * 3);
    clear_bit(words, 20);
    CU_ASSERT_EQUAL(words[0], 0);
    CU_ASSERT_EQUAL(words[1], 0);
    CU_ASSERT_EQUAL(words[2], 16);
    free(words);
}

void test_bitmap_clear_bit_22()
{
    word_t *words = (word_t *)malloc(sizeof(word_t) * 3);
    memset(words, 0, sizeof(word_t) * 3);
    clear_bit(words, 21);
    CU_ASSERT_EQUAL(words[0], 0);
    CU_ASSERT_EQUAL(words[1], 0);
    CU_ASSERT_EQUAL(words[2], 32);
    free(words);
}

void test_bitmap_clear_bit_23()
{
    word_t *words = (word_t *)malloc(sizeof(word_t) * 3);
    memset(words, 0, sizeof(word_t) * 3);
    clear_bit(words, 22);
    CU_ASSERT_EQUAL(words[0], 0);
    CU_ASSERT_EQUAL(words[1], 0);
    CU_ASSERT_EQUAL(words[2], 64);
    free(words);
}

void test_bitmap_clear_bit_24()
{
    word_t *words = (word_t *)malloc(sizeof(word_t) * 3);
    memset(words, 0, sizeof(word_t) * 3);
    clear_bit(words, 23);
    CU_ASSERT_EQUAL(words[0], 0);
    CU_ASSERT_EQUAL(words[1], 0);
    CU_ASSERT_EQUAL(words[2], 128);
    free(words);
}

void test_bitmap_clear_bit_25()
{
    word_t *words = (word_t *)malloc(sizeof(word_t) * 4);
    memset(words, 0, sizeof(word_t) * 4);
    clear_bit(words, 24);
    CU_ASSERT_EQUAL(words[0], 0);
