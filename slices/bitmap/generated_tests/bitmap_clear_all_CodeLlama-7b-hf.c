
#include "../../codebase/bitmap.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

typedef struct _BitMap {
    word_t *words;
    /** The num count of all bits. */
    unsigned int num_bits;
    /**
     * The num count of all words.
     * num_words may > num_bits / BITS_PER_WORD
     */
    unsigned int num_words;
} BitMap;

void bitmap_clear_all(BitMap *bitmap)
{
    memset(bitmap->words, 0x00, sizeof(word_t) * bitmap->num_words);
}

void test_bitmap_clear_all_1()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t) * 1);
    bitmap.num_bits = 1;
    bitmap.num_words = 1;
    bitmap_clear_all(&bitmap);
    CU_ASSERT(bitmap.words[0] == 0);
    free(bitmap.words);
}

void test_bitmap_clear_all_2()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t) * 2);
    bitmap.num_bits = 2;
    bitmap.num_words = 2;
    bitmap_clear_all(&bitmap);
    CU_ASSERT(bitmap.words[0] == 0);
    CU_ASSERT(bitmap.words[1] == 0);
    free(bitmap.words);
}

void test_bitmap_clear_all_3()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t) * 3);
    bitmap.num_bits = 3;
    bitmap.num_words = 3;
    bitmap_clear_all(&bitmap);
    CU_ASSERT(bitmap.words[0] == 0);
    CU_ASSERT(bitmap.words[1] == 0);
    CU_ASSERT(bitmap.words[2] == 0);
    free(bitmap.words);
}

void test_bitmap_clear_all_4()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t) * 4);
    bitmap.num_bits = 4;
    bitmap.num_words = 4;
    bitmap_clear_all(&bitmap);
    CU_ASSERT(bitmap.words[0] == 0);
    CU_ASSERT(bitmap.words[1] == 0);
    CU_ASSERT(bitmap.words[2] == 0);
    CU_ASSERT(bitmap.words[3] == 0);
    free(bitmap.words);
}

void test_bitmap_clear_all_5()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t) * 5);
    bitmap.num_bits = 5;
    bitmap.num_words = 5;
    bitmap_clear_all(&bitmap);
    CU_ASSERT(bitmap.words[0] == 0);
    CU_ASSERT(bitmap.words[1] == 0);
    CU_ASSERT(bitmap.words[2] == 0);
    CU_ASSERT(bitmap.words[3] == 0);
    CU_ASSERT(bitmap.words[4] == 0);
    free(bitmap.words);
}

void test_bitmap_clear_all_6()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t) * 6);
    bitmap.num_bits = 6;
    bitmap.num_words = 6;
    bitmap_clear_all(&bitmap);
    CU_ASSERT(bitmap.words[0] == 0);
    CU_ASSERT(bitmap.words[1] == 0);
    CU_ASSERT(bitmap.words[2] == 0);
    CU_ASSERT(bitmap.words[3] == 0);
    CU_ASSERT(bitmap.words[4] == 0);
    CU_ASSERT(bitmap.words[5] == 0);
    free(bitmap.words);
}

void test_bitmap_clear_all_7()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t) * 7);
    bitmap.num_bits = 7;
    bitmap.num_words = 7;
    bitmap_clear_all(&bitmap);
    CU_ASSERT(bitmap.words[0] == 0);
    CU_ASSERT(bitmap.words[1] == 0);
    CU_ASSERT(bitmap.words[2] == 0);
    CU_ASSERT(bitmap.words[3] == 0);
    CU_ASSERT(bitmap.words[4] == 0);
    CU_ASSERT(bitmap.words[5] == 0);
    CU_ASSERT(bitmap.words[6] == 0);
    free(bitmap.words);
}

void test_bitmap_clear_all_8()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t) * 8);
    bitmap.num_bits = 8;
    bitmap.num_words = 8;
    bitmap_clear_all(&bitmap);
    CU_ASSERT(bitmap.words[0] == 0);
    CU_ASSERT(bitmap.words[1] == 0);
    CU_ASSERT(bitmap.words[2] == 0);
    CU_ASSERT(bitmap.words[3] == 0);
    CU_ASSERT(bitmap.words[4] == 0);
    CU_ASSERT(bitmap.words[5] == 0);
    CU_ASSERT(bitmap.words[6] == 0);
    CU_ASSERT(bitmap.words[7] == 0);
    free(bitmap.words);
}

