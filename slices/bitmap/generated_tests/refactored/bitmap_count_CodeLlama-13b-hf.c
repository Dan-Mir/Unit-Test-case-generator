
#include "../../../codebase/bitmap.h"
#include "../../../codebase/cunit.h"
#include "../../../codebase/cunit_bitmap.h"

void test_bitmap_count_empty()
{
    BitMap bitmap;
    bitmap_init(&bitmap, 0);
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 0);
    bitmap_destroy(&bitmap);
}

void test_bitmap_count_all_set()
{
    BitMap bitmap;
    bitmap_init(&bitmap, 10);
    for (unsigned int i = 0; i < 10; ++i)
        bitmap_set(&bitmap, i);
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 10);
    bitmap_destroy(&bitmap);
}

void test_bitmap_count_all_unset()
{
    BitMap bitmap;
    bitmap_init(&bitmap, 10);
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 0);
    bitmap_destroy(&bitmap);
}

void test_bitmap_count_random()
{
    BitMap bitmap;
    bitmap_init(&bitmap, 10);
    bitmap_set(&bitmap, 0);
    bitmap_set(&bitmap, 1);
    bitmap_set(&bitmap, 2);
    bitmap_set(&bitmap, 3);
    bitmap_set(&bitmap, 4);
    bitmap_set(&bitmap, 5);
    bitmap_set(&bitmap, 6);
    bitmap_set(&bitmap, 7);
    bitmap_set(&bitmap, 8);
    bitmap_set(&bitmap, 9);
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 10);
    bitmap_destroy(&bitmap);
}

void test_bitmap_count_random2()
{
    BitMap bitmap;
    bitmap_init(&bitmap, 10);
    bitmap_set(&bitmap, 0);
    bitmap_set(&bitmap, 1);
    bitmap_set(&bitmap, 2);
    bitmap_set(&bitmap, 3);
    bitmap_set(&bitmap, 4);
    bitmap_set(&bitmap, 5);
    bitmap_set(&bitmap, 6);
    bitmap_set(&bitmap, 7);
    bitmap_set(&bitmap, 8);
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 9);
    bitmap_destroy(&bitmap);
}

void test_bitmap_count_random3()
{
    BitMap bitmap;
    bitmap_init(&bitmap, 10);
    bitmap_set(&bitmap, 0);
    bitmap_set(&bitmap, 1);
    bitmap_set(&bitmap, 2);
    bitmap_set(&bitmap, 3);
    bitmap_set(&bitmap, 4);
    bitmap_set(&bitmap, 5);
    bitmap_set(&bitmap, 6);
    bitmap_set(&bitmap, 7);
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 8);
    bitmap_destroy(&bitmap);
}

void test_bitmap_count_random4()
{
    BitMap bitmap;
    bitmap_init(&bitmap, 10);
    bitmap_set(&bitmap, 0);
    bitmap_set(&bitmap, 1);
    bitmap_set(&bitmap, 2);
    bitmap_set(&bitmap, 3);
    bitmap_set(&bitmap, 4);
    bitmap_set(&bitmap, 5);
    bitmap_set(&bitmap, 6);
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 7);
    bitmap_destroy(&bitmap);
}

void test_bitmap_count_random5()
{
    BitMap bitmap;
    bitmap_init(&bitmap, 10);
    bitmap_set(&bitmap, 0);
    bitmap_set(&bitmap, 1);
    bitmap_set(&bitmap, 2);
    bitmap_set(&bitmap, 3);
    bitmap_set(&bitmap, 4);
    bitmap_set(&bitmap, 5);
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 6);
    bitmap_destroy(&bitmap);
}

void test_bitmap_count_random6()
{
    BitMap bitmap;
    bitmap_init(&bitmap, 10);
    bitmap_set(&bitmap, 0);
    bitmap_set(&bitmap, 1);
    bitmap_set(&bitmap, 2);
    bitmap_set(&bitmap, 3);
    bitmap_set(&bitmap, 4);
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 5);
    bitmap_destroy(&bitmap);
}

void test_bitmap_count_random7()
{
    BitMap bitmap;
    bitmap_init(&bitmap, 10);
    bitmap_set(&bitmap, 0);
    bitmap_set(&bitmap, 1);
    bitmap_set(&bitmap, 2);
    bitmap_set(&bitmap, 3);
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 4);
    bitmap_destroy(&bitmap);
}

void test_bitmap_count_random8()
{
    BitMap bitmap;
    bitmap_init(&bitmap, 10);
    bitmap_set(&bitmap, 0);
    bitmap_set(&bitmap, 1);
    bitmap_set(&bitmap, 2);
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 3);
    bitmap_destroy(&bitmap);
}

