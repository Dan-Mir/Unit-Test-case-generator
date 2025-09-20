
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "CUnit/Basic.h"
#include "../../../codebase/compare.h"

void test_compare_char_equal_1()
{
    char a = 'a';
    char b = 'a';
    CU_ASSERT(char_equal(&a, &b) == 1);
}

void test_compare_char_equal_2()
{
    char a = 'a';
    char b = 'b';
    CU_ASSERT(char_equal(&a, &b) == 0);
}

void test_compare_char_equal_3()
{
    char a = 'a';
    char b = 'A';
    CU_ASSERT(char_equal(&a, &b) == 0);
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
    if ((NULL == CU_add_test(pSuite, "test of char_equal()", test_compare_char_equal_1)) ||
        (NULL == CU_add_test(pSuite, "test of char_equal()", test_compare_char_equal_2)) ||
        (NULL == CU_add_test(pSuite, "test of char_equal()", test_compare_char_equal_3)))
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
