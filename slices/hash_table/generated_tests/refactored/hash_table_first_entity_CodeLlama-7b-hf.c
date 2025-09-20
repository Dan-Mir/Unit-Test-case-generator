
#include "hash_table_first_entity.h"
#include "CUnit/Basic.h"
#include "../../../codebase/hash_table.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

void test_hash_table_first_entity_empty_hash_table()
{
    HashTable *hash_table = hash_table_create(10);
    HashTableEntity *entity = hash_table_first_entity(hash_table);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_destroy(hash_table);
}

void test_hash_table_first_entity_hash_table_with_one_entity()
{
    HashTable *hash_table = hash_table_create(10);
    HashTableKey key = "key";
    HashTableValue value = "value";
    hash_table_insert(hash_table, key, value);
    HashTableEntity *entity = hash_table_first_entity(hash_table);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_STRING_EQUAL(entity->key, key);
    CU_ASSERT_STRING_EQUAL(entity->value, value);
    hash_table_destroy(hash_table);
}

void test_hash_table_first_entity_hash_table_with_multiple_entities()
{
    HashTable *hash_table = hash_table_create(10);
    HashTableKey key1 = "key1";
    HashTableValue value1 = "value1";
    hash_table_insert(hash_table, key1, value1);
    HashTableKey key2 = "key2";
    HashTableValue value2 = "value2";
    hash_table_insert(hash_table, key2, value2);
    HashTableKey key3 = "key3";
    HashTableValue value3 = "value3";
    hash_table_insert(hash_table, key3, value3);
    HashTableEntity *entity = hash_table_first_entity(hash_table);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_STRING_EQUAL(entity->key, key1);
    CU_ASSERT_STRING_EQUAL(entity->value, value1);
    hash_table_destroy(hash_table);
}

int main()
{
    CU_pSuite pSuite = NULL;
    CU_initialize_registry();
    pSuite = CU_add_suite("Suite_hash_table_first_entity", NULL, NULL);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }
    if (!CU_add_test(pSuite, "test_hash_table_first_entity_empty_hash_table", test_hash_table_first_entity_empty_hash_table) ||
        !CU_add_test(pSuite, "test_hash_table_first_entity_hash_table_with_one_entity", test_hash_table_first_entity_hash_table_with_one_entity) ||
        !CU_add_test(pSuite, "test_hash_table_first_entity_hash_table_with_multiple_entities", test_hash_table_first_entity_hash_table_with_multiple_entities)) {
        CU_cleanup_registry();
        return CU_get_error();
    }
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}