void test_bitmap_clear_all_9()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t) * 9);
    bitmap.num_bits = 9;
    bitmap.num_words = 9;
    bitmap_clear_all(&bitmap);
    CU_ASSERT(bitmap.words[0] == 0);
    CU_ASSERT(bitmap.words[1] == 0);
    CU_ASSERT(bitmap.words[2] == 0);
    CU_ASSERT(bitmap.words[3] == 0);
    CU_ASSERT(bitmap.words[4] == 0);
    CU_ASSERT(bitmap.words[5] == 0);
    CU_ASSERT(bitmap.words[6] == 0);
    CU_ASSERT(bitmap.words[7] == 0);
    CU_ASSERT(bitmap.words[8] == 0);
    free(bitmap.words);
}

void test_bitmap_clear_all_10()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t) * 10);
    bitmap.num_bits = 10;
    bitmap.num_words = 10;
    bitmap_clear_all(&bitmap);
    CU_ASSERT(bitmap.words[0] == 0);
    CU_ASSERT(bitmap.words[1] == 0);
    CU_ASSERT(bitmap.words[2] == 0);
    CU_ASSERT(bitmap.words[3] == 0);
    CU_ASSERT(bitmap.words[4] == 0);
    CU_ASSERT(bitmap.words[5] == 0);
    CU_ASSERT(bitmap.words[6] == 0);
    CU_ASSERT(bitmap.words[7] == 0);
    CU_ASSERT(bitmap.words[8] == 0);
    CU_ASSERT(bitmap.words[9] == 0);
    free(bitmap.words);
}

void test_bitmap_clear_all_11()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t) * 11);
    bitmap.num_bits = 11;
    bitmap.num_words = 11;
    bitmap_clear_all(&bitmap);
    CU_ASSERT(bitmap.words[0] == 0);
    CU_ASSERT(bitmap.words[1] == 0);
    CU_ASSERT(bitmap.words[2] == 0);
    CU_ASSERT(bitmap.words[3] == 0);
    CU_ASSERT(bitmap.words[4] == 0);
    CU_ASSERT(bitmap.words[5] == 0);
    CU_ASSERT(bitmap.words[6] == 0);
    CU_ASSERT(bitmap.words[7] == 0);
    CU_ASSERT(bitmap.words[8] == 0);
    CU_ASSERT(bitmap.words[9] == 0);
    CU_ASSERT(bitmap.words[10] == 0);
    free(bitmap.words);
}

void test_bitmap_clear_all_12()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t) * 12);
    bitmap.num_bits = 12;
    bitmap.num_words = 12;
    bitmap_clear_all(&bitmap);
    CU_ASSERT(bitmap.words[0] == 0);
    CU_ASSERT(bitmap.words[1] == 0);
    CU_ASSERT(bitmap.words[2] == 0);
    CU_ASSERT(bitmap.words[3] == 0);
    CU_ASSERT(bitmap.words[4] == 0);
    CU_ASSERT(bitmap.words[5] == 0);
    CU_ASSERT(bitmap.words[6] == 0);
    CU_ASSERT(bitmap.words[7] == 0);
    CU_ASSERT(bitmap.words[8] == 0);
    CU_ASSERT(bitmap.words[9] == 0);
    CU_ASSERT(bitmap.words[10] == 0);
    CU_ASSERT(bitmap.words[11] == 0);
    free(bitmap.words);
}

void test_bitmap_clear_all_13()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t) * 13);
    bitmap.num_bits = 13;
    bitmap.num_words = 13;
    bitmap_clear_all(&bitmap);
    CU_ASSERT(bitmap.words[0] == 0);
    CU_ASSERT(bitmap.words[1] == 0);
    CU_ASSERT(bitmap.words[2] == 0);
    CU_ASSERT(bitmap.words[3] == 0);
    CU_ASSERT(bitmap.words[4] == 0);
    CU_ASSERT(bitmap.words[5] == 0);
    CU_ASSERT(bitmap.words[6] == 0);
    CU_ASSERT(bitmap.words[7] == 0);
    CU_ASSERT(bitmap.words[8] == 0);
    CU_ASSERT(bitmap.words[9] == 0);
    CU_ASSERT(bitmap.words[10] == 0);
    CU_ASSERT(bitmap.words[11] == 0);
    CU_ASSERT(bitmap