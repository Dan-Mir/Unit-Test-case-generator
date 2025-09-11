#include "bitmap.h"
#include "cunit.h"
#include "cunit_bitmap.h"

void test_bitmap_and_1()
{
    BitMap *bitmap = bitmap_create(10);
    BitMap *other = bitmap_create(10);
    bitmap_set(bitmap, 0);
    bitmap_set(bitmap, 1);
    bitmap_set(bitmap, 2);
    bitmap_set(bitmap, 3);
    bitmap_set(bitmap, 4);
    bitmap_set(bitmap, 5);
    bitmap_set(bitmap, 6);
    bitmap_set(bitmap, 7);
    bitmap_set(bitmap, 8);
    bitmap_set(bitmap, 9);
    bitmap_set(other, 0);
    bitmap_set(other, 1);
    bitmap_set(other, 2);
    bitmap_set(other, 3);
    bitmap_set(other, 4);
    bitmap_set(other, 5);
    bitmap_set(other, 6);
    bitmap_set(other, 7);
    bitmap_set(other, 8);
    bitmap_set(other, 9);
    bitmap_and(bitmap, other);
    CU_ASSERT(bitmap_get(bitmap, 0));
    CU_ASSERT(bitmap_get(bitmap, 1));
    CU_ASSERT(bitmap_get(bitmap, 2));
    CU_ASSERT(bitmap_get(bitmap, 3));
    CU_ASSERT(bitmap_get(bitmap, 4));
    CU_ASSERT(bitmap_get(bitmap, 5));
    CU_ASSERT(bitmap_get(bitmap, 6));
    CU_ASSERT(bitmap_get(bitmap, 7));
    CU_ASSERT(bitmap_get(bitmap, 8));
    CU_ASSERT(bitmap_get(bitmap, 9));
    bitmap_destroy(bitmap);
    bitmap_destroy(other);
}

void test_bitmap_and_2()
{
    BitMap *bitmap = bitmap_create(10);
    BitMap *other = bitmap_create(10);
    bitmap_set(bitmap, 0);
    bitmap_set(bitmap, 1);
    bitmap_set(bitmap, 2);
    bitmap_set(bitmap, 3);
    bitmap_set(bitmap, 4);
    bitmap_set(bitmap, 5);
    bitmap_set(bitmap, 6);
    bitmap_set(bitmap, 7);
    bitmap_set(bitmap, 8);
    bitmap_set(bitmap, 9);
    bitmap_set(other, 0);
    bitmap_set(other, 1);
    bitmap_set(other, 2);
    bitmap_set(other, 3);
    bitmap_set(other, 4);
    bitmap_set(other, 5);
    bitmap_set(other, 6);
    bitmap_set(other, 7);
    bitmap_set(other, 8);
    bitmap_set(other, 9);
    bitmap_and(bitmap, other);
    CU_ASSERT(bitmap_get(bitmap, 0));
    CU_ASSERT(bitmap_get(bitmap, 1));
    CU_ASSERT(bitmap_get(bitmap, 2));
    CU_ASSERT(bitmap_get(bitmap, 3));
    CU_ASSERT(bitmap_get(bitmap, 4));
    CU_ASSERT(bitmap_get(bitmap, 5));
    CU_ASSERT(bitmap_get(bitmap, 6));
    CU_ASSERT(bitmap_get(bitmap, 7));
    CU_ASSERT(bitmap_get(bitmap, 8));
    CU_ASSERT(bitmap_get(bitmap, 9));
    bitmap_destroy(bitmap);
    bitmap_destroy(other);
}

void test_bitmap_and_3()
{
    BitMap *bitmap = bitmap_create(10);
    BitMap *other = bitmap_create(10);
    bitmap_set(bitmap, 0);
    bitmap_set(bitmap, 1);
    bitmap_set(bitmap, 2);
    bitmap_set(bitmap, 3);
    bitmap_set(bitmap, 4);
    bitmap_set(bitmap, 5);
    bitmap_set(bitmap, 6);
    bitmap_set(bitmap, 7);
    bitmap_set(bitmap, 8);
    bitmap_set(bitmap, 9);
    bitmap_set(other, 0);
    bitmap_set(other, 1);
    bitmap_set(other, 2);
    bitmap_set(other, 3);
    bitmap_set(other, 4);
    bitmap_set(other, 5);
    bitmap_set(other, 6);
    bitmap_set(other, 7);
    bitmap_set(other, 8);
    bitmap_set(other, 9);
    bitmap_and(bitmap, other);
    CU_ASSERT(bitmap_get(bitmap, 0));
    CU_ASSERT(bitmap_get(bitmap, 1));
    CU_ASSERT(bitmap_get(bitmap, 2));
    CU_ASSERT(bitmap_get(bitmap, 3));
    CU_ASSERT(bitmap_get(bitmap, 4));
    CU_ASSERT(bitmap_get(bitmap, 5));
    CU_ASSERT(bitmap_get(bitmap, 6));
    CU_ASSERT(bitmap_get(bitmap, 7));
    CU_ASSERT(bitmap_get(bitmap, 8));
    CU_ASSERT(bitmap_get(bitmap, 9));
    bitmap_destroy(bitmap);
    bitmap_destroy(other);
}

