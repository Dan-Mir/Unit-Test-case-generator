
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../../../codebase/bitmap.h"

static void test_bitmap_equal_1()
{
    BitMap *bitmap1 = bitmap_create(1);
    BitMap *bitmap2 = bitmap_create(1);
    bitmap_set(bitmap1, 0);
    bitmap_set(bitmap2, 0);
    CU_ASSERT(bitmap_equal(bitmap1, bitmap2));
    bitmap_free(bitmap1);
    bitmap_free(bitmap2);
}

static void test_bitmap_equal_2()
{
    BitMap *bitmap1 = bitmap_create(1);
    BitMap *bitmap2 = bitmap_create(1);
    bitmap_set(bitmap1, 0);
    bitmap_set(bitmap2, 1);
    CU_ASSERT(!bitmap_equal(bitmap1, bitmap2));
    bitmap_free(bitmap1);
    bitmap_free(bitmap2);
}

static void test_bitmap_equal_3()
{
    BitMap *bitmap1 = bitmap_create(1);
    BitMap *bitmap2 = bitmap_create(1);
    bitmap_set(bitmap1, 0);
    bitmap_set(bitmap2, 0);
    CU_ASSERT(bitmap_equal(bitmap1, bitmap2));
    bitmap_free(bitmap1);
    bitmap_free(bitmap2);
}

static void test_bitmap_equal_4()
{
    BitMap *bitmap1 = bitmap_create(1);
    BitMap *bitmap2 = bitmap_create(1);
    bitmap_set(bitmap1, 0);
    bitmap_set(bitmap2, 1);
    CU_ASSERT(!bitmap_equal(bitmap1, bitmap2));
    bitmap_free(bitmap1);
    bitmap_free(bitmap2);
}

static void test_bitmap_equal_5()
{
    BitMap *bitmap1 = bitmap_create(1);
    BitMap *bitmap2 = bitmap_create(1);
    bitmap_set(bitmap1, 0);
    bitmap_set(bitmap2, 0);
    CU_ASSERT(bitmap_equal(bitmap1, bitmap2));
    bitmap_free(bitmap1);
    bitmap_free(bitmap2);
}

static void test_bitmap_equal_6()
{
    BitMap *bitmap1 = bitmap_create(1);
    BitMap *bitmap2 = bitmap_create(1);
    bitmap_set(bitmap1, 0);
    bitmap_set(bitmap2, 1);
    CU_ASSERT(!bitmap_equal(bitmap1, bitmap2));
    bitmap_free(bitmap1);
    bitmap_free(bitmap2);
}

static void test_bitmap_equal_7()
{
    BitMap *bitmap1 = bitmap_create(1);
    BitMap *bitmap2 = bitmap_create(1);
    bitmap_set(bitmap1, 0);
    bitmap_set(bitmap2, 0);
    CU_ASSERT(bitmap_equal(bitmap1, bitmap2));
    bitmap_free(bitmap1);
    bitmap_free(bitmap2);
}

static void test_bitmap_equal_8()
{
    BitMap *bitmap1 = bitmap_create(1);
    BitMap *bitmap2 = bitmap_create(1);
    bitmap_set(bitmap1, 0);
    bitmap_set(bitmap2, 1);
    CU_ASSERT(!bitmap_equal(bitmap1, bitmap2));
    bitmap_free(bitmap1);
    bitmap_free(bitmap2);
}

static void test_bitmap_equal_9()
{
    BitMap *bitmap1 = bitmap_create(1);
    BitMap *bitmap2 = bitmap_create(1);
    bitmap_set(bitmap1, 0);
    bitmap_set(bitmap2, 0);
    CU_ASSERT(bitmap_equal(bitmap1, bitmap2));
    bitmap_free(bitmap1);
    bitmap_free(bitmap2);
}

static void test_bitmap_equal_10()
{
    BitMap *bitmap1 = bitmap_create(1);
    BitMap *bitmap2 = bitmap_create(1);
    bitmap_set(bitmap1, 0);
    bitmap_set(bitmap2, 1);
    CU_ASSERT(!bitmap_equal(bitmap1, bitmap2));
    bitmap_free(bitmap1);
    bitmap_free(bitmap2);
}

static void test_bitmap_equal_11()
{
    BitMap *bitmap1 = bitmap_create(1);
    BitMap *bitmap2 = bitmap_create(1);
    bitmap_set(bitmap1, 0);
    bitmap_set(bitmap2, 0);
    CU_ASSERT(bitmap_equal(bitmap1, bitmap2));
    bitmap_free(bitmap1);
    bitmap_free(bitmap2);
}

static void test_bitmap_equal_12()
{
    BitMap *bitmap1 = bitmap_create(1);
    BitMap *bitmap2 = bitmap_create(1);
    bitmap_set(bitmap1, 0);
    bitmap_set(bitmap2, 1);
    CU_ASSERT(!bitmap_equal(bitmap1, bitmap2));
    bitmap_free(bitmap1);
    bitmap_free(bitmap2);
}

static void test_bitmap_equal_13()
{
    BitMap *bitmap1 = bitmap_create(1);
    BitMap *bitmap2 = bitmap_create(1);
    bitmap_set(bitmap1, 0);
    bitmap_set(bitmap2, 0);
    CU_ASSERT(bitmap_equal(bitmap1, bitmap2));
    bitmap_free(bitmap1);
    bitmap_free(bitmap2);
}

