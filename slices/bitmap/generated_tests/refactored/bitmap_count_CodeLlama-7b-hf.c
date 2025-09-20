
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

unsigned int bitmap_count(const BitMap *bitmap)
{
    unsigned int count = 0;
    for (unsigned int i = 0; i < bitmap->num_bits; ++i) {
        if (bitmap_get(bitmap, i))
            ++count;
    }
    return count;
}

void test_bitmap_count_empty()
{
    BitMap bitmap;
    bitmap.words = NULL;
    bitmap.num_bits = 0;
    bitmap.num_words = 0;
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 0);
}

void test_bitmap_count_one()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t));
    bitmap.num_bits = 1;
    bitmap.num_words = 1;
    bitmap.words[0] = 0x0000000000000001;
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 1);
}

void test_bitmap_count_two()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t));
    bitmap.num_bits = 2;
    bitmap.num_words = 1;
    bitmap.words[0] = 0x0000000000000003;
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 2);
}

void test_bitmap_count_three()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t));
    bitmap.num_bits = 3;
    bitmap.num_words = 1;
    bitmap.words[0] = 0x0000000000000007;
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 3);
}

void test_bitmap_count_four()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t));
    bitmap.num_bits = 4;
    bitmap.num_words = 1;
    bitmap.words[0] = 0x000000000000000f;
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 4);
}

void test_bitmap_count_five()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t));
    bitmap.num_bits = 5;
    bitmap.num_words = 1;
    bitmap.words[0] = 0x000000000000001f;
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 5);
}

void test_bitmap_count_six()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t));
    bitmap.num_bits = 6;
    bitmap.num_words = 1;
    bitmap.words[0] = 0x000000000000003f;
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 6);
}

void test_bitmap_count_seven()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t));
    bitmap.num_bits = 7;
    bitmap.num_words = 1;
    bitmap.words[0] = 0x000000000000007f;
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 7);
}

void test_bitmap_count_eight()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t));
    bitmap.num_bits = 8;
    bitmap.num_words = 1;
    bitmap.words[0] = 0x00000000000000ff;
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 8);
}

void test_bitmap_count_nine()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t));
    bitmap.num_bits = 9;
    bitmap.num_words = 1;
    bitmap.words[0] = 0x00000000000001ff;
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 9);
}

void test_bitmap_count_ten()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t));
    bitmap.num_bits = 10;
    bitmap.num_words = 1;
    bitmap.words[0] = 0x00000000000003ff;
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 10);
}

void test_bitmap_count_eleven()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t));
    bitmap.num_bits = 11;
    bitmap.num_words = 1;
    bitmap.words[0] = 0x00000000000007ff;
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 11);
}

void test_bitmap_count_twelve()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t));
    bitmap.num_bits = 12;
    bitmap.num_words = 1;
    bitmap.words[0] = 0x0000000000000fff;
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 12);
}

void test_bitmap_count_thirteen()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t));
    bitmap.num_bits = 13;
    bitmap.num_words = 1;
    bitmap.words[0] = 0x0000000000001fff;
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 13);
}

void test_bitmap_count_fourteen()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t));
    bitmap.num_bits = 14;
    bitmap.num_words = 1;
    bitmap.words[0] = 0x0000000000003fff;
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 14);
}

void test_bitmap_count_fifteen()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t));
    bitmap.num_bits = 15;
    bitmap.num_words = 1;
    bitmap.words[0] = 0x0000000000007fff;
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 15);
}

void test_bitmap_count_sixteen()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t));
    bitmap.num_bits = 16;
    bitmap.num_words = 1;
    bitmap.words[0] = 0x000000000000ffff;
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 16);
}

void test_bitmap_count_seventeen()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t));
    bitmap.num_bits = 17;
    bitmap.num_words = 1;
    bitmap.words[0] = 0x000000000001ffff;
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 17);
}

void test_bitmap_count_eighteen()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t));
    bitmap.num_bits = 18;
    bitmap.num_words = 1;
    bitmap.words[0] = 0x000000000003ffff;
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 18);
}

void test_bitmap_count_nineteen()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t));
    bitmap.num_bits = 19;
    bitmap.num_words = 1;
    bitmap.words[0] = 0x000000000007ffff;
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 19);
}

void test_bitmap_count_twenty()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t));
    bitmap.num_bits = 20;
    bitmap.num_words = 1;
    bitmap.words[0] = 0x00000000000fffff;
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 20);
}

void test_bitmap_count_twenty_one()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t));
    bitmap.num_bits = 21;
    bitmap.num_words = 1;
    bitmap.words[0] = 0x00000000001fffff;
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 21);
}

void test_bitmap_count_twenty_two()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t));
    bitmap.num_bits = 22;
    bitmap.num_words = 1;
    bitmap.words[0] = 0x00000000003fffff;
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 22);
}

void test_bitmap_count_twenty_three()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t));
    bitmap.num_bits = 23;
    bitmap.num_words = 1;
    bitmap.words[0] = 0x00000000007fffff;
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 23);
}

void test_bitmap_count_twenty_four()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t));
    bitmap.num_bits = 24;
    bitmap.num_words = 1;
    bitmap.words[0] = 0x0000000000ffffff;
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 24);
}

void test_bitmap_count_twenty_five()
{
    BitMap bitmap;
    bitmap.words = (word_t *)malloc(sizeof(word_t));
    bitmap.num_bits = 25;
    bitmap.num_words = 1;
    bitmap.words[0] = 0x000000