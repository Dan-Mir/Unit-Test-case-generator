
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

void bitmap_xor(BitMap *bitmap, const BitMap *other)
{
    for (int i = 0; i < bitmap->num_words; ++i) {
        bitmap->words[i] ^= other->words[i];
    }
}

void test_bitmap_xor_empty()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap_xor(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 0);
    CU_ASSERT_EQUAL(bitmap.num_words, 0);
    CU_ASSERT_EQUAL(bitmap.words, NULL);
    CU_ASSERT_EQUAL(other.num_bits, 0);
    CU_ASSERT_EQUAL(other.num_words, 0);
    CU_ASSERT_EQUAL(other.words, NULL);
}

void test_bitmap_xor_same()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap.num_bits = 10;
    bitmap.num_words = 2;
    bitmap.words = malloc(bitmap.num_words * sizeof(word_t));
    memset(bitmap.words, 0xff, bitmap.num_words * sizeof(word_t));
    other.num_bits = 10;
    other.num_words = 2;
    other.words = malloc(other.num_words * sizeof(word_t));
    memset(other.words, 0xff, other.num_words * sizeof(word_t));
    bitmap_xor(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 10);
    CU_ASSERT_EQUAL(bitmap.num_words, 2);
    CU_ASSERT_EQUAL(bitmap.words[0], 0);
    CU_ASSERT_EQUAL(bitmap.words[1], 0);
    CU_ASSERT_EQUAL(other.num_bits, 10);
    CU_ASSERT_EQUAL(other.num_words, 2);
    CU_ASSERT_EQUAL(other.words[0], 0);
    CU_ASSERT_EQUAL(other.words[1], 0);
}

void test_bitmap_xor_different()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap.num_bits = 10;
    bitmap.num_words = 2;
    bitmap.words = malloc(bitmap.num_words * sizeof(word_t));
    memset(bitmap.words, 0xff, bitmap.num_words * sizeof(word_t));
    other.num_bits = 10;
    other.num_words = 2;
    other.words = malloc(other.num_words * sizeof(word_t));
    memset(other.words, 0x00, other.num_words * sizeof(word_t));
    bitmap_xor(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 10);
    CU_ASSERT_EQUAL(bitmap.num_words, 2);
    CU_ASSERT_EQUAL(bitmap.words[0], 0xff);
    CU_ASSERT_EQUAL(bitmap.words[1], 0xff);
    CU_ASSERT_EQUAL(other.num_bits, 10);
    CU_ASSERT_EQUAL(other.num_words, 2);
    CU_ASSERT_EQUAL(other.words[0], 0x00);
    CU_ASSERT_EQUAL(other.words[1], 0x00);
}

void test_bitmap_xor_different_2()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap.num_bits = 10;
    bitmap.num_words = 2;
    bitmap.words = malloc(bitmap.num_words * sizeof(word_t));
    memset(bitmap.words, 0xff, bitmap.num_words * sizeof(word_t));
    other.num_bits = 10;
    other.num_words = 2;
    other.words = malloc(other.num_words * sizeof(word_t));
    memset(other.words, 0x00, other.num_words * sizeof(word_t));
    bitmap_xor(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 10);
    CU_ASSERT_EQUAL(bitmap.num_words, 2);
    CU_ASSERT_EQUAL(bitmap.words[0], 0xff);
    CU_ASSERT_EQUAL(bitmap.words[1], 0xff);
    CU_ASSERT_EQUAL(other.num_bits, 10);
    CU_ASSERT_EQUAL(other.num_words, 2);
    CU_ASSERT_EQUAL(other.words[0], 0x00);
    CU_ASSERT_EQUAL(other.words[1], 0x00);
}

void test_bitmap_xor_different_3()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap.num_bits = 10;
    bitmap.num_words = 2;
    bitmap.words = malloc(bitmap.num_words * sizeof(word_t));
    memset(bitmap.words, 0xff, bitmap.num_words * sizeof(word_t));
    other.num_bits = 10;
    other.num_words = 2;
    other.words = malloc(other.num_words * sizeof(word_t));
    memset(other.words, 0x00, other.num_words * sizeof(word_t));
    bitmap_xor(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 10);
    CU_ASSERT_EQUAL(bitmap.num_words, 2);
    CU_ASSERT_EQUAL(bitmap.words[0], 0xff);
    CU_ASSERT_EQUAL(bitmap.words[1], 0xff);
    CU_ASSERT_EQUAL(other.num_bits, 10);
    CU_ASSERT_EQUAL(other.num_words, 2);
    CU_ASSERT_EQUAL(other.words[0], 0x00);
    CU_ASSERT_EQUAL(other.words[1], 0x00);
}

