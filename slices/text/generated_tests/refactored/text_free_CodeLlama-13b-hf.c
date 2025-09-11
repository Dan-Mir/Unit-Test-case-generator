
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include "../../../codebase/text.h"
#include "../../../codebase/def.h"

void test_text_free_null_text()
{
    Text *text = NULL;
    text_free(text);
}

void test_text_free_null_data()
{
    Text *text = malloc(sizeof(Text));
    text->data = NULL;
    text_free(text);
}

void test_text_free_normal()
{
    Text *text = malloc(sizeof(Text));
    text->data = malloc(sizeof(char) * 10);
    strcpy(text->data, "Hello");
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
    if ((NULL == CU_add_test(pSuite, "test of text_free()", test_text_free_null_text)) ||
        (NULL == CU_add_test(pSuite, "test of text_free()", test_text_free_null_data)) ||
        (NULL == CU_add_test(pSuite, "test of text_free()", test_text_free_normal))) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Run all tests using the CUnit Basic interface */
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}
