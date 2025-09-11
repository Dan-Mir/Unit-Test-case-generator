
#include "../../../codebase/hash.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

void test_hash_int_1()
{
    unsigned int *p = malloc(sizeof(unsigned int));
    *p = 1;
    CU_ASSERT_EQUAL(hash_int(*p), 1);
    free(p);
}

void test_hash_int_2()
{
    unsigned int *p = malloc(sizeof(unsigned int));
    *p = 2;
    CU_ASSERT_EQUAL(hash_int(*p), 2);
    free(p);
}

void test_hash_int_3()
{
    unsigned int *p = malloc(sizeof(unsigned int));
    *p = 3;
    CU_ASSERT_EQUAL(hash_int(*p), 3);
    free(p);
}

int main()
{
    CU_pSuite pSuite = NULL;
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    pSuite = CU_add_suite("Suite_hash_int", NULL, NULL);
    if (NULL == pSuite)
    {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (NULL == CU_add_test(pSuite, "test_hash_int_1", test_hash_int_1))
    {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (NULL == CU_add_test(pSuite, "test_hash_int_2", test_hash_int_2))
    {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (NULL == CU_add_test(pSuite, "test_hash_int_3", test_hash_int_3))
    {
        CU_cleanup_registry();
        return CU_get_error();
    }

    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}
