
#include "../../../codebase/arraylist.h"
#include "CUnit/Basic.h"
#include <stdlib.h>
#include <string.h>

void test_arraylist_pop_empty()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    CU_ASSERT_PTR_NULL(arraylist_pop(arraylist));
    arraylist_free(arraylist);
}

void test_arraylist_pop_one()
{
    ArrayList *arraylist = arraylist_new(NULL, 1);
    arraylist_append(arraylist, (ArrayListValue) "hello");
    CU_ASSERT_STRING_EQUAL(arraylist_pop(arraylist), "hello");
    arraylist_free(arraylist);
}

void test_arraylist_pop_many()
{
    ArrayList *arraylist = arraylist_new(NULL, 10);
    arraylist_append(arraylist, (ArrayListValue) "hello");
    arraylist_append(arraylist, (ArrayListValue) "world");
    arraylist_append(arraylist, (ArrayListValue) "!");
    CU_ASSERT_STRING_EQUAL(arraylist_pop(arraylist), "!");
    CU_ASSERT_STRING_EQUAL(arraylist_pop(arraylist), "world");
    CU_ASSERT_STRING_EQUAL(arraylist_pop(arraylist), "hello");
    CU_ASSERT_PTR_NULL(arraylist_pop(arraylist));
    arraylist_free(arraylist);
}

int main()
{
    CU_pSuite pSuite = NULL;
    CU_initialize_registry();
    pSuite = CU_add_suite("Suite_arraylist", NULL, NULL);
    if (pSuite == NULL) {
        CU_cleanup_registry();
        return CU_get_error();
    }
    if (
        CU_add_test(pSuite, "test_arraylist_pop_empty", test_arraylist_pop_empty) == NULL ||
        CU_add_test(pSuite, "test_arraylist_pop_one", test_arraylist_pop_one) == NULL ||
        CU_add_test(pSuite, "test_arraylist_pop_many", test_arraylist_pop_many) == NULL
    ) {
        CU_cleanup_registry();
        return CU_get_error();
    }
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}
