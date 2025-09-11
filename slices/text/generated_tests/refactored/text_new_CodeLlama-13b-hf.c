
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../../../codebase/text.h"

void test_text_new_1()
{
    Text *text = text_new();
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 0);
    CU_ASSERT_EQUAL(text->_allocated, 16);
    text_free(text);
}

void test_text_new_2()
{
    Text *text = text_new_with_size(10);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 0);
    CU_ASSERT_EQUAL(text->_allocated, 10);
    text_free(text);
}

void test_text_new_3()
{
    Text *text = text_new_with_size(0);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 0);
    CU_ASSERT_EQUAL(text->_allocated, 16);
    text_free(text);
}

int main()
{
    CU_pSuite pSuite = NULL;

    /* Initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* Add a suite to the registry */
    pSuite = CU_add_suite("Suite_1", init_suite1, clean_suite1);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of text_new()", test_text_new_1)) ||
        (NULL == CU_add_test(pSuite, "test of text_new_with_size()", test_text_new_2)) ||
        (NULL == CU_add_test(pSuite, "test of text_new_with_size()", test_text_new_3)))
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
