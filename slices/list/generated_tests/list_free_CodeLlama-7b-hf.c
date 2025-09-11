
#include "../../../codebase/list.h"
#include "../../../codebase/list_free.h"
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

void test_list_free_null()
{
    list_free(NULL);
}

void test_list_free_empty()
{
    List *list = list_create();
    list_free(list);
}

void test_list_free_one()
{
    List *list = list_create();
    list_append(list, "1");
    list_free(list);
}

void test_list_free_two()
{
    List *list = list_create();
    list_append(list, "1");
    list_append(list, "2");
    list_free(list);
}

void test_list_free_three()
{
    List *list = list_create();
    list_append(list, "1");
    list_append(list, "2");
    list_append(list, "3");
    list_free(list);
}

int main()
{
    CU_pSuite pSuite = NULL;
    CU_initialize_registry();
    pSuite = CU_add_suite("Suite_list_free", NULL, NULL);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (!CU_add_test(pSuite, "test_list_free_null", test_list_free_null) ||
        !CU_add_test(pSuite, "test_list_free_empty", test_list_free_empty) ||
        !CU_add_test(pSuite, "test_list_free_one", test_list_free_one) ||
        !CU_add_test(pSuite, "test_list_free_two", test_list_free_two) ||
        !CU_add_test(pSuite, "test_list_free_three", test_list_free_three)) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}
