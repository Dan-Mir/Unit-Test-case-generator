
#include "../test_common.h"
#include "../../codebase/bitmap.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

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

void test_bitmap_get_bit_1()
{
    word_t words[1] = {0x0000000000000001};
    CU_ASSERT_EQUAL(get_bit(words, 0), 1);
    CU_ASSERT_EQUAL(get_bit(words, 1), 0);
    CU_ASSERT_EQUAL(get_bit(words, 2), 0);
    CU_ASSERT_EQUAL(get_bit(words, 3), 0);
    CU_ASSERT_EQUAL(get_bit(words, 4), 0);
    CU_ASSERT_EQUAL(get_bit(words, 5), 0);
    CU_ASSERT_EQUAL(get_bit(words, 6), 0);
    CU_ASSERT_EQUAL(get_bit(words, 7), 0);
    CU_ASSERT_EQUAL(get_bit(words, 8), 0);
    CU_ASSERT_EQUAL(get_bit(words, 9), 0);
    CU_ASSERT_EQUAL(get_bit(words, 10), 0);
    CU_ASSERT_EQUAL(get_bit(words, 11), 0);
    CU_ASSERT_EQUAL(get_bit(words, 12), 0);
    CU_ASSERT_EQUAL(get_bit(words, 13), 0);
    CU_ASSERT_EQUAL(get_bit(words, 14), 0);
    CU_ASSERT_EQUAL(get_bit(words, 15), 0);
    CU_ASSERT_EQUAL(get_bit(words, 16), 0);
    CU_ASSERT_EQUAL(get_bit(words, 17), 0);
    CU_ASSERT_EQUAL(get_bit(words, 18), 0);
    CU_ASSERT_EQUAL(get_bit(words, 19), 0);
    CU_ASSERT_EQUAL(get_bit(words, 20), 0);
    CU_ASSERT_EQUAL(get_bit(words, 21), 0);
    CU_ASSERT_EQUAL(get_bit(words, 22), 0);
    CU_ASSERT_EQUAL(get_bit(words, 23), 0);
    CU_ASSERT_EQUAL(get_bit(words, 24), 0);
    CU_ASSERT_EQUAL(get_bit(words, 25), 0);
    CU_ASSERT_EQUAL(get_bit(words, 26), 0);
    CU_ASSERT_EQUAL(get_bit(words, 27), 0);
    CU_ASSERT_EQUAL(get_bit(words, 28), 0);
    CU_ASSERT_EQUAL(get_bit(words, 29), 0);
    CU_ASSERT_EQUAL(get_bit(words, 30), 0);
    CU_ASSERT_EQUAL(get_bit(words, 31), 0);
}

void test_bitmap_get_bit_2()
{
    word_t words[1] = {0x0000000000000002};
    CU_ASSERT_EQUAL(get_bit(words, 0), 0);
    CU_ASSERT_EQUAL(get_bit(words, 1), 1);
    CU_ASSERT_EQUAL(get_bit(words, 2), 0);
    CU_ASSERT_EQUAL(get_bit(words, 3), 0);
    CU_ASSERT_EQUAL(get_bit(words, 4), 0);
    CU_ASSERT_EQUAL(get_bit(words, 5), 0);
    CU_ASSERT_EQUAL(get_bit(words, 6), 0);
    CU_ASSERT_EQUAL(get_bit(words, 7), 0);
    CU_ASSERT_EQUAL(get_bit(words, 8), 0);
    CU_ASSERT_EQUAL(get_bit(words, 9), 0);
    CU_ASSERT_EQUAL(get_bit(words, 10), 0);
    CU_ASSERT_EQUAL(get_bit(words, 11), 0);
    CU_ASSERT_EQUAL(get_bit(words, 12), 0);
    CU_ASSERT_EQUAL(get_bit(words, 13), 0);
    CU_ASSERT_EQUAL(get_bit(words, 14), 0);
    CU_ASSERT_EQUAL(get_bit(words, 15), 0);
    CU_ASSERT_EQUAL(get_bit(words, 16), 0);
    CU_ASSERT_EQUAL(get_bit(words, 17), 0);
    CU_ASSERT_EQUAL(get_bit(words, 18), 0);
    CU_ASSERT_EQUAL(get_bit(words, 19), 0);
    CU_ASSERT_EQUAL(get_bit(words, 20), 0);
    CU_ASSERT_EQUAL(get_bit(words, 21), 0);
    CU_ASSERT_EQUAL(get_bit(words, 22), 0);
    CU_ASSERT_EQUAL(get_bit(words, 23), 0);
    CU_ASSERT_EQUAL(get_bit(words, 24), 0);
    CU_ASSERT_EQUAL(get_bit(words, 25), 0);
    CU_ASSERT_EQUAL(get_bit(words, 26), 0);
    CU_ASSERT_EQUAL(get_bit(words, 27), 0);
    CU_ASSERT_EQUAL(get_bit(words, 28), 0);
    CU_ASSERT_EQUAL(get_bit(words, 29), 0);
    CU_ASSERT_EQUAL(get_bit(words, 30), 0);
    CU_ASSERT_EQUAL(get_bit(words, 31), 0);
}