static void test_bitmap_equal_14()
{
    BitMap *bitmap1 = bitmap_create(1);
    BitMap *bitmap2 = bitmap_create(1);
    bitmap_set(bitmap1, 0);
    bitmap_set(bitmap2, 1);
    CU_ASSERT(!bitmap_equal(bitmap1, bitmap2));
    bitmap_free(bitmap1);
    bitmap_free(bitmap2);
}

static void test_bitmap_equal_15()
{
    BitMap *bitmap1 = bitmap_create(1);
    BitMap *bitmap2 = bitmap_create(1);
    bitmap_set(bitmap1, 0);
    bitmap_set(bitmap2, 0);
    CU_ASSERT(bitmap_equal(bitmap1, bitmap2));
    bitmap_free(bitmap1);
    bitmap_free(bitmap2);
}

static void test_bitmap_equal_16()
{
    BitMap *bitmap1 = bitmap_create(1);
    BitMap *bitmap2 = bitmap_create(1);
    bitmap_set(bitmap1, 0);
    bitmap_set(bitmap2, 1);
    CU_ASSERT(!bitmap_equal(bitmap1, bitmap2));
    bitmap_free(bitmap1);
    bitmap_free(bitmap2);
}

static void test_bitmap_equal_17()
{
    BitMap *bitmap1 = bitmap_create(1);
    BitMap *bitmap2 = bitmap_create(1);
    bitmap_set(bitmap1, 0);
    bitmap_set(bitmap2, 0);
    CU_ASSERT(bitmap_equal(bitmap1, bitmap2));
    bitmap_free(bitmap1);
    bitmap_free(bitmap2);
}

static void test_bitmap_equal_18()
{
    BitMap *bitmap1 = bitmap_create(1);
    BitMap *bitmap2 = bitmap_create(1);
    bitmap_set(bitmap1, 0);
    bitmap_set(bitmap2, 1);
    CU_ASSERT(!bitmap_equal(bitmap1, bitmap2));
    bitmap_free(bitmap1);
    bitmap_free(bitmap2);
}

static void test_bitmap_equal_19()
{
    BitMap *bitmap1 = bitmap_create(1);
    BitMap *bitmap2 = bitmap_create(1);
    bitmap_set(bitmap1, 0);
    bitmap_set(bitmap2, 0);
    CU_ASSERT(bitmap_equal(bitmap1, bitmap2));
    bitmap_free(bitmap1);
    bitmap_free(bitmap2);
}

static void test_bitmap_equal_20()
{
    BitMap *bitmap1 = bitmap_create(1);
    BitMap *bitmap2 = bitmap_create(1);
    bitmap_set(bitmap1, 0);
    bitmap_set(bitmap2, 1);
    CU_ASSERT(!bitmap_equal(bitmap1, bitmap2));
    bitmap_free(bitmap1);
    bitmap_free(bitmap2);
}

static void test_bitmap_equal_21()
{
    BitMap *bitmap1 = bitmap_create(1);
    BitMap *bitmap2 = bitmap_create(1);
    bitmap_set(bitmap1, 0);
    bitmap_set(bitmap2, 0);
    CU_ASSERT(bitmap_equal(bitmap1, bitmap2));
    bitmap_free(bitmap1);
    bitmap_free(bitmap2);
}

static void test_bitmap_equal_22()
{
    BitMap *bitmap1 = bitmap_create(1);
    BitMap *bitmap2 = bitmap_create(1);
    bitmap_set(bitmap1, 0);
    bitmap_set(bitmap2, 1);
    CU_ASSERT(!bitmap_equal(bitmap1, bitmap2));
    bitmap_free(bitmap1);
    bitmap_free(bitmap2);
}

static void test_bitmap_equal_23()
{
    BitMap *bitmap1 = bitmap_create(1);
    BitMap *bitmap2 = bitmap_create(1);
    bitmap_set(bitmap1, 0);
    bitmap_set(bitmap2, 0);
    CU_ASSERT(bitmap_equal(bitmap1, bitmap2));
    bitmap_free(bitmap1);
    bitmap_free(bitmap2);
}

static void test_bitmap_equal_24()
{
    BitMap *bitmap1 = bitmap_create(1);
    BitMap *bitmap2 = bitmap_create(1);
    bitmap_set(bitmap1, 0);
    bitmap_set(bitmap2, 1);
    CU_ASSERT(!bitmap_equal(bitmap1, bitmap2));
    bitmap_free(bitmap1);
    bitmap_free(bitmap2);
}

static void test_bitmap_equal_25()
{
    BitMap *bitmap1 = bitmap_create(1);
    BitMap *bitmap2 = bitmap_create(1);
    bitmap_set(bitmap1, 0);
    bitmap_set(bitmap2, 0);
    CU_ASSERT(bitmap_equal(bitmap1, bitmap2));
    bitmap_free(bitmap1);
    bitmap_free(bitmap2);
}

static void test_bitmap_equal_26()
{
    BitMap *bitmap1 = bitmap_create(1);
    BitMap *bitmap2 = bitmap_create(1);
    bitmap_set(bitmap1, 0);
    bitmap_set(bitmap2, 1);
    CU_ASSERT(!bitmap_equal(bitmap1, bitmap2));
    bitmap_free(bitmap1);
    bitmap_free(bitmap2);
}

static void test