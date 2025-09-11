
#include "../../codebase/bitmap.h"
#include "../../codebase/def.h"
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>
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

int bitmap_equal(const BitMap *bitmap1, const BitMap *bitmap2)
{
    if (bitmap1->num_bits != bitmap2->num_bits)
        return 0;

    if (bitmap1->num_words > 1) {
        if (memcmp(bitmap1->words,
                   bitmap2->words,
                   (bitmap1->num_words - 1) * sizeof(word_t)) != 0) {
            return 0;
        }
    }

    return (bitmap1->words[bitmap1->num_words - 1]
            << (BITS_PER_WORD - BIT_OFFSET(bitmap1->num_bits))) ==
           (bitmap2->words[bitmap2->num_words - 1]
            << (BITS_PER_WORD - BIT_OFFSET(bitmap2->num_bits)));
}

void test_bitmap_equal_empty()
{
    BitMap bitmap1 = {NULL, 0, 0};
    BitMap bitmap2 = {NULL, 0, 0};
    CU_ASSERT(bitmap_equal(&bitmap1, &bitmap2));
}

void test_bitmap_equal_same()
{
    BitMap bitmap1 = {NULL, 0, 0};
    BitMap bitmap2 = {NULL, 0, 0};
    bitmap_init(&bitmap1, 1);
    bitmap_init(&bitmap2, 1);
    CU_ASSERT(bitmap_equal(&bitmap1, &bitmap2));
}

void test_bitmap_equal_different()
{
    BitMap bitmap1 = {NULL, 0, 0};
    BitMap bitmap2 = {NULL, 0, 0};
    bitmap_init(&bitmap1, 1);
    bitmap_init(&bitmap2, 2);
    CU_ASSERT(!bitmap_equal(&bitmap1, &bitmap2));
}

void test_bitmap_equal_same_bit()
{
    BitMap bitmap1 = {NULL, 0, 0};
    BitMap bitmap2 = {NULL, 0, 0};
    bitmap_init(&bitmap1, 1);
    bitmap_init(&bitmap2, 1);
    bitmap_set(&bitmap1, 0);
    bitmap_set(&bitmap2, 0);
    CU_ASSERT(bitmap_equal(&bitmap1, &bitmap2));
}

void test_bitmap_equal_different_bit()
{
    BitMap bitmap1 = {NULL, 0, 0};
    BitMap bitmap2 = {NULL, 0, 0};
    bitmap_init(&bitmap1, 1);
    bitmap_init(&bitmap2, 1);
    bitmap_set(&bitmap1, 0);
    bitmap_set(&bitmap2, 1);
    CU_ASSERT(!bitmap_equal(&bitmap1, &bitmap2));
}

void test_bitmap_equal_same_word()
{
    BitMap bitmap1 = {NULL, 0, 0};
    BitMap bitmap2 = {NULL, 0, 0};
    bitmap_init(&bitmap1, 1);
    bitmap_init(&bitmap2, 1);
    bitmap_set(&bitmap1, 0);
    bitmap_set(&bitmap2, 0);
    bitmap_set(&bitmap1, 1);
    bitmap_set(&bitmap2, 1);
    CU_ASSERT(bitmap_equal(&bitmap1, &bitmap2));
}

void test_bitmap_equal_different_word()
{
    BitMap bitmap1 = {NULL, 0, 0};
    BitMap bitmap2 = {NULL, 0, 0};
    bitmap_init(&bitmap1, 1);
    bitmap_init(&bitmap2, 1);
    bitmap_set(&bitmap1, 0);
    bitmap_set(&bitmap2, 0);
    bitmap_set(&bitmap1, 1);
    bitmap_set(&bitmap2, 2);
    CU_ASSERT(!bitmap_equal(&bitmap1, &bitmap2));
}

void test_bitmap_equal_same_word_bit()
{
    BitMap bitmap1 = {NULL, 0, 0};
    BitMap bitmap2 = {NULL, 0, 0};
    bitmap_init(&bitmap1, 1);
    bitmap_init(&bitmap2, 1);
    bitmap_set(&bitmap1, 0);
    bitmap_set(&bitmap2, 0);
    bitmap_set(&bitmap1, 1);
    bitmap_set(&bitmap2, 1);
    CU_ASSERT(bitmap_equal(&bitmap1, &bitmap2));
}

