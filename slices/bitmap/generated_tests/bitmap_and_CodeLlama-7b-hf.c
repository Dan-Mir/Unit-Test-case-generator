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

void bitmap_and(BitMap *bitmap, const BitMap *other)
{
    for (int i = 0; i < bitmap->num_words; ++i) {
        bitmap->words[i] &= other->words[i];
    }
}

void test_bitmap_and_empty()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap_and(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 0);
    CU_ASSERT_EQUAL(bitmap.num_words, 0);
    CU_ASSERT_EQUAL(bitmap.words, NULL);
}

void test_bitmap_and_one()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap_init(&bitmap, 1);
    bitmap_init(&other, 1);
    bitmap_set(&bitmap, 0);
    bitmap_set(&other, 0);
    bitmap_and(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 1);
    CU_ASSERT_EQUAL(bitmap.num_words, 1);
    CU_ASSERT_EQUAL(bitmap.words[0], 1);
}

void test_bitmap_and_two()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap_init(&bitmap, 2);
    bitmap_init(&other, 2);
    bitmap_set(&bitmap, 0);
    bitmap_set(&other, 1);
    bitmap_and(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 2);
    CU_ASSERT_EQUAL(bitmap.num_words, 1);
    CU_ASSERT_EQUAL(bitmap.words[0], 1);
}

void test_bitmap_and_three()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap_init(&bitmap, 3);
    bitmap_init(&other, 3);
    bitmap_set(&bitmap, 0);
    bitmap_set(&other, 1);
    bitmap_and(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 3);
    CU_ASSERT_EQUAL(bitmap.num_words, 1);
    CU_ASSERT_EQUAL(bitmap.words[0], 1);
}

void test_bitmap_and_four()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap_init(&bitmap, 4);
    bitmap_init(&other, 4);
    bitmap_set(&bitmap, 0);
    bitmap_set(&other, 1);
    bitmap_and(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 4);
    CU_ASSERT_EQUAL(bitmap.num_words, 1);
    CU_ASSERT_EQUAL(bitmap.words[0], 1);
}

void test_bitmap_and_five()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap_init(&bitmap, 5);
    bitmap_init(&other, 5);
    bitmap_set(&bitmap, 0);
    bitmap_set(&other, 1);
    bitmap_and(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 5);
    CU_ASSERT_EQUAL(bitmap.num_words, 1);
    CU_ASSERT_EQUAL(bitmap.words[0], 1);
}

void test_bitmap_and_six()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap_init(&bitmap, 6);
    bitmap_init(&other, 6);
    bitmap_set(&bitmap, 0);
    bitmap_set(&other, 1);
    bitmap_and(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 6);
    CU_ASSERT_EQUAL(bitmap.num_words, 1);
    CU_ASSERT_EQUAL(bitmap.words[0], 1);
}

void test_bitmap_and_seven()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap_init(&bitmap, 7);
    bitmap_init(&other, 7);
    bitmap_set(&bitmap, 0);
    bitmap_set(&other, 1);
    bitmap_and(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 7);
    CU_ASSERT_EQUAL(bitmap.num_words, 1);
    CU_ASSERT_EQUAL(bitmap.words[0], 1);
}

void test_bitmap_and_eight()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap_init(&bitmap, 8);
    bitmap_init(&other, 8);
    bitmap_set(&bitmap, 0);
    bitmap_set(&other, 1);
    bitmap_and(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 8);
    CU_ASSERT_EQUAL(bitmap.num_words, 1);
    CU_ASSERT_EQUAL(bitmap.words[0], 1);
}

void test_bitmap_and_nine()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap_init(&bitmap, 9);
    bitmap_init(&other, 9);
    bitmap_set(&bitmap, 0);
    bitmap_set(&other, 1);
    bitmap_and(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 9);
    CU_ASSERT_EQUAL(bitmap.num_words, 1);
    CU_ASSERT_EQUAL(bitmap.words[0], 1);
}

void test_bitmap_and_ten()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap_init(&bitmap, 10);
    bitmap_init(&other, 10);
    bitmap_set(&bitmap, 0);
    bitmap_set(&other, 1);
    bitmap_and(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 10);
    CU_ASSERT_EQUAL(bitmap.num_words, 1);
    CU_ASSERT_EQUAL(bitmap.words[0], 1);
}

void test_bitmap_and_eleven()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap_init(&bitmap, 11);
    bitmap_init(&other, 11);
    bitmap_set(&bitmap, 0);
    bitmap_set(&other, 1);
    bitmap_and(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 11);
    CU_ASSERT_EQUAL(bitmap.num_words, 1);
    CU_ASSERT_EQUAL(bitmap.words[0], 1);
}

