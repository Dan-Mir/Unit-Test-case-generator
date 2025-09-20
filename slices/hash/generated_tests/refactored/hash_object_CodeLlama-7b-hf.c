
#include "../../../codebase/hash.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

void test_hash_object_1()
{
    CU_ASSERT_EQUAL(hash_object((void *)(uintptr_t)1), 1);
}

void test_hash_object_2()
{
    CU_ASSERT_EQUAL(hash_object((void *)(uintptr_t)2), 2);
}

void test_hash_object_3()
{
    CU_ASSERT_EQUAL(hash_object((void *)(uintptr_t)3), 3);
}

int main()
{
    CU_pSuite pSuite = NULL;
    CU_initialize_registry();
    pSuite = CU_add_suite("hash_object", NULL, NULL);
    CU_add_test(pSuite, "test_hash_object_1", test_hash_object_1);
    CU_add_test(pSuite, "test_hash_object_2", test_hash_object_2);
    CU_add_test(pSuite, "test_hash_object_3", test_hash_object_3);
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return 0;
}
