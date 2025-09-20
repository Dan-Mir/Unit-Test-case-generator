
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../../../codebase/text.h"
#include "../../../codebase/def.h"

void test_text_char_string_1()
{
    Text *text = text_create();
    text_append(text, "Hello");
    text_append(text, " ");
    text_append(text, "World");
    text_append(text, "!");
    const char *str = text_char_string(text);
    CU_ASSERT_STRING_EQUAL(str, "Hello World!");
    text_free(text);
}

void test_text_char_string_2()
{
    Text *text = text_create();
    text_append(text, "Hello");
    text_append(text, " ");
    text_append(text, "World");
    text_append(text, "!");
    const char *str = text_char_string(text);
    CU_ASSERT_STRING_EQUAL(str, "Hello World!");
    text_free(text);
}

void test_text_char_string_3()
{
    Text *text = text_create();
    text_append(text, "Hello");
    text_append(text, " ");
    text_append(text, "World");
    text_append(text, "!");
    const char *str = text_char_string(text);
    CU_ASSERT_STRING_EQUAL(str, "Hello World!");
    text_free(text);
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
    if ((NULL == CU_add_test(pSuite, "test of text_char_string()", test_text_char_string_1)) ||
        (NULL == CU_add_test(pSuite, "test of text_char_string()", test_text_char_string_2)) ||
        (NULL == CU_add_test(pSuite, "test of text_char_string()", test_text_char_string_3)))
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
