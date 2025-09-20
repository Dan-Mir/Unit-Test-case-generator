
#include <stdio.h>
#include <stdlib.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include <CUnit/Automated.h>
#include "../../../codebase/dup.h"
#include "../../../codebase/def.h"

void test_dup_chardup_1(void)
{
    char value = 'a';
    char *dup = char_dup(value);
    CU_ASSERT_EQUAL(*dup, value);
    free(dup);
}

void test_dup_chardup_2(void)
{
    char value = 'b';
    char *dup = char_dup(value);
    CU_ASSERT_EQUAL(*dup, value);
    free(dup);
}

void test_dup_chardup_3(void)
{
    char value = 'c';
    char *dup = char_dup(value);
    CU_ASSERT_EQUAL(*dup, value);
    free(dup);
}

int main(void)
{
    CU_pSuite pSuite = NULL;

    /* initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* add a suite to the registry */
    pSuite = CU_add_suite("Suite_1", NULL, NULL);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of char_dup()", test_dup_chardup_1)) ||
        (NULL == CU_add_test(pSuite, "test of char_dup()", test_dup_chardup_2)) ||
        (NULL == CU_add_test(pSuite, "test of char_dup()", test_dup_chardup_3)))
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
