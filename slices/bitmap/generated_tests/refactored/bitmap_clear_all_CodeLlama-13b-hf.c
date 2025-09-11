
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

void test_bitmap_clear_all_1()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->num_bits = 1;
    bitmap->num_words = 1;
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    bitmap->words[0] = 0x00000001;
    bitmap_clear_all(bitmap);
    CU_ASSERT(bitmap->words[0] == 0x00000000);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_clear_all_2()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->num_bits = 2;
    bitmap->num_words = 1;
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    bitmap->words[0] = 0x00000003;
    bitmap_clear_all(bitmap);
    CU_ASSERT(bitmap->words[0] == 0x00000000);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_clear_all_3()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->num_bits = 3;
    bitmap->num_words = 1;
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    bitmap->words[0] = 0x00000007;
    bitmap_clear_all(bitmap);
    CU_ASSERT(bitmap->words[0] == 0x00000000);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_clear_all_4()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->num_bits = 4;
    bitmap->num_words = 1;
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    bitmap->words[0] = 0x0000000F;
    bitmap_clear_all(bitmap);
    CU_ASSERT(bitmap->words[0] == 0x00000000);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_clear_all_5()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->num_bits = 5;
    bitmap->num_words = 1;
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    bitmap->words[0] = 0x0000001F;
    bitmap_clear_all(bitmap);
    CU_ASSERT(bitmap->words[0] == 0x00000000);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_clear_all_6()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->num_bits = 6;
    bitmap->num_words = 1;
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    bitmap->words[0] = 0x0000003F;
    bitmap_clear_all(bitmap);
    CU_ASSERT(bitmap->words[0] == 0x00000000);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_clear_all_7()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->num_bits = 7;
    bitmap->num_words = 1;
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    bitmap->words[0] = 0x0000007F;
    bitmap_clear_all(bitmap);
    CU_ASSERT(bitmap->words[0] == 0x00000000);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_clear_all_8()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->num_bits = 8;
    bitmap->num_words = 1;
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    bitmap->words[0] = 0x000000FF;
    bitmap_clear_all(bitmap);
    CU_ASSERT(bitmap->words[0] == 0x00000000);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_clear_all_9()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->num_bits = 9;
    bitmap->num_words = 2;
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 2);
    bitmap->words[0] = 0x000000FF;
    bitmap->words[1] = 0x00000001;
    bitmap_clear_all(bitmap);
    CU_ASSERT(bitmap->words[0] == 0x00000000);
    CU_ASSERT(bitmap->words[1] == 0x00000000);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_clear_all_10()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->num_bits = 10;
    bitmap->num_words = 2;
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 2);
    bitmap->words[0] = 0x000000FF;
    bitmap->words[1] = 0x00000003;
    bitmap_clear_all(bitmap);
    CU_ASSERT(bitmap->words[0] == 0x00000000);
    CU_ASSERT(bitmap->words[1] == 0x00000000);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_clear_all_11()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->num_bits = 11;
    bitmap->num_words = 2;
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 2);
    bitmap->words[0] = 0x000000FF;
    bitmap->words[1] = 0x00000007;
    bitmap_clear_all(bitmap);
    CU_ASSERT(bitmap->words[0] == 0x00000000);
    CU_ASSERT(bitmap->words[1] == 0x00000000);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_clear_all_12()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->num_bits = 12;
    bitmap->num_words = 2;
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 2);
    bitmap->words[0] = 0x000000FF;
    bitmap->words[1] = 0x0000000F;
    bitmap_clear_all(bitmap);
    CU_ASSERT(bitmap->words[0] == 0x00000000);
    CU_ASSERT(bitmap->words[1] == 0x00000000);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_clear_all_13()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->num_bits = 13;
    bitmap->num_words = 2;
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 2);
    bitmap->words[0] = 0x000000FF;
    bitmap->words[1] = 0x0000001F;
    bitmap_clear_all(bitmap);
    CU_ASSERT(bitmap->words[0] == 0x00000000);
    CU_ASSERT(bitmap->words[1] == 0x00000000);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_clear_all_14()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->num_bits = 14;
    bitmap->num_words = 2;
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 2);
    bitmap->words[0] = 0x000000FF;
    bitmap->words[1] = 0x0000003F;
    bitmap_clear_all(bitmap);
    CU_ASSERT(bitmap->words[0] == 0x00000000);
    CU_ASSERT(bitmap->words[1] == 0x00000000);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_clear_all_15()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->num_bits = 15;
    bitmap->num_words = 2;
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 2);
    bitmap->words[0] = 0x000000FF;
    bitmap->words[1] = 0x0000007F;
    bitmap_clear_all(bitmap);
    CU_ASSERT(bitmap->words[0] == 0x00000000);
    CU_ASSERT(bitmap->words[1] == 0x00000000);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_clear_all_16()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->num_bits = 16;
    bitmap->num_words = 2;
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 2);
    bitmap->words[0] = 0x000000FF;
    bitmap->words[1] = 0