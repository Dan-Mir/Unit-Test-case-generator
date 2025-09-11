
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include <CUnit/TestRun.h>
#include <CUnit/Util.h>
#include "../../../codebase/bitmap.h"

#define BITS_PER_WORD 32
#define WORD_SIZE 4

void test_bitmap_set_1()
{
    word_t *words = (word_t *)malloc(WORD_SIZE);
    set_bitmap(words, WORD_SIZE);
    CU_ASSERT_EQUAL(words[0], 0xFFFFFFFF);
    free(words);
}

void test_bitmap_set_2()
{
    word_t *words = (word_t *)malloc(WORD_SIZE);
    set_bitmap(words, WORD_SIZE);
    CU_ASSERT_EQUAL(words[0], 0xFFFFFFFF);
    free(words);
}

void test_bitmap_set_3()
{
    word_t *words = (word_t *)malloc(WORD_SIZE);
    set_bitmap(words, WORD_SIZE);
    CU_ASSERT_EQUAL(words[0], 0xFFFFFFFF);
    free(words);
}

int main()
{
    CU_pSuite pSuite = NULL;

    /* initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* add a suite to the registry */
    pSuite = CU_add_suite("Suite_1", NULL, NULL);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of bitmap_set_1", test_bitmap_set_1)) ||
        (NULL == CU_add_test(pSuite, "test of bitmap_set_2", test_bitmap_set_2)) ||
        (NULL == CU_add_test(pSuite, "test of bitmap_set_3", test_bitmap_set_3))) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Run all tests using the CUnit Basic interface */
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}
