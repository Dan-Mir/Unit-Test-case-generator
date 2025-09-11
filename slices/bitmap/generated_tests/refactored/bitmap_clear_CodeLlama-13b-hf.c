
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include <CUnit/TestRun.h>
#include <CUnit/Util.h>
#include "../../../codebase/bitmap.h"

#define BITS_PER_WORD 32
#define WORD_SIZE 4

void test_bitmap_clear_1()
{
    word_t *words = (word_t *)malloc(WORD_SIZE * sizeof(word_t));
    memset(words, 0xff, WORD_SIZE * sizeof(word_t));
    clear_bitmap(words, WORD_SIZE);
    CU_ASSERT(words[0] == 0x00000000);
    CU_ASSERT(words[1] == 0x00000000);
    CU_ASSERT(words[2] == 0x00000000);
    CU_ASSERT(words[3] == 0x00000000);
    free(words);
}

void test_bitmap_clear_2()
{
    word_t *words = (word_t *)malloc(WORD_SIZE * sizeof(word_t));
    memset(words, 0xff, WORD_SIZE * sizeof(word_t));
    clear_bitmap(words, WORD_SIZE - 1);
    CU_ASSERT(words[0] == 0x00000000);
    CU_ASSERT(words[1] == 0x00000000);
    CU_ASSERT(words[2] == 0x00000000);
    CU_ASSERT(words[3] == 0x00000000);
    free(words);
}

void test_bitmap_clear_3()
{
    word_t *words = (word_t *)malloc(WORD_SIZE * sizeof(word_t));
    memset(words, 0xff, WORD_SIZE * sizeof(word_t));
    clear_bitmap(words, WORD_SIZE - 2);
    CU_ASSERT(words[0] == 0x00000000);
    CU_ASSERT(words[1] == 0x00000000);
    CU_ASSERT(words[2] == 0x00000000);
    CU_ASSERT(words[3] == 0x00000000);
    free(words);
}

void test_bitmap_clear_4()
{
    word_t *words = (word_t *)malloc(WORD_SIZE * sizeof(word_t));
    memset(words, 0xff, WORD_SIZE * sizeof(word_t));
    clear_bitmap(words, WORD_SIZE - 3);
    CU_ASSERT(words[0] == 0x00000000);
    CU_ASSERT(words[1] == 0x00000000);
    CU_ASSERT(words[2] == 0x00000000);
    CU_ASSERT(words[3] == 0x00000000);
    free(words);
}

void test_bitmap_clear_5()
{
    word_t *words = (word_t *)malloc(WORD_SIZE * sizeof(word_t));
    memset(words, 0xff, WORD_SIZE * sizeof(word_t));
    clear_bitmap(words, WORD_SIZE - 4);
    CU_ASSERT(words[0] == 0x00000000);
    CU_ASSERT(words[1] == 0x00000000);
    CU_ASSERT(words[2] == 0x00000000);
    CU_ASSERT(words[3] == 0x00000000);
    free(words);
}

void test_bitmap_clear_6()
{
    word_t *words = (word_t *)malloc(WORD_SIZE * sizeof(word_t));
    memset(words, 0xff, WORD_SIZE * sizeof(word_t));
    clear_bitmap(words, WORD_SIZE - 5);
    CU_ASSERT(words[0] == 0x00000000);
    CU_ASSERT(words[1] == 0x00000000);
    CU_ASSERT(words[2] == 0x00000000);
    CU_ASSERT(words[3] == 0x00000000);
    free(words);
}

void test_bitmap_clear_7()
{
    word_t *words = (word_t *)malloc(WORD_SIZE * sizeof(word_t));
    memset(words, 0xff, WORD_SIZE * sizeof(word_t));
    clear_bitmap(words, WORD_SIZE - 6);
    CU_ASSERT(words[0] == 0x00000000);
    CU_ASSERT(words[1] == 0x00000000);
    CU_ASSERT(words[2] == 0x00000000);
    CU_ASSERT(words[3] == 0x00000000);
    free(words);
}

void test_bitmap_clear_8()
{
    word_t *words = (word_t *)malloc(WORD_SIZE * sizeof(word_t));
    memset(words, 0xff, WORD_SIZE * sizeof(word_t));
    clear_bitmap(words, WORD_SIZE - 7);
    CU_ASSERT(words[0] == 0x00000000);
    CU_ASSERT(words[1] == 0x00000000);
    CU_ASSERT(words[2] == 0x00000000);
    CU_ASSERT(words[3] == 0x00000000);
    free(words);
}

