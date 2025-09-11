
#include "../../../codebase/bitmap.h"
#include "../../../codebase/def.h"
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

void bitmap_or(BitMap *bitmap, const BitMap *other)
{
    for (int i = 0; i < bitmap->num_words; ++i) {
        bitmap->words[i] |= other->words[i];
    }
}

void test_bitmap_or_empty()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap_or(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 0);
    CU_ASSERT_EQUAL(bitmap.num_words, 0);
    CU_ASSERT_EQUAL(bitmap.words, NULL);
}

void test_bitmap_or_one()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap.num_bits = 1;
    bitmap.num_words = 1;
    bitmap.words = malloc(sizeof(word_t));
    other.num_bits = 1;
    other.num_words = 1;
    other.words = malloc(sizeof(word_t));
    bitmap_or(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 1);
    CU_ASSERT_EQUAL(bitmap.num_words, 1);
    CU_ASSERT_EQUAL(bitmap.words[0], 1);
    free(bitmap.words);
    free(other.words);
}

void test_bitmap_or_two()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap.num_bits = 2;
    bitmap.num_words = 1;
    bitmap.words = malloc(sizeof(word_t));
    other.num_bits = 2;
    other.num_words = 1;
    other.words = malloc(sizeof(word_t));
    bitmap_or(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 2);
    CU_ASSERT_EQUAL(bitmap.num_words, 1);
    CU_ASSERT_EQUAL(bitmap.words[0], 3);
    free(bitmap.words);
    free(other.words);
}

void test_bitmap_or_three()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap.num_bits = 3;
    bitmap.num_words = 1;
    bitmap.words = malloc(sizeof(word_t));
    other.num_bits = 3;
    other.num_words = 1;
    other.words = malloc(sizeof(word_t));
    bitmap_or(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 3);
    CU_ASSERT_EQUAL(bitmap.num_words, 1);
    CU_ASSERT_EQUAL(bitmap.words[0], 7);
    free(bitmap.words);
    free(other.words);
}

void test_bitmap_or_four()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap.num_bits = 4;
    bitmap.num_words = 1;
    bitmap.words = malloc(sizeof(word_t));
    other.num_bits = 4;
    other.num_words = 1;
    other.words = malloc(sizeof(word_t));
    bitmap_or(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 4);
    CU_ASSERT_EQUAL(bitmap.num_words, 1);
    CU_ASSERT_EQUAL(bitmap.words[0], 15);
    free(bitmap.words);
    free(other.words);
}

void test_bitmap_or_five()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap.num_bits = 5;
    bitmap.num_words = 1;
    bitmap.words = malloc(sizeof(word_t));
    other.num_bits = 5;
    other.num_words = 1;
    other.words = malloc(sizeof(word_t));
    bitmap_or(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 5);
    CU_ASSERT_EQUAL(bitmap.num_words, 1);
    CU_ASSERT_EQUAL(bitmap.words[0], 31);
    free(bitmap.words);
    free(other.words);
}

void test_bitmap_or_six()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap.num_bits = 6;
    bitmap.num_words = 1;
    bitmap.words = malloc(sizeof(word_t));
    other.num_bits = 6;
    other.num_words = 1;
    other.words = malloc(sizeof(word_t));
    bitmap_or(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 6);
    CU_ASSERT_EQUAL(bitmap.num_words, 1);
    CU_ASSERT_EQUAL(bitmap.words[0], 63);
    free(bitmap.words);
    free(other.words);
}

void test_bitmap_or_seven()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap.num_bits = 7;
    bitmap.num_words = 1;
    bitmap.words = malloc(sizeof(word_t));
    other.num_bits = 7;
    other.num_words = 1;
    other.words = malloc(sizeof(word_t));
    bitmap_or(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 7);
    CU_ASSERT_EQUAL(bitmap.num_words, 1);
    CU_ASSERT_EQUAL(bitmap.words[0], 127);
    free(bitmap.words);
    free(other.words);
}

void test_bitmap_or_eight()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap.num_bits = 8;
    bitmap.num_words = 1;
    bitmap.words = malloc(sizeof(word_t));
    other.num_bits = 8;
    other.num_words = 1;
    other.words = malloc(sizeof(word_t));
    bitmap_or(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 8);
    CU_ASSERT_EQUAL(bitmap.num_words, 1);
    CU_ASSERT_EQUAL(bitmap.words[0], 255);
    free(bitmap.words);
    free(other.words);
}

void test_bitmap_or_nine()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap.num_bits = 9;
    bitmap.num_words = 1;
    bitmap.words = malloc(sizeof(word_t));
    other.num_bits = 9;
    other.num_words = 1;
    other.words = malloc(sizeof(word_t));
    bitmap_or(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 9);
    CU_ASSERT_EQUAL(bitmap.num_words, 1);
    CU_ASSERT_EQUAL(bitmap.words[0], 511);
    free(bitmap.words);
    free(other.words);
}

void test_bitmap_or_ten()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap.num_bits = 10;
    bitmap.num_words = 1;
    bitmap.words = malloc(sizeof(word_t));
    other.num_bits = 10;
    other.num_words = 1;
    other.words = malloc(sizeof(word_t));
    bitmap_or(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 10);
    CU_ASSERT_EQUAL(bitmap.num_words, 1);
    CU_ASSERT_EQUAL(bitmap.words[0], 1023);
    free(bitmap.words);
    free(other.words);
}

void test_bitmap_or_eleven()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap.num_bits = 11;
    bitmap.num_words = 1;
    bitmap.words = malloc(sizeof(word_t));
    other.num_bits = 11;
    other.num_words = 1;
    other.words = malloc(sizeof(word_t));
    bitmap_or(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 11);
    CU_ASSERT_EQUAL(bitmap.num_words, 1);
    CU_ASSERT_EQUAL(bitmap.words[0], 2047);
    free(bitmap.words);
    free(other.words);
}

void test_bitmap_or_twelve()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap.num_bits = 12;
    bitmap.num_words = 1;
    bitmap.words = malloc(sizeof(word_t));
    other.num_bits = 12;
    other.num_words = 1;
    other.words = malloc(sizeof(word_t));
    bitmap_or(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 12);
    CU_ASSERT_EQUAL(bitmap.num_words, 1);
    CU_ASSERT_EQUAL(bitmap.words[0], 4095);
    free(bitmap.words);
    free(other.words);
}

void test_bitmap_or_thirteen()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap.num_bits = 13;
    bitmap.num_words = 1;
    bitmap.words = malloc(sizeof(word_t));
    other.num_bits = 13;
    other.num_words = 1;
    other.words = malloc(sizeof(word_t));
    bitmap_or(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 13);
    CU_ASSERT_EQUAL(bitmap.num_words, 1);
    CU_ASSERT_EQUAL(bitmap.words[0], 8191);
    free(bitmap.words);
    free(other.words);
}

void test_bitmap_or_fourteen()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap.num_bits = 14;
    bitmap.num_words = 1;
    bitmap.words = malloc(sizeof(word_t));
    other.num_bits = 14;
    other.num_words = 1;
    other.words = malloc(sizeof(word_t));
    bitmap_or(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 14);
    CU_ASSERT_EQUAL(bitmap.num_words, 1);
    CU_ASSERT_EQUAL(bitmap.words[