void test_bitmap_and_4()
{
    BitMap *bitmap = bitmap_create(10);
    BitMap *other = bitmap_create(10);
    bitmap_set(bitmap, 0);
    bitmap_set(bitmap, 1);
    bitmap_set(bitmap, 2);
    bitmap_set(bitmap, 3);
    bitmap_set(bitmap, 4);
    bitmap_set(bitmap, 5);
    bitmap_set(bitmap, 6);
    bitmap_set(bitmap, 7);
    bitmap_set(bitmap, 8);
    bitmap_set(bitmap, 9);
    bitmap_set(other, 0);
    bitmap_set(other, 1);
    bitmap_set(other, 2);
    bitmap_set(other, 3);
    bitmap_set(other, 4);
    bitmap_set(other, 5);
    bitmap_set(other, 6);
    bitmap_set(other, 7);
    bitmap_set(other, 8);
    bitmap_set(other, 9);
    bitmap_and(bitmap, other);
    CU_ASSERT(bitmap_get(bitmap, 0));
    CU_ASSERT(bitmap_get(bitmap, 1));
    CU_ASSERT(bitmap_get(bitmap, 2));
    CU_ASSERT(bitmap_get(bitmap, 3));
    CU_ASSERT(bitmap_get(bitmap, 4));
    CU_ASSERT(bitmap_get(bitmap, 5));
    CU_ASSERT(bitmap_get(bitmap, 6));
    CU_ASSERT(bitmap_get(bitmap, 7));
    CU_ASSERT(bitmap_get(bitmap, 8));
    CU_ASSERT(bitmap_get(bitmap, 9));
    bitmap_destroy(bitmap);
    bitmap_destroy(other);
}

void test_bitmap_and_5()
{
    BitMap *bitmap = bitmap_create(10);
    BitMap *other = bitmap_create(10);
    bitmap_set(bitmap, 0);
    bitmap_set(bitmap, 1);
    bitmap_set(bitmap, 2);
    bitmap_set(bitmap, 3);
    bitmap_set(bitmap, 4);
    bitmap_set(bitmap, 5);
    bitmap_set(bitmap, 6);
    bitmap_set(bitmap, 7);
    bitmap_set(bitmap, 8);
    bitmap_set(bitmap, 9);
    bitmap_set(other, 0);
    bitmap_set(other, 1);
    bitmap_set(other, 2);
    bitmap_set(other, 3);
    bitmap_set(other, 4);
    bitmap_set(other, 5);
    bitmap_set(other, 6);
    bitmap_set(other, 7);
    bitmap_set(other, 8);
    bitmap_set(other, 9);
    bitmap_and(bitmap, other);
    CU_ASSERT(bitmap_get(bitmap, 0));
    CU_ASSERT(bitmap_get(bitmap, 1));
    CU_ASSERT(bitmap_get(bitmap, 2));
    CU_ASSERT(bitmap_get(bitmap, 3));
    CU_ASSERT(bitmap_get(bitmap, 4));
    CU_ASSERT(bitmap_get(bitmap, 5));
    CU_ASSERT(bitmap_get(bitmap, 6));
    CU_ASSERT(bitmap_get(bitmap, 7));
    CU_ASSERT(bitmap_get(bitmap, 8));
    CU_ASSERT(bitmap_get(bitmap, 9));
    bitmap_destroy(bitmap);
    bitmap_destroy(other);
}

