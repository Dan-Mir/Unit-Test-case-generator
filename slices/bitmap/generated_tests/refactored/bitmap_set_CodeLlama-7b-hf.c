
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

inline void set_bitmap(word_t *words, unsigned int len)
{
    memset(words, 0xFF, len * sizeof(word_t));
}

void test_bitmap_set_1()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 1);
    bitmap->num_bits = 1;
    bitmap->num_words = 1;
    set_bitmap(bitmap->words, bitmap->num_words);
    CU_ASSERT(bitmap->words[0] == 0x1);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_set_2()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 2);
    bitmap->num_bits = 2;
    bitmap->num_words = 2;
    set_bitmap(bitmap->words, bitmap->num_words);
    CU_ASSERT(bitmap->words[0] == 0x3);
    CU_ASSERT(bitmap->words[1] == 0x0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_set_3()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 3);
    bitmap->num_bits = 3;
    bitmap->num_words = 3;
    set_bitmap(bitmap->words, bitmap->num_words);
    CU_ASSERT(bitmap->words[0] == 0x7);
    CU_ASSERT(bitmap->words[1] == 0x0);
    CU_ASSERT(bitmap->words[2] == 0x0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_set_4()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 4);
    bitmap->num_bits = 4;
    bitmap->num_words = 4;
    set_bitmap(bitmap->words, bitmap->num_words);
    CU_ASSERT(bitmap->words[0] == 0xF);
    CU_ASSERT(bitmap->words[1] == 0x0);
    CU_ASSERT(bitmap->words[2] == 0x0);
    CU_ASSERT(bitmap->words[3] == 0x0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_set_5()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 5);
    bitmap->num_bits = 5;
    bitmap->num_words = 5;
    set_bitmap(bitmap->words, bitmap->num_words);
    CU_ASSERT(bitmap->words[0] == 0x1F);
    CU_ASSERT(bitmap->words[1] == 0x0);
    CU_ASSERT(bitmap->words[2] == 0x0);
    CU_ASSERT(bitmap->words[3] == 0x0);
    CU_ASSERT(bitmap->words[4] == 0x0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_set_6()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 6);
    bitmap->num_bits = 6;
    bitmap->num_words = 6;
    set_bitmap(bitmap->words, bitmap->num_words);
    CU_ASSERT(bitmap->words[0] == 0x3F);
    CU_ASSERT(bitmap->words[1] == 0x0);
    CU_ASSERT(bitmap->words[2] == 0x0);
    CU_ASSERT(bitmap->words[3] == 0x0);
    CU_ASSERT(bitmap->words[4] == 0x0);
    CU_ASSERT(bitmap->words[5] == 0x0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_set_7()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 7);
    bitmap->num_bits = 7;
    bitmap->num_words = 7;
    set_bitmap(bitmap->words, bitmap->num_words);
    CU_ASSERT(bitmap->words[0] == 0x7F);
    CU_ASSERT(bitmap->words[1] == 0x0);
    CU_ASSERT(bitmap->words[2] == 0x0);
    CU_ASSERT(bitmap->words[3] == 0x0);
    CU_ASSERT(bitmap->words[4] == 0x0);
    CU_ASSERT(bitmap->words[5] == 0x0);
    CU_ASSERT(bitmap->words[6] == 0x0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_set_8()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 8);
    bitmap->num_bits = 8;
    bitmap->num_words = 8;
    set_bitmap(bitmap->words, bitmap->num_words);
    CU_ASSERT(bitmap->words[0] == 0xFF);
    CU_ASSERT(bitmap->words[1] == 0x0);
    CU_ASSERT(bitmap->words[2] == 0x0);
    CU_ASSERT(bitmap->words[3] == 0x0);
    CU_ASSERT(bitmap->words[4] == 0x0);
    CU_ASSERT(bitmap->words[5] == 0x0);
    CU_ASSERT(bitmap->words[6] == 0x0);
    CU_ASSERT(bitmap->words[7] == 0x0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_set_9()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 9);
    bitmap->num_bits = 9;
    bitmap->num_words = 9;
    set_bitmap(bitmap->words, bitmap->num_words);
    CU_ASSERT(bitmap->words[0] == 0xFF);
    CU_ASSERT(bitmap->words[1] == 0x1);
    CU_ASSERT(bitmap->words[2] == 0x0);
    CU_ASSERT(bitmap->words[3] == 0x0);
    CU_ASSERT(bitmap->words[4] == 0x0);
    CU_ASSERT(bitmap->words[5] == 0x0);
    CU_ASSERT(bitmap->words[6] == 0x0);
    CU_ASSERT(bitmap->words[7] == 0x0);
    CU_ASSERT(bitmap->words[8] == 0x0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_set_10()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 10);
    bitmap->num_bits = 10;
    bitmap->num_words = 10;
    set_bitmap(bitmap->words, bitmap->num_words);
    CU_ASSERT(bitmap->words[0] == 0xFF);
    CU_ASSERT(bitmap->words[1] == 0x3);
    CU_ASSERT(bitmap->words[2] == 0x0);
    CU_ASSERT(bitmap->words[3] == 0x0);
    CU_ASSERT(bitmap->words[4] == 0x0);
    CU_ASSERT(bitmap->words[5] == 0x0);
    CU_ASSERT(bitmap->words[6] == 0x0);
    CU_ASSERT(bitmap->words[7] == 0x0);
    CU_ASSERT(bitmap->words[8] == 0x0);
    CU_ASSERT(bitmap->words[9] == 0x0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_set_11()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 11);
    bitmap->num_bits = 11;
    bitmap->num_words = 11;
    set_bitmap(bitmap->words, bitmap->num_words);
    CU_ASSERT(bitmap->words[0] == 0xFF);
    CU_ASSERT(bitmap->words[1] == 0x7);
    CU_ASSERT(bitmap->words[2] == 0x0);
    CU_ASSERT(bitmap->words[3] == 0x0);
    CU_ASSERT(bitmap->words[4] == 0x0);
    CU_ASSERT(bitmap->words[5] == 0x0);
    CU_ASSERT(bitmap->words[6] == 0x0);
    CU_ASSERT(bitmap->words[7] == 0x0);
    CU_ASSERT(bitmap->words[8] == 0x0);
    CU_ASSERT(bitmap->words