void test_bitmap_clear_9()
{
    word_t *words = (word_t *)malloc(WORD_SIZE * sizeof(word_t));
    memset(words, 0xff, WORD_SIZE * sizeof(word_t));
    clear_bitmap(words, WORD_SIZE - 8);
    CU_ASSERT(words[0] == 0x00000000);
    CU_ASSERT(words[1] == 0x00000000);
    CU_ASSERT(words[2] == 0x00000000);
    CU_ASSERT(words[3] == 0x00000000);
    free(words);
}

void test_bitmap_clear_10()
{
    word_t *words = (word_t *)malloc(WORD_SIZE * sizeof(word_t));
    memset(words, 0xff, WORD_SIZE * sizeof(word_t));
    clear_bitmap(words, WORD_SIZE - 9);
    CU_ASSERT(words[0] == 0x00000000);
    CU_ASSERT(words[1] == 0x00000000);
    CU_ASSERT(words[2] == 0x00000000);
    CU_ASSERT(words[3] == 0x00000000);
    free(words);
}

void test_bitmap_clear_11()
{
    word_t *words = (word_t *)malloc(WORD_SIZE * sizeof(word_t));
    memset(words, 0xff, WORD_SIZE * sizeof(word_t));
    clear_bitmap(words, WORD_SIZE - 10);
    CU_ASSERT(words[0] == 0x00000000);
    CU_ASSERT(words[1] == 0x00000000);
    CU_ASSERT(words[2] == 0x00000000);
    CU_ASSERT(words[3] == 0x00000000);
    free(words);
}

void test_bitmap_clear_12()
{
    word_t *words = (word_t *)malloc(WORD_SIZE * sizeof(word_t));
    memset(words, 0xff, WORD_SIZE * sizeof(word_t));
    clear_bitmap(words, WORD_SIZE - 11);
    CU_ASSERT(words[0] == 0x00000000);
    CU_ASSERT(words[1] == 0x00000000);
    CU_ASSERT(words[2] == 0x00000000);
    CU_ASSERT(words[3] == 0x00000000);
    free(words);
}

void test_bitmap_clear_13()
{
    word_t *words = (word_t *)malloc(WORD_SIZE * sizeof(word_t));
    memset(words, 0xff, WORD_SIZE * sizeof(word_t));
    clear_bitmap(words, WORD_SIZE - 12);
    CU_ASSERT(words[0] == 0x00000000);
    CU_ASSERT(words[1] == 0x00000000);
    CU_ASSERT(words[2] == 0x00000000);
    CU_ASSERT(words[3] == 0x00000000);
    free(words);
}

void test_bitmap_clear_14()
{
    word_t *words = (word_t *)malloc(WORD_SIZE * sizeof(word_t));
    memset(words, 0xff, WORD_SIZE * sizeof(word_t));
    clear_bitmap(words, WORD_SIZE - 13);
    CU_ASSERT(words[0] == 0x00000000);
    CU_ASSERT(words[1] == 0x00000000);
    CU_ASSERT(words[2] == 0x00000000);
    CU_ASSERT(words[3] == 0x00000000);
    free(words);
}

void test_bitmap_clear_15()
{
    word_t *words = (word_t *)malloc(WORD_SIZE * sizeof(word_t));
    memset(words, 0xff, WORD_SIZE * sizeof(word_t));
    clear_bitmap(words, WORD_SIZE - 14);
    CU_ASSERT(words[0] == 0x00000000);
    CU_ASSERT(words[1] == 0x00000000);
    CU_ASSERT(words[2] == 0x00000000);
    CU_ASSERT(words[3] == 0x00000000);
    free(words);
}

void test_bitmap_clear_16()
{
    word_t *words = (word_t *)malloc(WORD_SIZE * sizeof(word_t));
    memset(words, 0xff, WORD_SIZE * sizeof(word_t));
    clear_bitmap(words, WORD_SIZE - 15);
    CU_ASSERT(words[0] == 0x00000000);
    CU_ASSERT(words[1] == 0x00000000);
    CU_ASSERT(words[2] == 0x00000000);
    CU_ASSERT(words[3] == 0x00000000);
    free(words);
}

void test_bitmap_clear_17()
{
    word_t *words = (word_t *)malloc(WORD_SIZE * sizeof(word_t));
    memset(words, 0xff,