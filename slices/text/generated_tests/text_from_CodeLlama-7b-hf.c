
#include "../../codebase/text.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

typedef struct _Text {
            char *data;
            unsigned int length;
            unsigned int _allocated;
        } Text;

Text *text_from(const char *string)
{
    size_t len = strlen(string);
    Text *text = text_new_with_size(len + 1);
    strcpy(text->data, string);
    text->length = len;
    return text;
}

void test_text_from_empty()
{
    Text *text = text_from("");
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 0);
    CU_ASSERT_EQUAL(text->_allocated, 1);
    text_free(text);
}

void test_text_from_hello()
{
    Text *text = text_from("hello");
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 5);
    CU_ASSERT_EQUAL(text->_allocated, 6);
    text_free(text);
}

void test_text_from_world()
{
    Text *text = text_from("world");
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->length, 5);
    CU_ASSERT_EQUAL(text->_allocated, 6);
    text_free(text);
}

int main()
{
    CU_pSuite pSuite = NULL;
    CU_initialize_registry();
    pSuite = CU_add_suite("Suite_text_from", NULL, NULL);
    CU_add_test(pSuite, "test_text_from_empty", test_text_from_empty);
    CU_add_test(pSuite, "test_text_from_hello", test_text_from_hello);
    CU_add_test(pSuite, "test_text_from_world", test_text_from_world);
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return 0;
}