void test_bitmap_and_6()
{
    BitMap *bitmap = bitmap_create(10);
    BitMap *other = bitmap_create(10);
    bitmap_set(bitmap, 0);
    bitmap_set(bitmap, 1);
    bitmap_set(bitmap, 2);
    bitmap_set(bitmap, 3);
    bitmap_set(bitmap, 4);
    bitmap_set(bitmap, 5);
    bitmap_set(bitmap, 6);
    bitmap_set(bitmap, 7);
    bitmap_set(bitmap, 8);
    bitmap_set(bitmap, 9);
    bitmap_set(other, 0);
    bitmap_set(other, 1);
    bitmap_set(other, 2);
    bitmap_set(other, 3);
    bitmap_set(other, 4);
    bitmap_set(other, 5);
    bitmap_set(other, 6);
    bitmap_set(other, 7);
    bitmap_set(other, 8);
    bitmap_set(other, 9);
    bitmap_and(bitmap, other);
    CU_ASSERT(bitmap_get(bitmap, 0));
    CU_ASSERT(bitmap_get(bitmap, 1));
    CU_ASSERT(bitmap_get(bitmap, 2));
    CU_ASSERT(bitmap_get(bitmap, 3));
    CU_ASSERT(bitmap_get(bitmap, 4));
    CU_ASSERT(bitmap_get(bitmap, 5));
    CU_ASSERT(bitmap_get(bitmap, 6));
    CU_ASSERT(bitmap_get(bitmap, 7));
    CU_ASSERT(bitmap_get(bitmap, 8));
    CU_ASSERT(bitmap_get(bitmap, 9));
    bitmap_destroy(bitmap);
    bitmap_destroy(other);
}

void test_bitmap_and_7()
{
    BitMap *bitmap = bitmap_create(10);
    BitMap *other = bitmap_create(10);
    bitmap_set(bitmap, 0);
    bitmap_set(bitmap, 1);
    bitmap_set(bitmap, 2);
    bitmap_set(bitmap, 3);
    bitmap_set(bitmap, 4);
    bitmap_set(bitmap, 5);
    bitmap_set(bitmap, 6);
    bitmap_set(bitmap, 7);
    bitmap_set(bitmap, 8);
    bitmap_set(bitmap, 9);
    bitmap_set(other, 0);
    bitmap_set(other, 1);
    bitmap_set(other, 2);
    bitmap_set(other, 3);
    bitmap_set(other, 4);
    bitmap_set(other, 5);
    bitmap_set(other, 6);
    bitmap_set(other, 7);
    bitmap_set(other, 8);
    bitmap_set(other, 9);
    bitmap_and(bitmap, other);
    CU_ASSERT(bitmap_get(bitmap, 0));
    CU_ASSERT(bitmap_get(bitmap, 1));
    CU_ASSERT(bitmap_get(bitmap, 2));
    CU_ASSERT(bitmap_get(bitmap, 3));
    CU_ASSERT(bitmap_get(bitmap, 4));
    CU_ASSERT(bitmap_get(bitmap, 5));
    CU_ASSERT(bitmap_get(bitmap, 6));
    CU_ASSERT(bitmap_get(bitmap, 7));
    CU_ASSERT(bitmap_get(bitmap, 8));
    CU_ASSERT(bitmap_get(bitmap, 9));
    bitmap_destroy(bitmap);
    bitmap_destroy(other);
}

void test_bitmap_and_8()
{
    BitMap *bitmap = bitmap_create(10);
    BitMap *other = bitmap_create(10);
    bitmap_set(bitmap, 0);
    bitmap_set(bitmap, 1);
    bitmap_set(bitmap, 2);
    bitmap_set(bitmap, 3);
    bitmap_set(bitmap, 4);
    bitmap_set(bitmap, 5);
    bitmap_set(bitmap, 6);
    bitmap_set(bitmap, 7);
    bitmap_set(bitmap, 8);
    bitmap_set(bitmap, 9);
    bitmap_set(other, 0);
    bitmap_set(other, 1);
    bitmap_set(other, 2);
    bitmap_set(other, 3);
    bitmap_set(other, 4);
    bitmap_set(other, 5);
    bitmap_set(other, 6);
    bitmap_set(other, 7);
    bitmap_set(other, 8);
    bitmap_set(other, 9);
    bitmap_and(bitmap, other);
    CU_ASSERT(bitmap_get(bitmap, 0));
    CU_ASSERT(bitmap_get(bitmap, 1));
    CU_ASSERT(bitmap_get(bitmap, 2));
    CU_ASSERT(bitmap_get(bitmap, 3));
    CU_ASSERT(bitmap_get(bitmap, 4));
    CU_ASSERT(bitmap_get(bitmap, 5));
    CU_ASSERT(bitmap_get(bitmap, 6));
    CU_ASSERT(bitmap_get(bitmap, 7));
    CU_ASSERT(bitmap_get(bitmap, 8));
    CU_ASSERT(bitmap_get(bitmap, 9));
    bitmap_destroy(bitmap);
    bitmap_destroy(other);
}

void test_bitmap_and_9()
{
    BitMap *bitmap = bitmap_create(10);
    BitMap *other = bitmap_create(10);
    bitmap_set(bitmap, 0);
    bitmap_set(bitmap, 1);
    bitmap_set(bitmap, 2);
    bitmap_set(bitmap, 3);
    bitmap_set(bitmap, 4);
    bitmap_set(bitmap, 5);
    bitmap_set(bitmap