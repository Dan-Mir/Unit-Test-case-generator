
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

inline int get_bit(const word_t *words, unsigned int n)
{
    word_t bit = words[WORD_OFFSET(n)] & ((word_t)1 << BIT_OFFSET(n));
    return bit != 0;
}

void test_bitmap_get_bit_0()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 1);
    bitmap->num_bits = 1;
    bitmap->num_words = 1;
    bitmap->words[0] = 0;
    CU_ASSERT_EQUAL(get_bit(bitmap->words, 0), 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_bit_1()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 1);
    bitmap->num_bits = 1;
    bitmap->num_words = 1;
    bitmap->words[0] = 1;
    CU_ASSERT_EQUAL(get_bit(bitmap->words, 0), 1);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_bit_2()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 2);
    bitmap->num_bits = 2;
    bitmap->num_words = 2;
    bitmap->words[0] = 0;
    bitmap->words[1] = 1;
    CU_ASSERT_EQUAL(get_bit(bitmap->words, 0), 0);
    CU_ASSERT_EQUAL(get_bit(bitmap->words, 1), 1);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_bit_3()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 2);
    bitmap->num_bits = 2;
    bitmap->num_words = 2;
    bitmap->words[0] = 1;
    bitmap->words[1] = 0;
    CU_ASSERT_EQUAL(get_bit(bitmap->words, 0), 1);
    CU_ASSERT_EQUAL(get_bit(bitmap->words, 1), 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_bit_4()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 2);
    bitmap->num_bits = 2;
    bitmap->num_words = 2;
    bitmap->words[0] = 1;
    bitmap->words[1] = 1;
    CU_ASSERT_EQUAL(get_bit(bitmap->words, 0), 1);
    CU_ASSERT_EQUAL(get_bit(bitmap->words, 1), 1);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_bit_5()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 2);
    bitmap->num_bits = 2;
    bitmap->num_words = 2;
    bitmap->words[0] = 0;
    bitmap->words[1] = 0;
    CU_ASSERT_EQUAL(get_bit(bitmap->words, 0), 0);
    CU_ASSERT_EQUAL(get_bit(bitmap->words, 1), 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_bit_6()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 2);
    bitmap->num_bits = 2;
    bitmap->num_words = 2;
    bitmap->words[0] = 0;
    bitmap->words[1] = 0;
    CU_ASSERT_EQUAL(get_bit(bitmap->words, 0), 0);
    CU_ASSERT_EQUAL(get_bit(bitmap->words, 1), 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_bit_7()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 2);
    bitmap->num_bits = 2;
    bitmap->num_words = 2;
    bitmap->words[0] = 0;
    bitmap->words[1] = 0;
    CU_ASSERT_EQUAL(get_bit(bitmap->words, 0), 0);
    CU_ASSERT_EQUAL(get_bit(bitmap->words, 1), 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_bit_8()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 2);
    bitmap->num_bits = 2;
    bitmap->num_words = 2;
    bitmap->words[0] = 0;
    bitmap->words[1] = 0;
    CU_ASSERT_EQUAL(get_bit(bitmap->words, 0), 0);
    CU_ASSERT_EQUAL(get_bit(bitmap->words, 1), 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_bit_9()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 2);
    bitmap->num_bits = 2;
    bitmap->num_words = 2;
    bitmap->words[0] = 0;
    bitmap->words[1] = 0;
    CU_ASSERT_EQUAL(get_bit(bitmap->words, 0), 0);
    CU_ASSERT_EQUAL(get_bit(bitmap->words, 1), 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_bit_10()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 2);
    bitmap->num_bits = 2;
    bitmap->num_words = 2;
    bitmap->words[0] = 0;
    bitmap->words[1] = 0;
    CU_ASSERT_EQUAL(get_bit(bitmap->words, 0), 0);
    CU_ASSERT_EQUAL(get_bit(bitmap->words, 1), 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_bit_11()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 2);
    bitmap->num_bits = 2;
    bitmap->num_words = 2;
    bitmap->words[0] = 0;
    bitmap->words[1] = 0;
    CU_ASSERT_EQUAL(get_bit(bitmap->words, 0), 0);
    CU_ASSERT_EQUAL(get_bit(bitmap->words, 1), 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_bit_12()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 2);
    bitmap->num_bits = 2;
    bitmap->num_words = 2;
    bitmap->words[0] = 0;
    bitmap->words[1] = 0;
    CU_ASSERT_EQUAL(get_bit(bitmap->words, 0), 0);
    CU_ASSERT_EQUAL(get_bit(bitmap->words, 1), 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_bit_13()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 2);
    bitmap->num_bits = 2;
    bitmap->num_words = 2;
    bitmap->words[0] = 0;
    bitmap->words[1] = 0;
    CU_ASSERT_EQUAL(get_bit(bitmap->words, 0), 0);
    CU_ASSERT_EQUAL(get_bit(bitmap->words, 1), 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_bit_14()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t) * 2);
    bitmap->num_bits = 2;
    bitmap->num_words = 2;
    bitmap->words[0] = 0;
    bitmap->words[1] = 0;
    CU_ASSERT_EQUAL(get_bit(bitmap->words, 0), 0);
    CU_ASSERT_EQUAL(get_bit(bitmap->words, 1), 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_bit_15()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
