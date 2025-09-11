
#include "../test_hash_table_entity_from_key.h"
#include "../../codebase/hash_table.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

void test_hash_table_entity_from_key_NULL_hash_table(void)
{
    HashTableEntity *entity = hash_table_entity_from_key(NULL, 0);
    CU_ASSERT_PTR_NULL(entity);
}

void test_hash_table_entity_from_key_empty_hash_table(void)
{
    HashTable *hash_table = hash_table_create(10);
    HashTableEntity *entity = hash_table_entity_from_key(hash_table, 0);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_destroy(hash_table);
}

void test_hash_table_entity_from_key_non_empty_hash_table(void)
{
    HashTable *hash_table = hash_table_create(10);
    HashTableEntity *entity = hash_table_entity_from_key(hash_table, 0);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_destroy(hash_table);
}

int main(void)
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
    if ((NULL == CU_add_test(pSuite, "test of hash_table_entity_from_key with NULL hash table", test_hash_table_entity_from_key_NULL_hash_table)) ||
        (NULL == CU_add_test(pSuite, "test of hash_table_entity_from_key with empty hash table", test_hash_table_entity_from_key_empty_hash_table)) ||
        (NULL == CU_add_test(pSuite, "test of hash_table_entity_from_key with non-empty hash table", test_hash_table_entity_from_key_non_empty_hash_table)))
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
