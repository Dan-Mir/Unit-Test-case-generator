
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../../../codebase/text.h"

void test_text_clone_null()
{
    Text *text = NULL;
    Text *clone = text_clone(text);
    CU_ASSERT_PTR_NULL(clone);
}

void test_text_clone_empty()
{
    Text *text = text_new();
    Text *clone = text_clone(text);
    CU_ASSERT_PTR_NOT_NULL(clone);
    CU_ASSERT_EQUAL(clone->length, 0);
    CU_ASSERT_EQUAL(clone->data[0], '\0');
    text_free(text);
    text_free(clone);
}

void test_text_clone_non_empty()
{
    Text *text = text_new_with_size(10);
    strcpy(text->data, "Hello");
    text->length = 5;
    Text *clone = text_clone(text);
    CU_ASSERT_PTR_NOT_NULL(clone);
    CU_ASSERT_EQUAL(clone->length, 5);
    CU_ASSERT_STRING_EQUAL(clone->data, "Hello");
    text_free(text);
    text_free(clone);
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
    if ((NULL == CU_add_test(pSuite, "test of text_clone()", test_text_clone_null)) ||
        (NULL == CU_add_test(pSuite, "test of text_clone()", test_text_clone_empty)) ||
        (NULL == CU_add_test(pSuite, "test of text_clone()", test_text_clone_non_empty)))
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