void test_bitmap_get_bit_3()
{
    word_t words[1] = {0x0000000000000003};
    CU_ASSERT_EQUAL(get_bit(words, 0), 0);
    CU_ASSERT_EQUAL(get_bit(words, 1), 1);
    CU_ASSERT_EQUAL(get_bit(words, 2), 1);
    CU_ASSERT_EQUAL(get_bit(words, 3), 0);
    CU_ASSERT_EQUAL(get_bit(words, 4), 0);
    CU_ASSERT_EQUAL(get_bit(words, 5), 0);
    CU_ASSERT_EQUAL(get_bit(words, 6), 0);
    CU_ASSERT_EQUAL(get_bit(words, 7), 0);
    CU_ASSERT_EQUAL(get_bit(words, 8), 0);
    CU_ASSERT_EQUAL(get_bit(words, 9), 0);
    CU_ASSERT_EQUAL(get_bit(words, 10), 0);
    CU_ASSERT_EQUAL(get_bit(words, 11), 0);
    CU_ASSERT_EQUAL(get_bit(words, 12), 0);
    CU_ASSERT_EQUAL(get_bit(words, 13), 0);
    CU_ASSERT_EQUAL(get_bit(words, 14), 0);
    CU_ASSERT_EQUAL(get_bit(words, 15), 0);
    CU_ASSERT_EQUAL(get_bit(words, 16), 0);
    CU_ASSERT_EQUAL(get_bit(words, 17), 0);
    CU_ASSERT_EQUAL(get_bit(words, 18), 0);
    CU_ASSERT_EQUAL(get_bit(words, 19), 0);
    CU_ASSERT_EQUAL(get_bit(words, 20), 0);
    CU_ASSERT_EQUAL(get_bit(words, 21), 0);
    CU_ASSERT_EQUAL(get_bit(words, 22), 0);
    CU_ASSERT_EQUAL(get_bit(words, 23), 0);
    CU_ASSERT_EQUAL(get_bit(words, 24), 0);
    CU_ASSERT_EQUAL(get_bit(words, 25), 0);
    CU_ASSERT_EQUAL(get_bit(words, 26), 0);
    CU_ASSERT_EQUAL(get_bit(words, 27), 0);
    CU_ASSERT_EQUAL(get_bit(words, 28), 0);
    CU_ASSERT_EQUAL(get_bit(words, 29), 0);
    CU_ASSERT_EQUAL(get_bit(words, 30), 0);
    CU_ASSERT_EQUAL(get_bit(words, 31), 0);
}

void test_bitmap_get_bit_4()
{
    word_t words[1] = {0x0000000000000004};
    CU_ASSERT_EQUAL(get_bit(words, 0), 0);
    CU_ASSERT_EQUAL(get_bit(words, 1), 0);
    CU_ASSERT_EQUAL(get_bit(words, 2), 1);
    CU_ASSERT_EQUAL(get_bit(words, 3), 0);
    CU_ASSERT_EQUAL(get_bit(words, 4), 0);
    CU_ASSERT_EQUAL(get_bit(words, 5), 0);
    CU_ASSERT_EQUAL(get_bit(words, 6), 0);
    CU_ASSERT_EQUAL(get_bit(words, 7), 0);
    CU_ASSERT_EQUAL(get_bit(words, 8), 0);
    CU_ASSERT_EQUAL(get_bit(words, 9), 0);
    CU_ASSERT_EQUAL(get_bit(words, 10), 0);
    CU_ASSERT_EQUAL(get_bit(words, 11), 0);
    CU_ASSERT_EQUAL(get_bit(words, 12), 0);
    CU_ASSERT_EQUAL(get_bit(words, 13), 0);
    CU_ASSERT_EQUAL(get_bit(words, 14), 0);
    CU_ASSERT_EQUAL(get_bit(words, 15), 0);
    CU_ASSERT_EQUAL(get_bit(words, 16), 0);
    CU_ASSERT_EQUAL(get_bit(words, 17), 0);
    CU_ASSERT_EQUAL(get_bit(words, 18), 0);
    CU_ASSERT_EQUAL(get_bit(words, 19), 0);
    CU_ASSERT_EQUAL(get_bit(words, 20), 0);
    CU_ASSERT_EQUAL(get_bit(words, 21), 0);
    CU_ASSERT_EQUAL(get_bit(words, 22), 0);
    CU_ASSERT_EQUAL(get_bit(words, 23), 0);
    CU_ASSERT_EQUAL(get_bit(words, 24), 0);
    CU_ASSERT_EQUAL(get_bit(words, 25), 0);
    CU_ASSERT_EQUAL(get_bit(words, 26), 0);
    CU_ASSERT_EQUAL(get_bit(words, 27), 0);
    CU_ASSERT_EQUAL(get_bit(words,