void test_bitmap_and_twelve()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap_init(&bitmap, 12);
    bitmap_init(&other, 12);
    bitmap_set(&bitmap, 0);
    bitmap_set(&other, 1);
    bitmap_and(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 12);
    CU_ASSERT_EQUAL(bitmap.num_words, 1);
    CU_ASSERT_EQUAL(bitmap.words[0], 1);
}

void test_bitmap_and_thirteen()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap_init(&bitmap, 13);
    bitmap_init(&other, 13);
    bitmap_set(&bitmap, 0);
    bitmap_set(&other, 1);
    bitmap_and(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 13);
    CU_ASSERT_EQUAL(bitmap.num_words, 1);
    CU_ASSERT_EQUAL(bitmap.words[0], 1);
}

void test_bitmap_and_fourteen()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap_init(&bitmap, 14);
    bitmap_init(&other, 14);
    bitmap_set(&bitmap, 0);
    bitmap_set(&other, 1);
    bitmap_and(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 14);
    CU_ASSERT_EQUAL(bitmap.num_words, 1);
    CU_ASSERT_EQUAL(bitmap.words[0], 1);
}

void test_bitmap_and_fifteen()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap_init(&bitmap, 15);
    bitmap_init(&other, 15);
    bitmap_set(&bitmap, 0);
    bitmap_set(&other, 1);
    bitmap_and(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 15);
    CU_ASSERT_EQUAL(bitmap.num_words, 1);
    CU_ASSERT_EQUAL(bitmap.words[0], 1);
}

void test_bitmap_and_sixteen()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap_init(&bitmap, 16);
    bitmap_init(&other, 16);
    bitmap_set(&bitmap, 0);
    bitmap_set(&other, 1);
    bitmap_and(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 16);
    CU_ASSERT_EQUAL(bitmap.num_words, 1);
    CU_ASSERT_EQUAL(bitmap.words[0], 1);
}

void test_bitmap_and_seventeen()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap_init(&bitmap, 17);
    bitmap_init(&other, 17);
    bitmap_set(&bitmap, 0);
    bitmap_set(&other, 1);
    bitmap_and(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 17);
    CU_ASSERT_EQUAL(bitmap.num_words, 1);
    CU_ASSERT_EQUAL(bitmap.words[0], 1);
}

void test_bitmap_and_eighteen()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap_init(&bitmap, 18);
    bitmap_init(&other, 18);
    bitmap_set(&bitmap, 0);
    bitmap_set(&other, 1);
    bitmap_and(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 18);
    CU_ASSERT_EQUAL(bitmap.num_words, 1);
    CU_ASSERT_EQUAL(bitmap.words[0], 1);
}

void test_bitmap_and_nineteen()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap_init(&bitmap, 19);
    bitmap_init(&other, 19);
    bitmap_set(&bitmap, 0);
    bitmap_set(&other, 1);
    bitmap_and(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 19);
    CU_ASSERT_EQUAL(bitmap.num_words, 1);
    CU_ASSERT_EQUAL(bitmap.words[0], 1);
}

void test_bitmap_and_twenty()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap_init(&bitmap, 20);
    bitmap_init(&other, 20);
    bitmap_set(&bitmap, 0);
    bitmap_set(&other, 1);
    bitmap_and(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 20);
    CU_ASSERT_EQUAL(bitmap.num_words, 1);
    CU_ASSERT_EQUAL(bitmap.words[0], 1);
}

void test_bitmap_and_twenty_one()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap_init(&bitmap, 21);
    bitmap_init(&other, 21);
    bitmap_set(&bitmap, 0);
    bitmap_set(&other, 1);
    bitmap_and(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 21);
    CU_ASSERT_EQUAL(bitmap.num_words, 1);
    CU_ASSERT_EQUAL(bitmap.words[0], 1);
}

void test_bitmap_and_twenty_two()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap_init(&bitmap, 22);
    bitmap_init(&other, 22);
    bitmap_set(&bitmap, 0);
    bitmap_set(&other, 1);
    bitmap_and(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 22);
    CU_ASSERT_EQUAL(bitmap.num_words, 1);
    CU_ASSERT_EQUAL(bitmap.words[0], 1);
}

void test_bitmap_and_twenty_three()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap_init(&bitmap, 23);
    bitmap_init(&other, 23);
    bitmap_set(&bitmap, 0);
    bitmap_set(&other, 1);
    bitmap_and(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 23);
    CU_ASSERT_EQUAL(bitmap.num_words, 1);
    CU_ASSERT_EQUAL(bitmap.words[0], 1);
}

void test_bitmap_and_twenty_four()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap_init(&bitmap, 24);
    bitmap_init(&other, 24);
    bitmap_set(&bitmap, 0);