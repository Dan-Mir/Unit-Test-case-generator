
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../../../codebase/text.h"

static void test_text_compare_1()
{
    Text text1 = {
        .data = "abc",
        .length = 3,
        ._allocated = 3
    };

    Text text2 = {
        .data = "abc",
        .length = 3,
        ._allocated = 3
    };

    CU_ASSERT_EQUAL(text_compare(&text1, &text2), 0);
}

static void test_text_compare_2()
{
    Text text1 = {
        .data = "abc",
        .length = 3,
        ._allocated = 3
    };

    Text text2 = {
        .data = "abcd",
        .length = 4,
        ._allocated = 4
    };

    CU_ASSERT_EQUAL(text_compare(&text1, &text2), -1);
}

static void test_text_compare_3()
{
    Text text1 = {
        .data = "abc",
        .length = 3,
        ._allocated = 3
    };

    Text text2 = {
        .data = "ab",
        .length = 2,
        ._allocated = 2
    };

    CU_ASSERT_EQUAL(text_compare(&text1, &text2), 1);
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
    if ((NULL == CU_add_test(pSuite, "test of text_compare()", test_text_compare_1)) ||
        (NULL == CU_add_test(pSuite, "test of text_compare()", test_text_compare_2)) ||
        (NULL == CU_add_test(pSuite, "test of text_compare()", test_text_compare_3)))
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
