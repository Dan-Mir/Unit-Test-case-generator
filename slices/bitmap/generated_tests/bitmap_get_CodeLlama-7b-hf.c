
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

int bitmap_get(const BitMap *bitmap, unsigned int n)
{
    return get_bit(bitmap->words, n);
}

void test_bitmap_get_1()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    bitmap->num_bits = 1;
    bitmap->num_words = 1;
    set_bit(bitmap->words, 0);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 0), 1);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_2()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    bitmap->num_bits = 1;
    bitmap->num_words = 1;
    set_bit(bitmap->words, 0);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 1), 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_3()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    bitmap->num_bits = 1;
    bitmap->num_words = 1;
    set_bit(bitmap->words, 0);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 2), 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_4()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    bitmap->num_bits = 1;
    bitmap->num_words = 1;
    set_bit(bitmap->words, 0);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 3), 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_5()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    bitmap->num_bits = 1;
    bitmap->num_words = 1;
    set_bit(bitmap->words, 0);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 4), 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_6()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    bitmap->num_bits = 1;
    bitmap->num_words = 1;
    set_bit(bitmap->words, 0);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 5), 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_7()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    bitmap->num_bits = 1;
    bitmap->num_words = 1;
    set_bit(bitmap->words, 0);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 6), 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_8()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    bitmap->num_bits = 1;
    bitmap->num_words = 1;
    set_bit(bitmap->words, 0);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 7), 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_9()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    bitmap->num_bits = 1;
    bitmap->num_words = 1;
    set_bit(bitmap->words, 0);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 8), 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_10()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    bitmap->num_bits = 1;
    bitmap->num_words = 1;
    set_bit(bitmap->words, 0);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 9), 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_11()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    bitmap->num_bits = 1;
    bitmap->num_words = 1;
    set_bit(bitmap->words, 0);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 10), 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_12()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    bitmap->num_bits = 1;
    bitmap->num_words = 1;
    set_bit(bitmap->words, 0);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 11), 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_13()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    bitmap->num_bits = 1;
    bitmap->num_words = 1;
    set_bit(bitmap->words, 0);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 12), 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_14()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    bitmap->num_bits = 1;
    bitmap->num_words = 1;
    set_bit(bitmap->words, 0);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 13), 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_15()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    bitmap->num_bits = 1;
    bitmap->num_words = 1;
    set_bit(bitmap->words, 0);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 14), 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_16()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    bitmap->num_bits = 1;
    bitmap->num_words = 1;
    set_bit(bitmap->words, 0);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 15), 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_17()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    bitmap->num_bits = 1;
    bitmap->num_words = 1;
    set_bit(bitmap->words, 0);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 16), 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_18()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    bitmap->num_bits = 1;
    bitmap->num_words = 1;
    set_bit(bitmap->words, 0);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 17), 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_19()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    bitmap->num_bits = 1;
    bitmap->num_words = 1;
    set_bit(bitmap->words, 0);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 18), 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_20()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    bitmap->num_bits = 1;
    bitmap->num_words = 1;
    set_bit(bitmap->words, 0);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 19), 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_21()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    bitmap->num_bits = 1;
    bitmap->num_words = 1;
    set_bit(bitmap->words, 0);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 20), 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_22()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    bitmap->num_bits = 1;
    bitmap->num_words = 1;
    set_bit(bitmap->words, 0);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 21), 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_23()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    bitmap->num_bits = 1;
    bitmap->num_words = 1;
    set_bit(bitmap->words, 0);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 22), 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_24()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    bitmap->num_bits = 1;
    bitmap->num_words = 1;
    set_bit(bitmap->words, 0);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 23), 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_25()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    bitmap->num_bits = 1;
    bitmap->num_words = 1;
    set_bit(bitmap->words, 0);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 24), 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_26()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    bitmap->num_bits = 1;
    bitmap->num_words = 1;
    set_bit(bitmap->words, 0);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 25), 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_27()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    bitmap->num_bits = 1;
    bitmap->num_words = 1;
    set_bit(bitmap->words, 0);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 26), 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_28()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    bitmap->num_bits = 1;
    bitmap->num_words = 1;
    set_bit(bitmap->words, 0);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 27), 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_29()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    bitmap->num_bits = 1;
    bitmap->num_words = 1;
    set_bit(bitmap->words, 0);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 28), 0);
    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_get_30()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_