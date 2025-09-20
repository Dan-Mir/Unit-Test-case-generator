
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include <CUnit/TestRun.h>
#include <CUnit/Util.h>
#include "../../../codebase/bitmap.h"

void test_bitmap_free_1()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    bitmap->num_bits = 1;
    bitmap->num_words = 1;
    bitmap_free(bitmap);
}

void test_bitmap_free_2()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    bitmap->num_bits = 2;
    bitmap->num_words = 1;
    bitmap_free(bitmap);
}

void test_bitmap_free_3()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t));
    bitmap->num_bits = 3;
    bitmap->num_words = 1;
    bitmap_free(bitmap);
}

int main()
{
    CU_pSuite pSuite = NULL;

    /* initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* add a suite to the registry */
    pSuite = CU_add_suite("Suite_1", init_suite1, clean_suite1);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of bitmap_free_1()", test_bitmap_free_1)) ||
        (NULL == CU_add_test(pSuite, "test of bitmap_free_2()", test_bitmap_free_2)) ||
        (NULL == CU_add_test(pSuite, "test of bitmap_free_3()", test_bitmap_free_3)))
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
