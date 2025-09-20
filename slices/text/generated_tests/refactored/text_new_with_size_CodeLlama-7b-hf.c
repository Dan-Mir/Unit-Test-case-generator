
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

Text *text_new_with_size(unsigned int size)
{
    Text *text = (Text *)malloc(sizeof(Text));
    text->_allocated = size;
    text->length = 0;
    text->data = (char *)malloc(text->_allocated * sizeof(char));
    return text;
}

void test_text_new_with_size_1()
{
    Text *text = text_new_with_size(1);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->_allocated, 1);
    CU_ASSERT_EQUAL(text->length, 0);
    free(text->data);
    free(text);
}

void test_text_new_with_size_2()
{
    Text *text = text_new_with_size(2);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->_allocated, 2);
    CU_ASSERT_EQUAL(text->length, 0);
    free(text->data);
    free(text);
}

void test_text_new_with_size_3()
{
    Text *text = text_new_with_size(3);
    CU_ASSERT_PTR_NOT_NULL(text);
    CU_ASSERT_PTR_NOT_NULL(text->data);
    CU_ASSERT_EQUAL(text->_allocated, 3);
    CU_ASSERT_EQUAL(text->length, 0);
    free(text->data);
    free(text);
}

int main()
{
    CU_pSuite pSuite = NULL;
    CU_initialize_registry();
    pSuite = CU_add_suite("Suite_text_new_with_size", NULL, NULL);
    CU_add_test(pSuite, "test_text_new_with_size_1", test_text_new_with_size_1);
    CU_add_test(pSuite, "test_text_new_with_size_2", test_text_new_with_size_2);
    CU_add_test(pSuite, "test_text_new_with_size_3", test_text_new_with_size_3);
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return 0;
}
