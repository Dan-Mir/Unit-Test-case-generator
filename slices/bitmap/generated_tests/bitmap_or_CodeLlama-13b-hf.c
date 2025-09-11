
#include "../../../codebase/bitmap.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>

void test_bitmap_or_1()
{
    BitMap *bitmap = bitmap_create(10);
    CU_ASSERT(bitmap != NULL);
    CU_ASSERT(bitmap->num_bits == 10);
    CU_ASSERT(bitmap->num_words == 1);
    CU_ASSERT(bitmap->words[0] == 0);

    BitMap *other = bitmap_create(10);
    CU_ASSERT(other != NULL);
    CU_ASSERT(other->num_bits == 10);
    CU_ASSERT(other->num_words == 1);
    CU_ASSERT(other->words[0] == 0);

    bitmap_or(bitmap, other);
    CU_ASSERT(bitmap->words[0] == 0);

    bitmap_set(bitmap, 0);
    CU_ASSERT(bitmap->words[0] == 1);
    bitmap_or(bitmap, other);
    CU_ASSERT(bitmap->words[0] == 1);

    bitmap_set(other, 0);
    CU_ASSERT(other->words[0] == 1);
    bitmap_or(bitmap, other);
    CU_ASSERT(bitmap->words[0] == 1);

    bitmap_set(other, 1);
    CU_ASSERT(other->words[0] == 3);
    bitmap_or(bitmap, other);
    CU_ASSERT(bitmap->words[0] == 3);

    bitmap_set(other, 2);
    CU_ASSERT(other->words[0] == 7);
    bitmap_or(bitmap, other);
    CU_ASSERT(bitmap->words[0] == 7);

    bitmap_set(other, 3);
    CU_ASSERT(other->words[0] == 15);
    bitmap_or(bitmap, other);
    CU_ASSERT(bitmap->words[0] == 15);

    bitmap_set(other, 4);
    CU_ASSERT(other->words[0] == 31);
    bitmap_or(bitmap, other);
    CU_ASSERT(bitmap->words[0] == 31);

    bitmap_set(other, 5);
    CU_ASSERT(other->words[0] == 63);
    bitmap_or(bitmap, other);
    CU_ASSERT(bitmap->words[0] == 63);

    bitmap_set(other, 6);
    CU_ASSERT(other->words[0] == 127);
    bitmap_or(bitmap, other);
    CU_ASSERT(bitmap->words[0] == 127);

    bitmap_set(other, 7);
    CU_ASSERT(other->words[0] == 255);
    bitmap_or(bitmap, other);
    CU_ASSERT(bitmap->words[0] == 255);

    bitmap_set(other, 8);
    CU_ASSERT(other->words[0] == 511);
    bitmap_or(bitmap, other);
    CU_ASSERT(bitmap->words[0] == 511);

    bitmap_set(other, 9);
    CU_ASSERT(other->words[0] == 1023);
    bitmap_or(bitmap, other);
    CU_ASSERT(bitmap->words[0] == 1023);

    bitmap_free(bitmap);
    bitmap_free(other);
}

void test_bitmap_or_2()
{
    BitMap *bitmap = bitmap_create(10);
    CU_ASSERT(bitmap != NULL);
    CU_ASSERT(bitmap->num_bits == 10);
    CU_ASSERT(bitmap->num_words == 1);
    CU_ASSERT(bitmap->words[0] == 0);

    BitMap *other = bitmap_create(10);
    CU_ASSERT(other != NULL);
    CU_ASSERT(other->num_bits == 10);
    CU_ASSERT(other->num_words == 1);
    CU_ASSERT(other->words[0] == 0);

    bitmap_set(bitmap, 0);
    CU_ASSERT(bitmap->words[0] == 1);
    bitmap_or(bitmap, other);
    CU_ASSERT(bitmap->words[0] == 1);

    bitmap_set(other, 0);
    CU_ASSERT(other->words[0] == 1);
    bitmap_or(bitmap, other);
    CU_ASSERT(bitmap->words[0] == 1);

    bitmap_set(other, 1);
    CU_ASSERT(other->words[0] == 3);
    bitmap_or(bitmap, other);
    CU_ASSERT(bitmap->words[0] == 3);

    bitmap_set(other, 2);
    CU_ASSERT(other->words[0] == 7);
    bitmap_or(bitmap, other);
    CU_ASSERT(bitmap->words[0] == 7);

    bitmap_set(other, 3);
    CU_ASSERT(other->words[0] == 15);
    bitmap_or(bitmap, other);
    CU_ASSERT(bitmap->words[0] == 15);

    bitmap_set(other, 4);
    CU_ASSERT(other->words[0] == 31);
    bitmap_or(bitmap, other);
    CU_ASSERT(bitmap->words[0] == 31);

    bitmap_set(other, 5);
    CU_ASSERT(other->words[0] == 63);
    bitmap_or(bitmap, other);
    CU_ASSERT(bitmap->words[0] == 63);

    bitmap_set(other, 6);
    CU_ASSERT(other->words[0] == 127);
    bitmap_or(bitmap, other);
    CU_ASSERT(bitmap->words[0] == 127);

    bitmap_set(other, 7);
    CU_ASSERT(other->words[0] == 255);
    bitmap_or(bitmap, other);
    CU_ASSERT(bitmap->words[0] == 255);

    bitmap_set(other, 8);
    CU_ASSERT(other->words[0] == 511);
    bitmap_or(bitmap, other);
    CU_ASSERT(bitmap->words[0] == 511);

    bitmap_set(other, 9);
    CU_ASSERT(other->words[0] == 1023);
    bitmap_or(bitmap, other);
    CU_ASSERT(bitmap->words[0] == 1023);

    bitmap_free(bitmap);
    bitmap_free(other);
}