void test_bitmap_equal_different_word_bit()
{
    BitMap bitmap1 = {NULL, 0, 0};
    BitMap bitmap2 = {NULL, 0, 0};
    bitmap_init(&bitmap1, 1);
    bitmap_init(&bitmap2, 1);
    bitmap_set(&bitmap1, 0);
    bitmap_set(&bitmap2, 0);
    bitmap_set(&bitmap1, 1);
    bitmap_set(&bitmap2, 1);
    bitmap_set(&bitmap1, 2);
    bitmap_set(&bitmap2, 3);
    CU_ASSERT(!bitmap_equal(&bitmap1, &bitmap2));
}

void test_bitmap_equal_same_word_bit_2()
{
    BitMap bitmap1 = {NULL, 0, 0};
    BitMap bitmap2 = {NULL, 0, 0};
    bitmap_init(&bitmap1, 1);
    bitmap_init(&bitmap2, 1);
    bitmap_set(&bitmap1, 0);
    bitmap_set(&bitmap2, 0);
    bitmap_set(&bitmap1, 1);
    bitmap_set(&bitmap2, 1);
    bitmap_set(&bitmap1, 2);
    bitmap_set(&bitmap2, 2);
    CU_ASSERT(bitmap_equal(&bitmap1, &bitmap2));
}

void test_bitmap_equal_different_word_bit_2()
{
    BitMap bitmap1 = {NULL, 0, 0};
    BitMap bitmap2 = {NULL, 0, 0};
    bitmap_init(&bitmap1, 1);
    bitmap_init(&bitmap2, 1);
    bitmap_set(&bitmap1, 0);
    bitmap_set(&bitmap2, 0);
    bitmap_set(&bitmap1, 1);
    bitmap_set(&bitmap2, 1);
    bitmap_set(&bitmap1, 2);
    bitmap_set(&bitmap2, 2);
    bitmap_set(&bitmap1, 3);
    bitmap_set(&bitmap2, 4);
    CU_ASSERT(!bitmap_equal(&bitmap1, &bitmap2));
}

void test_bitmap_equal_same_word_bit_3()
{
    BitMap bitmap1 = {NULL, 0, 0};
    BitMap bitmap2 = {NULL, 0, 0};
    bitmap_init(&bitmap1, 1);
    bitmap_init(&bitmap2, 1);
    bitmap_set(&bitmap1, 0);
    bitmap_set(&bitmap2, 0);
    bitmap_set(&bitmap1, 1);
    bitmap_set(&bitmap2, 1);
    bitmap_set(&bitmap1, 2);
    bitmap_set(&bitmap2, 2);
    bitmap_set(&bitmap1, 3);
    bitmap_set(&bitmap2, 3);
    bitmap_set(&bitmap1, 4);
    bitmap_set(&bitmap2, 4);
    CU_ASSERT(bitmap_equal(&bitmap1, &bitmap2));
}

void test_bitmap_equal_different_word_bit_3()
{
    BitMap bitmap1 = {NULL, 0, 0};
    BitMap bitmap2 = {NULL, 0, 0};
    bitmap_init(&bitmap1, 1);
    bitmap_init(&bitmap2, 1);
    bitmap_set(&bitmap1, 0);
    bitmap_set(&bitmap2, 0);
    bitmap_set(&bitmap1, 1);
    bitmap_set(&bitmap2, 1);
    bitmap_set(&bitmap1, 2);
    bitmap_set(&bitmap2, 2);
    bitmap_set(&bitmap1, 3);
    bitmap_set(&bitmap2, 3);
    bitmap_set(&bitmap1, 4);
    bitmap_set(&bitmap2, 5);
    CU_ASSERT(!bitmap_equal(&bitmap1, &bitmap2));
}

void test_bitmap_equal_same_word_bit_4()
{
    BitMap bitmap1 = {NULL, 0, 0};
    BitMap bitmap2 = {NULL, 0, 0};
    bitmap_init(&bitmap1, 1);
    bitmap_init(&bitmap2, 1);
    bitmap_set(&bitmap1, 0);
    bitmap_set(&bitmap2, 0);
    bitmap_set(&bitmap1, 1);
    bitmap_set(&bitmap2, 1);
    bitmap_set(&bitmap1, 2);
    bitmap_set(&bitmap2, 2);
    bitmap_set(&bitmap1, 3);
    bitmap_set(&bitmap2, 3);
    bitmap_set(&bitmap1, 4);
    bitmap_set(&bitmap2, 4);
    bitmap_set(&bitmap1, 5);
    bitmap_set(&bitmap2, 5);
    CU_ASSERT(bitmap_equal(&bitmap1, &bitmap2));
}

void test_bitmap_equal_different_word_bit_4()
{
    BitMap bitmap1 = {NULL, 0, 0};
    BitMap bitmap2 = {NULL