void test_bitmap_count_random9()
{
    BitMap bitmap;
    bitmap_init(&bitmap, 10);
    bitmap_set(&bitmap, 0);
    bitmap_set(&bitmap, 1);
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 2);
    bitmap_destroy(&bitmap);
}

void test_bitmap_count_random10()
{
    BitMap bitmap;
    bitmap_init(&bitmap, 10);
    bitmap_set(&bitmap, 0);
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 1);
    bitmap_destroy(&bitmap);
}

void test_bitmap_count_random11()
{
    BitMap bitmap;
    bitmap_init(&bitmap, 10);
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 0);
    bitmap_destroy(&bitmap);
}

void test_bitmap_count_random12()
{
    BitMap bitmap;
    bitmap_init(&bitmap, 10);
    bitmap_set(&bitmap, 0);
    bitmap_set(&bitmap, 1);
    bitmap_set(&bitmap, 2);
    bitmap_set(&bitmap, 3);
    bitmap_set(&bitmap, 4);
    bitmap_set(&bitmap, 5);
    bitmap_set(&bitmap, 6);
    bitmap_set(&bitmap, 7);
    bitmap_set(&bitmap, 8);
    bitmap_set(&bitmap, 9);
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 10);
    bitmap_destroy(&bitmap);
}

void test_bitmap_count_random13()
{
    BitMap bitmap;
    bitmap_init(&bitmap, 10);
    bitmap_set(&bitmap, 0);
    bitmap_set(&bitmap, 1);
    bitmap_set(&bitmap, 2);
    bitmap_set(&bitmap, 3);
    bitmap_set(&bitmap, 4);
    bitmap_set(&bitmap, 5);
    bitmap_set(&bitmap, 6);
    bitmap_set(&bitmap, 7);
    bitmap_set(&bitmap, 8);
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 9);
    bitmap_destroy(&bitmap);
}

void test_bitmap_count_random14()
{
    BitMap bitmap;
    bitmap_init(&bitmap, 10);
    bitmap_set(&bitmap, 0);
    bitmap_set(&bitmap, 1);
    bitmap_set(&bitmap, 2);
    bitmap_set(&bitmap, 3);
    bitmap_set(&bitmap, 4);
    bitmap_set(&bitmap, 5);
    bitmap_set(&bitmap, 6);
    bitmap_set(&bitmap, 7);
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 8);
    bitmap_destroy(&bitmap);
}

void test_bitmap_count_random15()
{
    BitMap bitmap;
    bitmap_init(&bitmap, 10);
    bitmap_set(&bitmap, 0);
    bitmap_set(&bitmap, 1);
    bitmap_set(&bitmap, 2);
    bitmap_set(&bitmap, 3);
    bitmap_set(&bitmap, 4);
    bitmap_set(&bitmap, 5);
    bitmap_set(&bitmap, 6);
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 7);
    bitmap_destroy(&bitmap);
}

void test_bitmap_count_random16()
{
    BitMap bitmap;
    bitmap_init(&bitmap, 10);
    bitmap_set(&bitmap, 0);
    bitmap_set(&bitmap, 1);
    bitmap_set(&bitmap, 2);
    bitmap_set(&bitmap, 3);
    bitmap_set(&bitmap, 4);
    bitmap_set(&bitmap, 5);
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 6);
    bitmap_destroy(&bitmap);
}

void test_bitmap_count_random17()
{
    BitMap bitmap;
    bitmap_init(&bitmap, 10);
    bitmap_set(&bitmap, 0);
    bitmap_set(&bitmap, 1);
    bitmap_set(&bitmap, 2);
    bitmap_set(&bitmap, 3);
    bitmap_set(&bitmap, 4);
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 5);
    bitmap_destroy(&bitmap);
}

void test_bitmap_count_random18()
{
    BitMap bitmap;
    bitmap_init(&bitmap, 10);
    bitmap_set(&bitmap, 0);
    bitmap_set(&bitmap, 1);
    bitmap_set(&bitmap, 2);
    bitmap_set(&bitmap, 3);
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 4);
    bitmap_destroy(&bitmap);
}

void test_bitmap_count_random19()
{
    BitMap bitmap;
    bitmap_init(&bitmap, 10);
    bitmap_set(&bitmap, 0);
    bitmap_set(&bitmap, 1);
    bitmap_set(&bitmap, 2);
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 3);
    bitmap_destroy(&bitmap);
}

void test_bitmap_count_random20()
{
    BitMap bitmap;
    bitmap_init(&bitmap, 10);
    bitmap_set(&bitmap, 0);
    bitmap_set(&bitmap, 1);
    CU_ASSERT_EQUAL(bitmap_count(&bitmap), 2);
    bitmap_destroy(&bitmap);
}

void test_bitmap_count_random21()
{
    BitMap bitmap;
    bitmap_init(&bitmap, 10);
   