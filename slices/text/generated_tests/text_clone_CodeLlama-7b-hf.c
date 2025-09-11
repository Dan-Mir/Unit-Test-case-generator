
#include "../../../codebase/text.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

typedef struct _Text {
            char *data;
            unsigned int length;
            unsigned int _allocated;
        } Text;

Text *text_clone(const Text *text)
{
    Text *clone = text_new_with_size(text->_allocated);
    strncpy(clone->data, text->data, text->length + 1);
    clone->length = text->length;
    return clone;
}

void test_text_clone_empty()
{
    Text *text = text_new();
    Text *clone = text_clone(text);
    CU_ASSERT_PTR_NOT_NULL(clone);
    CU_ASSERT_PTR_NOT_NULL(clone->data);
    CU_ASSERT_EQUAL(clone->length, 0);
    CU_ASSERT_EQUAL(clone->_allocated, 0);
    text_free(text);
    text_free(clone);
}

void test_text_clone_short()
{
    Text *text = text_new_with_size(10);
    strncpy(text->data, "abcdefghij", 10);
    text->length = 10;
    Text *clone = text_clone(text);
    CU_ASSERT_PTR_NOT_NULL(clone);
    CU_ASSERT_PTR_NOT_NULL(clone->data);
    CU_ASSERT_EQUAL(clone->length, 10);
    CU_ASSERT_EQUAL(clone->_allocated, 10);
    CU_ASSERT_STRING_EQUAL(text->data, clone->data);
    text_free(text);
    text_free(clone);
}

void test_text_clone_long()
{
    Text *text = text_new_with_size(100);
    strncpy(text->data, "abcdefghijklmnopqrstuvwxyz", 26);
    text->length = 26;
    Text *clone = text_clone(text);
    CU_ASSERT_PTR_NOT_NULL(clone);
    CU_ASSERT_PTR_NOT_NULL(clone->data);
    CU_ASSERT_EQUAL(clone->length, 26);
    CU_ASSERT_EQUAL(clone->_allocated, 100);
    CU_ASSERT_STRING_EQUAL(text->data, clone->data);
    text_free(text);
    text_free(clone);
}

int main()
{
    CU_pSuite pSuite = NULL;
    CU_initialize_registry();
    pSuite = CU_add_suite("Suite_text", NULL, NULL);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (!CU_add_test(pSuite, "test_text_clone_empty", test_text_clone_empty)) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (!CU_add_test(pSuite, "test_text_clone_short", test_text_clone_short)) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (!CU_add_test(pSuite, "test_text_clone_long", test_text_clone_long)) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    if (CU_get_error() == CUE_SUCCESS) {
        return 0;
    } else {
        return CU_get_error();
    }
}
