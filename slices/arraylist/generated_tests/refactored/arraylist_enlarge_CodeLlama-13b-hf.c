
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../../../codebase/arraylist.h"

static int init_suite(void)
{
    return 0;
}

static int clean_suite(void)
{
    return 0;
}

static void test_arraylist_enlarge_1(void)
{
    ArrayList *arraylist = arraylist_create();
    arraylist_enlarge(arraylist);
    CU_ASSERT_EQUAL(arraylist->_allocated, 2);
    arraylist_destroy(arraylist);
}

static void test_arraylist_enlarge_2(void)
{
    ArrayList *arraylist = arraylist_create();
    arraylist_enlarge(arraylist);
    CU_ASSERT_EQUAL(arraylist->_allocated, 2);
    arraylist_destroy(arraylist);
}

static void test_arraylist_enlarge_3(void)
{
    ArrayList *arraylist = arraylist_create();
    arraylist_enlarge(arraylist);
    CU_ASSERT_EQUAL(arraylist->_allocated, 2);
    arraylist_destroy(arraylist);
}

int main()
{
    CU_pSuite pSuite = NULL;

    /* initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* add a suite to the registry */
    pSuite = CU_add_suite("Suite_1", init_suite, clean_suite);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of arraylist_enlarge()", test_arraylist_enlarge_1)) ||
        (NULL == CU_add_test(pSuite, "test of arraylist_enlarge()", test_arraylist_enlarge_2)) ||
        (NULL == CU_add_test(pSuite, "test of arraylist_enlarge()", test_arraylist_enlarge_3)))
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
