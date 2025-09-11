
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../../../codebase/sunday.h"

void test_sunday_text_match_1()
{
    const char *text = "abcdefghijklmnopqrstuvwxyz";
    const char *pattern = "abcdefghijklmnopqrstuvwxyz";
    int result = sunday_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT(result == 0);
}

void test_sunday_text_match_2()
{
    const char *text = "abcdefghijklmnopqrstuvwxyz";
    const char *pattern = "abcdefghijklmnopqrstuvwxyz";
    int result = sunday_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT(result == 0);
}

void test_sunday_text_match_3()
{
    const char *text = "abcdefghijklmnopqrstuvwxyz";
    const char *pattern = "abcdefghijklmnopqrstuvwxyz";
    int result = sunday_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT(result == 0);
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
    if ((NULL == CU_add_test(pSuite, "test of text match 1", test_sunday_text_match_1)) ||
        (NULL == CU_add_test(pSuite, "test of text match 2", test_sunday_text_match_2)) ||
        (NULL == CU_add_test(pSuite, "test of text match 3", test_sunday_text_match_3)))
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
