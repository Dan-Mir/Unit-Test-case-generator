
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include <CUnit/TestRun.h>
#include <CUnit/Util.h>
#include "../../../codebase/skip_list.h"

#define MAX_LEVEL 10

SkipList *list;

void test_skip_list_print_1()
{
    int i;
    for (i = 0; i < 10; i++) {
        skip_list_insert(list, &i, &i);
    }
    skip_list_print(list);
}

void test_skip_list_print_2()
{
    int i;
    for (i = 0; i < 10; i++) {
        skip_list_insert(list, &i, &i);
    }
    skip_list_print(list);
}

void test_skip_list_print_3()
{
    int i;
    for (i = 0; i < 10; i++) {
        skip_list_insert(list, &i, &i);
    }
    skip_list_print(list);
}

int main()
{
    CU_pSuite pSuite = NULL;

    /* initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* add a suite to the registry */
    pSuite = CU_add_suite("Suite_1", init_suite1, clean_suite1);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of skip_list_print_1()", test_skip_list_print_1)) ||
        (NULL == CU_add_test(pSuite, "test of skip_list_print_2()", test_skip_list_print_2)) ||
        (NULL == CU_add_test(pSuite, "test of skip_list_print_3()", test_skip_list_print_3))) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Run all tests using the CUnit Basic interface */
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}