void test_bitmap_or_3()
{
    BitMap *bitmap = bitmap_create(10);
    CU_ASSERT(bitmap != NULL);
    CU_ASSERT(bitmap->num_bits == 10);
    CU_ASSERT(bitmap->num_words == 1);
    CU_ASSERT(bitmap->words[0] == 0);

    BitMap *other = bitmap_create(10);
    CU_ASSERT(other != NULL);
    CU_ASSERT(other->num_bits == 10);
    CU_ASSERT(other->num_words == 1);
    CU_ASSERT(other->words[0] == 0);

    bitmap_set(bitmap, 0);
    CU_ASSERT(bitmap->words[0] == 1);
    bitmap_or(bitmap, other);
    CU_ASSERT(bitmap->words[0] == 1);

    bitmap_set(other, 0);
    CU_ASSERT(other->words[0] == 1);
    bitmap_or(bitmap, other);
    CU_ASSERT(bitmap->words[0] == 1);

    bitmap_set(other, 1);
    CU_ASSERT(other->words[0] == 3);
    bitmap_or(bitmap, other);
    CU_ASSERT(bitmap->words[0] == 3);

    bitmap_set(other, 2);
    CU_ASSERT(other->words[0] == 7);
    bitmap_or(bitmap, other);
    CU_ASSERT(bitmap->words[0] == 7);

    bitmap_set(other, 3);
    CU_ASSERT(other->words[0] == 15);
    bitmap_or(bitmap, other);
    CU_ASSERT(bitmap->words[0] == 15);

    bitmap_set(other, 4);
    CU_ASSERT(other->words[0] == 31);
    bitmap_or(bitmap, other);
    CU_ASSERT(bitmap->words[0] == 31);

    bitmap_set(other, 5);
    CU_ASSERT(other->words[0] == 63);
    bitmap_or(bitmap, other);
    CU_ASSERT(bitmap->words[0] == 63);

    bitmap_set(other, 6);
    CU_ASSERT(other->words[0] == 127);
    bitmap_or(bitmap, other);
    CU_ASSERT(bitmap->words[0] == 127);

    bitmap_set(other, 7);
    CU_ASSERT(other->words[0] == 255);
    bitmap_or(bitmap, other);
    CU_ASSERT(bitmap->words[0] == 255);

    bitmap_set(other, 8);
    CU_ASSERT(other->words[0] == 511);
    bitmap_or(bitmap, other);
    CU_ASSERT(bitmap->words[0] == 511);

    bitmap_set(other, 9);
    CU_ASSERT(other->words[0] == 1023);
    bitmap_or(bitmap, other);
    CU_ASSERT(bitmap->words[0] == 1023);

    bitmap_free(bitmap);
    bitmap_free(other);
}

void test_bitmap_or_4()
{
    BitMap *bitmap = bitmap_create(10);
    CU_ASSERT(bitmap != NULL);
    CU_ASSERT(bitmap->num_bits == 10);
    CU_ASSERT(bitmap->num_words == 1);
    CU_ASSERT(bitmap->words[0] == 0);

    BitMap *other = bitmap_create(10);
    CU_ASSERT(other != NULL);
    CU_ASSERT(other->num_bits == 10);
    CU_ASSERT(other->num_words == 1);
    CU_ASSERT(other->words[0] == 0);

    bitmap_set(bitmap, 0);
    CU_ASSERT(bitmap->words[0] == 1);
    bitmap_or(bitmap, other);
    CU_ASSERT(bitmap->words[0] == 1);

    bitmap_set(other, 0);
    CU_ASSERT(other->words[0] == 1);
    bitmap_or(bitmap, other);
    CU_ASSERT(bitmap->words[0] == 1);

    bitmap_set(other, 1);
    CU_ASSERT(other->