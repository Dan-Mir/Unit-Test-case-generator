#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../../../codebase/arraylist.h"

#define ARRAYLIST_INITIAL_LENGTH 10

void test_arraylist_prepend_1()
{
    ArrayList *arraylist = arraylist_new(NULL, ARRAYLIST_INITIAL_LENGTH);
    int i;
    for (i = 0; i < 10; ++i)
    {
        arraylist_append(arraylist, (ArrayListValue)i);
    }
    for (i = 0; i < 10; ++i)
    {
        CU_ASSERT_EQUAL(arraylist->data[i], (ArrayListValue)i);
    }
    arraylist_free(arraylist);
}

void test_arraylist_prepend_2()
{
    ArrayList *arraylist = arraylist_new(NULL, ARRAYLIST_INITIAL_LENGTH);
    int i;
    for (i = 0; i < 10; ++i)
    {
        arraylist_prepend(arraylist, (ArrayListValue)i);
    }
    for (i = 0; i < 10; ++i)
    {
        CU_ASSERT_EQUAL(arraylist->data[i], (ArrayListValue)(9 - i));
    }
    arraylist_free(arraylist);
}

void test_arraylist_prepend_3()
{
    ArrayList *arraylist = arraylist_new(NULL, ARRAYLIST_INITIAL_LENGTH);
    int i;
    for (i = 0; i < 10; ++i)
    {
        arraylist_push(arraylist, (ArrayListValue)i);
    }
    for (i = 0; i < 10; ++i)
    {
        CU_ASSERT_EQUAL(arraylist->data[i], (ArrayListValue)i);
    }
    arraylist_free(arraylist);
}

int main()
{
    CU_pSuite pSuite = NULL;

    /* Initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* Add a suite to the registry */
    pSuite = CU_add_suite("Suite_1", NULL, NULL);
    if (NULL == pSuite)
    {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of arraylist_prepend_1()", test_arraylist_prepend_1)) ||
        (NULL == CU_add_test(pSuite, "test of arraylist_prepend_2()", test_arraylist_prepend_2)) ||
        (NULL == CU_add_test(pSuite, "test of arraylist_prepend_3()", test_arraylist_prepend_3)))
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