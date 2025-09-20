
#include "../../../codebase/arraylist.h"
#include "../../../codebase/arraylist_remove_range.h"
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

void test_arraylist_remove_range_empty()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    CU_ASSERT_EQUAL(arraylist_remove_range(arraylist, 0, 0), 0);
    CU_ASSERT_EQUAL(arraylist->length, 0);
    arraylist_free(arraylist);
}

void test_arraylist_remove_range_single()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    arraylist_append(arraylist, (ArrayListValue) "1");
    CU_ASSERT_EQUAL(arraylist_remove_range(arraylist, 0, 1), 0);
    CU_ASSERT_EQUAL(arraylist->length, 0);
    arraylist_free(arraylist);
}

void test_arraylist_remove_range_middle()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    arraylist_append(arraylist, (ArrayListValue) "1");
    arraylist_append(arraylist, (ArrayListValue) "2");
    arraylist_append(arraylist, (ArrayListValue) "3");
    CU_ASSERT_EQUAL(arraylist_remove_range(arraylist, 1, 1), 0);
    CU_ASSERT_EQUAL(arraylist->length, 2);
    CU_ASSERT_STRING_EQUAL((char *) arraylist->data[0], "1");
    CU_ASSERT_STRING_EQUAL((char *) arraylist->data[1], "3");
    arraylist_free(arraylist);
}

void test_arraylist_remove_range_end()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    arraylist_append(arraylist, (ArrayListValue) "1");
    arraylist_append(arraylist, (ArrayListValue) "2");
    arraylist_append(arraylist, (ArrayListValue) "3");
    CU_ASSERT_EQUAL(arraylist_remove_range(arraylist, 1, 2), 0);
    CU_ASSERT_EQUAL(arraylist->length, 1);
    CU_ASSERT_STRING_EQUAL((char *) arraylist->data[0], "1");
    arraylist_free(arraylist);
}

void test_arraylist_remove_range_start()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    arraylist_append(arraylist, (ArrayListValue) "1");
    arraylist_append(arraylist, (ArrayListValue) "2");
    arraylist_append(arraylist, (ArrayListValue) "3");
    CU_ASSERT_EQUAL(arraylist_remove_range(arraylist, 0, 2), 0);
    CU_ASSERT_EQUAL(arraylist->length, 1);
    CU_ASSERT_STRING_EQUAL((char *) arraylist->data[0], "3");
    arraylist_free(arraylist);
}

void test_arraylist_remove_range_all()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    arraylist_append(arraylist, (ArrayListValue) "1");
    arraylist_append(arraylist, (ArrayListValue) "2");
    arraylist_append(arraylist, (ArrayListValue) "3");
    CU_ASSERT_EQUAL(arraylist_remove_range(arraylist, 0, 3), 0);
    CU_ASSERT_EQUAL(arraylist->length, 0);
    arraylist_free(arraylist);
}

void test_arraylist_remove_range_invalid_index()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    arraylist_append(arraylist, (ArrayListValue) "1");
    arraylist_append(arraylist, (ArrayListValue) "2");
    arraylist_append(arraylist, (ArrayListValue) "3");
    CU_ASSERT_EQUAL(arraylist_remove_range(arraylist, 3, 1), -1);
    CU_ASSERT_EQUAL(arraylist->length, 3);
    arraylist_free(arraylist);
}

void test_arraylist_remove_range_invalid_length()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    arraylist_append(arraylist, (ArrayListValue) "1");
    arraylist_append(arraylist, (ArrayListValue) "2");
    arraylist_append(arraylist, (ArrayListValue) "3");
    CU_ASSERT_EQUAL(arraylist_remove_range(arraylist, 1, 4), -1);
    CU_ASSERT_EQUAL(arraylist->length, 3);
    arraylist_free(arraylist);
}

void test_arraylist_remove_range_invalid_index_and_length()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    arraylist_append(arraylist, (ArrayListValue) "1");
    arraylist_append(arraylist, (ArrayListValue) "2");
    arraylist_append(arraylist, (ArrayListValue) "3");
    CU_ASSERT_EQUAL(arraylist_remove_range(arraylist, 3, 2), -1);
    CU_ASSERT_EQUAL(arraylist->length, 3);
    arraylist_free(arraylist);
}

int main()
{
    CU_pSuite pSuite = NULL;
    CU_initialize_registry();
    pSuite = CU_add_suite("Suite_arraylist_remove_range", NULL, NULL);
    if (pSuite == NULL) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (
        CU_add_test(pSuite, "test_arraylist_remove_range_empty",
                   test_arraylist_remove_range_empty) == NULL ||
        CU_add_test(pSuite, "test_arraylist_remove_range_single",
                    test_arraylist_remove_range_single) == NULL ||
        CU_add_test(pSuite, "test_arraylist_remove_range_middle",
                    test_arraylist_remove_range_middle) == NULL ||
        CU_add_test(pSuite, "test_arraylist_remove_range_end",
                    test_arraylist_remove_range_end) == NULL ||
        CU_add_test(pSuite, "test_arraylist_remove_range_start",
                    test_arraylist_remove_range_start) == NULL ||
        CU_add_test(pSuite, "test_arraylist_remove_range_all",
                    test_arraylist_remove_range_all) == NULL ||
        CU_add_test(pSuite, "test_arraylist_remove_range_invalid_index",
                    test_arraylist_remove_range_invalid_index) == NULL ||
        CU_add_test(pSuite, "test_arraylist_remove_range_invalid_length",
                    test_arraylist_remove_range_invalid_length) == NULL ||
        CU_add_test(pSuite, "test_arraylist_remove_range_invalid_index_and_length",
                    test_arraylist_remove_range_invalid_index_and_length) == NULL
        ) {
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
