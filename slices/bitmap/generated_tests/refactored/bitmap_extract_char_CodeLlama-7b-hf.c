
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

unsigned char bitmap_extract_char(const BitMap *bitmap, unsigned int n)
{
    unsigned int word_offset = WORD_OFFSET(n);
    unsigned int bit_offset = BIT_OFFSET(n);
    unsigned int word;
    /** if char streach over two words ... */
    if (bit_offset > BITS_PER_WORD - CHAR_BIT) {
        unsigned int front_len = BITS_PER_WORD - bit_offset;
        unsigned int back_len = CHAR_BIT - (BITS_PER_WORD - bit_offset);

        unsigned int front = bitmap->words[word_offset] >> (BITS_PER_WORD - front_len);
        unsigned int back = bitmap->words[word_offset + 1] << (BITS_PER_WORD - back_len);

        word = front | (back >> (BITS_PER_WORD - back_len - front_len));
    } else {
        word = bitmap->words[word_offset] >> bit_offset;
    }

    return (unsigned char)word;
}

void test_bitmap_extract_char_0()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t) * 2);
    bitmap.num_bits = 16;
    bitmap.num_words = 2;
    bitmap.words[0] = 0x0000000000000000;
    bitmap.words[1] = 0x0000000000000000;

    CU_ASSERT_EQUAL(bitmap_extract_char(&bitmap, 0), 0);
}

void test_bitmap_extract_char_1()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t) * 2);
    bitmap.num_bits = 16;
    bitmap.num_words = 2;
    bitmap.words[0] = 0x0000000000000000;
    bitmap.words[1] = 0x0000000000000001;

    CU_ASSERT_EQUAL(bitmap_extract_char(&bitmap, 0), 0);
}

void test_bitmap_extract_char_2()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t) * 2);
    bitmap.num_bits = 16;
    bitmap.num_words = 2;
    bitmap.words[0] = 0x0000000000000000;
    bitmap.words[1] = 0x0000000000000001;

    CU_ASSERT_EQUAL(bitmap_extract_char(&bitmap, 1), 1);
}

void test_bitmap_extract_char_3()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t) * 2);
    bitmap.num_bits = 16;
    bitmap.num_words = 2;
    bitmap.words[0] = 0x0000000000000000;
    bitmap.words[1] = 0x0000000000000001;

    CU_ASSERT_EQUAL(bitmap_extract_char(&bitmap, 2), 0);
}

void test_bitmap_extract_char_4()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t) * 2);
    bitmap.num_bits = 16;
    bitmap.num_words = 2;
    bitmap.words[0] = 0x0000000000000000;
    bitmap.words[1] = 0x0000000000000001;

    CU_ASSERT_EQUAL(bitmap_extract_char(&bitmap, 3), 0);
}

void test_bitmap_extract_char_5()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t) * 2);
    bitmap.num_bits = 16;
    bitmap.num_words = 2;
    bitmap.words[0] = 0x0000000000000000;
    bitmap.words[1] = 0x0000000000000001;

    CU_ASSERT_EQUAL(bitmap_extract_char(&bitmap, 4), 0);
}

void test_bitmap_extract_char_6()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t) * 2);
    bitmap.num_bits = 16;
    bitmap.num_words = 2;
    bitmap.words[0] = 0x0000000000000000;
    bitmap.words[1] = 0x0000000000000001;

    CU_ASSERT_EQUAL(bitmap_extract_char(&bitmap, 5), 0);
}

void test_bitmap_extract_char_7()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t) * 2);
    bitmap.num_bits = 16;
    bitmap.num_words = 2;
    bitmap.words[0] = 0x0000000000000000;
    bitmap.words[1] = 0x0000000000000001;

    CU_ASSERT_EQUAL(bitmap_extract_char(&bitmap, 6), 0);
}

void test_bitmap_extract_char_8()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t) * 2);
    bitmap.num_bits = 16;
    bitmap.num_words = 2;
    bitmap.words[0] = 0x0000000000000000;
    bitmap.words[1] = 0x0000000000000001;

    CU_ASSERT_EQUAL(bitmap_extract_char(&bitmap, 7), 0);
}

void test_bitmap_extract_char_9()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t) * 2);
    bitmap.num_bits = 16;
    bitmap.num_words = 2;
    bitmap.words[0] = 0x0000000000000000;
    bitmap.words[1] = 0x0000000000000001;

    CU_ASSERT_EQUAL(bitmap_extract_char(&bitmap, 8), 0);
}

void test_bitmap_extract_char_10()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t) * 2);
    bitmap.num_bits = 16;
    bitmap.num_words = 2;
    bitmap.words[0] = 0x0000000000000000;
    bitmap.words[1] = 0x0000000000000001;

    CU_ASSERT_EQUAL(bitmap_extract_char(&bitmap, 9), 0);
}

void test_bitmap_extract_char_11()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t) * 2);
    bitmap.num_bits = 16;
    bitmap.num_words = 2;
    bitmap.words[0] = 0x0000000000000000;
    bitmap.words[1] = 0x0000000000000001;

    CU_ASSERT_EQUAL(bitmap_extract_char(&bitmap, 10), 0);
}

void test_bitmap_extract_char_12()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t) * 2);
    bitmap.num_bits = 16;
    bitmap.num_words = 2;
    bitmap.words[0] = 0x0000000000000000;
    bitmap.words[1] = 0x0000000000000001;

    CU_ASSERT_EQUAL(bitmap_extract_char(&bitmap, 11), 0);
}

void test_bitmap_extract_char_13()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t) * 2);
    bitmap.num_bits = 16;
    bitmap.num_words = 2;
    bitmap.words[0] = 0x0000000000000000;
    bitmap.words[1] = 0x0000000000000001;

    CU_ASSERT_EQUAL(bitmap_extract_char(&bitmap, 12), 0);
}

void test_bitmap_extract_char_14()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t) * 2);
    bitmap.num_bits = 16;
    bitmap.num_words = 2;
    bitmap.words[0] = 0x0000000000000000;
    bitmap.words[1] = 0x0000000000000001;

    CU_ASSERT_EQUAL(bitmap_extract_char(&bitmap, 13), 0);
}

void test_bitmap_extract_char_15()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t) * 2);
    bitmap.num_bits = 16;
    bitmap.num_words = 2;
    bitmap.words[0] = 0x0000000000000000;
    bitmap.words[1] = 0x0000000000000001;

    CU_ASSERT_EQUAL(bitmap_extract_char(&bitmap, 14), 0);
}

void test_bitmap_extract_char_16()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t) * 2);
    bitmap.num_bits = 16;
    bitmap.num_words = 2;
    bitmap.words[0] = 0x0000000000000000;
    bitmap.words[1] = 0x0000000000000001;

    CU_ASSERT_EQUAL(bitmap_extract_char(&bitmap, 15), 0);
}

void test_bitmap_extract_char_17()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t) * 2);
    bitmap.num_bits =