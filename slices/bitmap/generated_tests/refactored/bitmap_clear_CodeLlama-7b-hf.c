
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

void test_bitmap_clear_1()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 1);
    bitmap->num_bits = 1;
    bitmap->num_words = 1;
    clear_bitmap(bitmap->words, bitmap->num_words);
    CU_ASSERT(bitmap->words[0] == 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_clear_2()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 2);
    bitmap->num_bits = 2;
    bitmap->num_words = 2;
    clear_bitmap(bitmap->words, bitmap->num_words);
    CU_ASSERT(bitmap->words[0] == 0);
    CU_ASSERT(bitmap->words[1] == 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_clear_3()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 3);
    bitmap->num_bits = 3;
    bitmap->num_words = 3;
    clear_bitmap(bitmap->words, bitmap->num_words);
    CU_ASSERT(bitmap->words[0] == 0);
    CU_ASSERT(bitmap->words[1] == 0);
    CU_ASSERT(bitmap->words[2] == 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_clear_4()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 4);
    bitmap->num_bits = 4;
    bitmap->num_words = 4;
    clear_bitmap(bitmap->words, bitmap->num_words);
    CU_ASSERT(bitmap->words[0] == 0);
    CU_ASSERT(bitmap->words[1] == 0);
    CU_ASSERT(bitmap->words[2] == 0);
    CU_ASSERT(bitmap->words[3] == 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_clear_5()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 5);
    bitmap->num_bits = 5;
    bitmap->num_words = 5;
    clear_bitmap(bitmap->words, bitmap->num_words);
    CU_ASSERT(bitmap->words[0] == 0);
    CU_ASSERT(bitmap->words[1] == 0);
    CU_ASSERT(bitmap->words[2] == 0);
    CU_ASSERT(bitmap->words[3] == 0);
    CU_ASSERT(bitmap->words[4] == 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_clear_6()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 6);
    bitmap->num_bits = 6;
    bitmap->num_words = 6;
    clear_bitmap(bitmap->words, bitmap->num_words);
    CU_ASSERT(bitmap->words[0] == 0);
    CU_ASSERT(bitmap->words[1] == 0);
    CU_ASSERT(bitmap->words[2] == 0);
    CU_ASSERT(bitmap->words[3] == 0);
    CU_ASSERT(bitmap->words[4] == 0);
    CU_ASSERT(bitmap->words[5] == 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_clear_7()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 7);
    bitmap->num_bits = 7;
    bitmap->num_words = 7;
    clear_bitmap(bitmap->words, bitmap->num_words);
    CU_ASSERT(bitmap->words[0] == 0);
    CU_ASSERT(bitmap->words[1] == 0);
    CU_ASSERT(bitmap->words[2] == 0);
    CU_ASSERT(bitmap->words[3] == 0);
    CU_ASSERT(bitmap->words[4] == 0);
    CU_ASSERT(bitmap->words[5] == 0);
    CU_ASSERT(bitmap->words[6] == 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_clear_8()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 8);
    bitmap->num_bits = 8;
    bitmap->num_words = 8;
    clear_bitmap(bitmap->words, bitmap->num_words);
    CU_ASSERT(bitmap->words[0] == 0);
    CU_ASSERT(bitmap->words[1] == 0);
    CU_ASSERT(bitmap->words[2] == 0);
    CU_ASSERT(bitmap->words[3] == 0);
    CU_ASSERT(bitmap->words[4] == 0);
    CU_ASSERT(bitmap->words[5] == 0);
    CU_ASSERT(bitmap->words[6] == 0);
    CU_ASSERT(bitmap->words[7] == 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_clear_9()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 9);
    bitmap->num_bits = 9;
    bitmap->num_words = 9;
    clear_bitmap(bitmap->words, bitmap->num_words);
    CU_ASSERT(bitmap->words[0] == 0);
    CU_ASSERT(bitmap->words[1] == 0);
    CU_ASSERT(bitmap->words[2] == 0);
    CU_ASSERT(bitmap->words[3] == 0);
    CU_ASSERT(bitmap->words[4] == 0);
    CU_ASSERT(bitmap->words[5] == 0);
    CU_ASSERT(bitmap->words[6] == 0);
    CU_ASSERT(bitmap->words[7] == 0);
    CU_ASSERT(bitmap->words[8] == 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_clear_10()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 10);
    bitmap->num_bits = 10;
    bitmap->num_words = 10;
    clear_bitmap(bitmap->words, bitmap->num_words);
    CU_ASSERT(bitmap->words[0] == 0);
    CU_ASSERT(bitmap->words[1] == 0);
    CU_ASSERT(bitmap->words[2] == 0);
    CU_ASSERT(bitmap->words[3] == 0);
    CU_ASSERT(bitmap->words[4] == 0);
    CU_ASSERT(bitmap->words[5] == 0);
    CU_ASSERT(bitmap->words[6] == 0);
    CU_ASSERT(bitmap->words[7] == 0);
    CU_ASSERT(bitmap->words[8] == 0);
    CU_ASSERT(bitmap->words[9] == 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_clear_11()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 11);
    bitmap->num_bits = 11;
    bitmap->num_words = 11;
    clear_bitmap(bitmap->words, bitmap->num_words);
    CU_ASSERT(bitmap->words[0] == 0);
    CU_ASSERT(bitmap->words[1] == 0);
    CU_ASSERT(bitmap->words[2] == 0);
    CU_ASSERT(bitmap->words[3] == 0);
    CU_ASSERT(bitmap->words[4] == 0);
    CU_ASSERT(bitmap->words[5] == 0);
    CU_ASSERT(bitmap->words[6] == 0);
    CU_ASSERT(bitmap->words[7] == 0);
    CU_ASSERT(bitmap->words[8] == 0);
    CU_ASSERT(bitmap->words[9] == 0);
    CU_ASSERT(bitmap->words[10] == 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_clear_12()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 12);
    bitmap->num_bits = 12;
    bitmap->num_words = 12;
    clear_bitmap(bitmap->words, bitmap->num_words);
    CU_ASSERT(bitmap->words[0] == 0);
    CU_ASSERT(bitmap->words[1] == 0);
    CU_ASSERT(bitmap->words[2] == 0);
    CU_ASSERT(bitmap->words[3] == 0);
    CU_ASSERT(bitmap->words[