
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>
#include "../../codebase/dup.h"
#include "../../codebase/def.h"
#include <stdlib.h>

int *intdup(int value);

void test_dup_intdup_null()
{
    int *dup = intdup(0);
    CU_ASSERT_PTR_NULL(dup);
}

void test_dup_intdup_value()
{
    int *dup = intdup(1);
    CU_ASSERT_PTR_NOT_NULL(dup);
    CU_ASSERT_EQUAL(*dup, 1);
    free(dup);
}

void test_dup_intdup_negative()
{
    int *dup = intdup(-1);
    CU_ASSERT_PTR_NOT_NULL(dup);
    CU_ASSERT_EQUAL(*dup, -1);
    free(dup);
}

int main()
{
    CU_pSuite pSuite = NULL;
    CU_initialize_registry();
    pSuite = CU_add_suite("Suite_dup", NULL, NULL);
    if (NULL == pSuite)
    {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (NULL == CU_add_test(pSuite, "test_dup_intdup_null", test_dup_intdup_null))
    {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (NULL == CU_add_test(pSuite, "test_dup_intdup_value", test_dup_intdup_value))
    {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (NULL == CU_add_test(pSuite, "test_dup_intdup_negative", test_dup_intdup_negative))
    {
        CU_cleanup_registry();
        return CU_get_error();
    }

    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}

#include "../../codebase/dup.h"
#include "../../codebase/def.h"
#include <stdlib.h>

int *intdup(int value)
{
    int *dup = (int *)malloc(sizeof(int));
    *dup = value;
    return dup;
}