void test_bitmap_xor_different_4()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap.num_bits = 10;
    bitmap.num_words = 2;
    bitmap.words = malloc(bitmap.num_words * sizeof(word_t));
    memset(bitmap.words, 0xff, bitmap.num_words * sizeof(word_t));
    other.num_bits = 10;
    other.num_words = 2;
    other.words = malloc(other.num_words * sizeof(word_t));
    memset(other.words, 0x00, other.num_words * sizeof(word_t));
    bitmap_xor(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 10);
    CU_ASSERT_EQUAL(bitmap.num_words, 2);
    CU_ASSERT_EQUAL(bitmap.words[0], 0xff);
    CU_ASSERT_EQUAL(bitmap.words[1], 0xff);
    CU_ASSERT_EQUAL(other.num_bits, 10);
    CU_ASSERT_EQUAL(other.num_words, 2);
    CU_ASSERT_EQUAL(other.words[0], 0x00);
    CU_ASSERT_EQUAL(other.words[1], 0x00);
}

void test_bitmap_xor_different_5()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap.num_bits = 10;
    bitmap.num_words = 2;
    bitmap.words = malloc(bitmap.num_words * sizeof(word_t));
    memset(bitmap.words, 0xff, bitmap.num_words * sizeof(word_t));
    other.num_bits = 10;
    other.num_words = 2;
    other.words = malloc(other.num_words * sizeof(word_t));
    memset(other.words, 0x00, other.num_words * sizeof(word_t));
    bitmap_xor(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 10);
    CU_ASSERT_EQUAL(bitmap.num_words, 2);
    CU_ASSERT_EQUAL(bitmap.words[0], 0xff);
    CU_ASSERT_EQUAL(bitmap.words[1], 0xff);
    CU_ASSERT_EQUAL(other.num_bits, 10);
    CU_ASSERT_EQUAL(other.num_words, 2);
    CU_ASSERT_EQUAL(other.words[0], 0x00);
    CU_ASSERT_EQUAL(other.words[1], 0x00);
}

void test_bitmap_xor_different_6()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap.num_bits = 10;
    bitmap.num_words = 2;
    bitmap.words = malloc(bitmap.num_words * sizeof(word_t));
    memset(bitmap.words, 0xff, bitmap.num_words * sizeof(word_t));
    other.num_bits = 10;
    other.num_words = 2;
    other.words = malloc(other.num_words * sizeof(word_t));
    memset(other.words, 0x00, other.num_words * sizeof(word_t));
    bitmap_xor(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 10);
    CU_ASSERT_EQUAL(bitmap.num_words, 2);
    CU_ASSERT_EQUAL(bitmap.words[0], 0xff);
    CU_ASSERT_EQUAL(bitmap.words[1], 0xff);
    CU_ASSERT_EQUAL(other.num_bits, 10);
    CU_ASSERT_EQUAL(other.num_words, 2);
    CU_ASSERT_EQUAL(other.words[0], 0x00);
    CU_ASSERT_EQUAL(other.words[1], 0x00);
}

void test_bitmap_xor_different_7()
{
    BitMap bitmap = {0};
    BitMap other = {0};
    bitmap.num_bits = 10;
    bitmap.num_words = 2;
    bitmap.words = malloc(bitmap.num_words * sizeof(word_t));
    memset(bitmap.words, 0xff, bitmap.num_words * sizeof(word_t));
    other.num_bits = 10;
    other.num_words = 2;
    other.words = malloc(other.num_words * sizeof(word_t));
    memset(other.words, 0x00, other.num_words * sizeof(word_t));
    bitmap_xor(&bitmap, &other);
    CU_ASSERT_EQUAL(bitmap.num_bits, 10);
    CU_ASSERT_EQUAL(bitmap.num_words, 2