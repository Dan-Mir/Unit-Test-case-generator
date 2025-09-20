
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

void test_bitmap_set_all_1()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->num_bits = 1;
    bitmap->num_words = 1;
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    memset(bitmap->words, 0, sizeof(word_t));
    bitmap_set_all(bitmap);
    CU_ASSERT(bitmap->words[0] == 0x00000001);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_set_all_2()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->num_bits = 2;
    bitmap->num_words = 1;
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    memset(bitmap->words, 0, sizeof(word_t));
    bitmap_set_all(bitmap);
    CU_ASSERT(bitmap->words[0] == 0x00000003);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_set_all_3()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->num_bits = 3;
    bitmap->num_words = 1;
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    memset(bitmap->words, 0, sizeof(word_t));
    bitmap_set_all(bitmap);
    CU_ASSERT(bitmap->words[0] == 0x00000007);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_set_all_4()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->num_bits = 4;
    bitmap->num_words = 1;
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    memset(bitmap->words, 0, sizeof(word_t));
    bitmap_set_all(bitmap);
    CU_ASSERT(bitmap->words[0] == 0x0000000F);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_set_all_5()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->num_bits = 5;
    bitmap->num_words = 1;
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    memset(bitmap->words, 0, sizeof(word_t));
    bitmap_set_all(bitmap);
    CU_ASSERT(bitmap->words[0] == 0x0000001F);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_set_all_6()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->num_bits = 6;
    bitmap->num_words = 1;
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    memset(bitmap->words, 0, sizeof(word_t));
    bitmap_set_all(bitmap);
    CU_ASSERT(bitmap->words[0] == 0x0000003F);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_set_all_7()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->num_bits = 7;
    bitmap->num_words = 1;
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    memset(bitmap->words, 0, sizeof(word_t));
    bitmap_set_all(bitmap);
    CU_ASSERT(bitmap->words[0] == 0x0000007F);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_set_all_8()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->num_bits = 8;
    bitmap->num_words = 1;
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    memset(bitmap->words, 0, sizeof(word_t));
    bitmap_set_all(bitmap);
    CU_ASSERT(bitmap->words[0] == 0x000000FF);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_set_all_9()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->num_bits = 9;
    bitmap->num_words = 2;
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 2);
    memset(bitmap->words, 0, sizeof(word_t) * 2);
    bitmap_set_all(bitmap);
    CU_ASSERT(bitmap->words[0] == 0x000000FF);
    CU_ASSERT(bitmap->words[1] == 0x00000001);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_set_all_10()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->num_bits = 10;
    bitmap->num_words = 2;
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 2);
    memset(bitmap->words, 0, sizeof(word_t) * 2);
    bitmap_set_all(bitmap);
    CU_ASSERT(bitmap->words[0] == 0x000001FF);
    CU_ASSERT(bitmap->words[1] == 0x00000000);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_set_all_11()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->num_bits = 11;
    bitmap->num_words = 2;
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 2);
    memset(bitmap->words, 0, sizeof(word_t) * 2);
    bitmap_set_all(bitmap);
    CU_ASSERT(bitmap->words[0] == 0x000003FF);
    CU_ASSERT(bitmap->words[1] == 0x00000000);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_set_all_12()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->num_bits = 12;
    bitmap->num_words = 2;
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 2);
    memset(bitmap->words, 0, sizeof(word_t) * 2);
    bitmap_set_all(bitmap);
    CU_ASSERT(bitmap->words[0] == 0x000007FF);
    CU_ASSERT(bitmap->words[1] == 0x00000000);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_set_all_13()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->num_bits = 13;
    bitmap->num_words = 2;
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 2);
    memset(bitmap->words, 0, sizeof(word_t) * 2);
    bitmap_set_all(bitmap);
    CU_ASSERT(bitmap->words[0] == 0x00000FFF);
    CU_ASSERT(bitmap->words[1] == 0x00000000);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_set_all_14()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->num_bits = 14;
    bitmap->num_words = 2;
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 2);
    memset(bitmap->words, 0, sizeof(word_t) * 2);
    bitmap_set_all(bitmap);
    CU_ASSERT(bitmap->words[0] == 0x00001FFF);
    CU_ASSERT(bitmap->words[1] == 0x00000000);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_set_all_15()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->num_bits = 15;
    bitmap->num_words = 2;
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 2);
    memset(bitmap->words, 0, sizeof(word_t) * 2);
    bitmap_set_all(bitmap);
    CU_ASSERT(bitmap->words[0] == 0x00003FFF);
    CU_ASSERT(bitmap->words[1] == 0x00000000);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_set_all_16()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->num_bits = 16;
    bitmap->num_words = 2;
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 2);
    memset(bitmap->words, 0, sizeof(word_t) * 2);
    bitmap_set_all(bitmap);
    CU_ASSERT(bitmap->words[0] == 0x0000FFFF);
    CU_ASSERT(bitmap->words[1] == 0x00000000);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_set_all_17()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->num_bits = 17;
    bitmap->num_words = 2;
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 2);
    memset(bitmap->words, 0