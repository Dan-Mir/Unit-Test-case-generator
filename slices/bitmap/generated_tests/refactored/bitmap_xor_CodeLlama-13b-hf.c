
#include "../../../codebase/bitmap.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>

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
    CU_ASSERT(bitmap_get(bitmap, 0) == 1);
    CU_ASSERT(bitmap_get(bitmap, 1) == 1);
    CU_ASSERT(bitmap_get(bitmap, 2) == 1);
    CU_ASSERT(bitmap_get(bitmap, 3) == 1);
    CU_ASSERT(bitmap_get(bitmap, 4) == 1);
    CU_ASSERT(bitmap_get(bitmap, 5) == 1);
    CU_ASSERT(bitmap_get(bitmap, 6) == 1);
    CU_ASSERT(bitmap_get(bitmap, 7) == 1);
    CU_ASSERT(bitmap_get(bitmap, 8) == 1);
    CU_ASSERT(bitmap_get(bitmap, 9) == 1);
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
    CU_ASSERT(bitmap_get(bitmap, 0) == 1);
    CU_ASSERT(bitmap_get(bitmap, 1) == 1);
    CU_ASSERT(bitmap_get(bitmap, 2) == 1);
    CU_ASSERT(bitmap_get(bitmap, 3) == 1);
    CU_ASSERT(bitmap_get(bitmap, 4) == 1);
    CU_ASSERT(bitmap_get(bitmap, 5) == 1);
    CU_ASSERT(bitmap_get(bitmap, 6) == 1);
    CU_ASSERT(bitmap_get(bitmap, 7) == 1);
    CU_ASSERT(bitmap_get(bitmap, 8) == 1);
    CU_ASSERT(bitmap_get(bitmap, 9) == 1);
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
    CU_ASSERT(bitmap_get(bitmap, 0) == 1);
    CU_ASSERT(bitmap_get(bitmap, 1) == 1);
    CU_ASSERT(bitmap_get(bitmap, 2) == 1);
    CU_ASSERT(bitmap_get(bitmap, 3) == 1);
    CU_ASSERT(bitmap_get(bitmap, 4) == 1);
    CU_ASSERT(bitmap_get(bitmap, 5) == 1);
    CU_ASSERT(bitmap_get(bitmap, 6) == 1);
    CU_ASSERT(bitmap_get(bitmap, 7) == 1);
    CU_ASSERT(bitmap_get(bitmap, 8) == 1);
    CU_ASSERT(bitmap_get(bitmap, 9) == 1);
    bitmap_destroy(bitmap);
    bitmap_destroy(other);
}

int main()
{
    CU_pSuite pSuite = NULL;

    /* Initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* Add a suite to the registry */
    pSuite = CU_add_suite("Suite_1", NULL, NULL);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of bitmap_and_1", test_bitmap_and_1)) ||
        (NULL == CU_add_test(pSuite, "test of bitmap_and_2", test_bitmap_and_2)) ||
        (NULL == CU_add_test(pSuite, "test of bitmap_and_3", test_bitmap_and_3)))
    {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Run all tests using the CUnit Basic interface */
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}
