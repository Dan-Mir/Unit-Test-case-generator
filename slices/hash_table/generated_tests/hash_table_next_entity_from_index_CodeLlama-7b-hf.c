
#include "hash_table_next_entity_from_index.h"
#include "CUnit/CUnit.h"
#include "CUnit/Basic.h"
#include "../../codebase/hash_table.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

static HashTableEntity * hash_table_next_entity_from_index_test_case_1()
{
    HashTable *hash_table = hash_table_create(10);
    HashTableEntity *entity = hash_table_next_entity_from_index(hash_table, 0);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_destroy(hash_table);
    return NULL;
}

static HashTableEntity * hash_table_next_entity_from_index_test_case_2()
{
    HashTable *hash_table = hash_table_create(10);
    hash_table_insert(hash_table, "key1", "value1");
    HashTableEntity *entity = hash_table_next_entity_from_index(hash_table, 0);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_STRING_EQUAL(entity->key, "key1");
    CU_ASSERT_STRING_EQUAL(entity->value, "value1");
    hash_table_destroy(hash_table);
    return NULL;
}

static HashTableEntity * hash_table_next_entity_from_index_test_case_3()
{
    HashTable *hash_table = hash_table_create(10);
    hash_table_insert(hash_table, "key1", "value1");
    hash_table_insert(hash_table, "key2", "value2");
    HashTableEntity *entity = hash_table_next_entity_from_index(hash_table, 0);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_STRING_EQUAL(entity->key, "key1");
    CU_ASSERT_STRING_EQUAL(entity->value, "value1");
    entity = hash_table_next_entity_from_index(hash_table, 1);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_STRING_EQUAL(entity->key, "key2");
    CU_ASSERT_STRING_EQUAL(entity->value, "value2");
    hash_table_destroy(hash_table);
    return NULL;
}

static HashTableEntity * hash_table_next_entity_from_index_test_case_4()
{
    HashTable *hash_table = hash_table_create(10);
    hash_table_insert(hash_table, "key1", "value1");
    hash_table_insert(hash_table, "key2", "value2");
    hash_table_insert(hash_table, "key3", "value3");
    HashTableEntity *entity = hash_table_next_entity_from_index(hash_table, 0);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_STRING_EQUAL(entity->key, "key1");
    CU_ASSERT_STRING_EQUAL(entity->value, "value1");
    entity = hash_table_next_entity_from_index(hash_table, 1);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_STRING_EQUAL(entity->key, "key2");
    CU_ASSERT_STRING_EQUAL(entity->value, "value2");
    entity = hash_table_next_entity_from_index(hash_table, 2);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_STRING_EQUAL(entity->key, "key3");
    CU_ASSERT_STRING_EQUAL(entity->value, "value3");
    hash_table_destroy(hash_table);
    return NULL;
}

static HashTableEntity * hash_table_next_entity_from_index_test_case_5()
{
    HashTable *hash_table = hash_table_create(10);
    hash_table_insert(hash_table, "key1", "value1");
    hash_table_insert(hash_table, "key2", "value2");
    hash_table_insert(hash_table, "key3", "value3");
    hash_table_insert(hash_table, "key4", "value4");
    HashTableEntity *entity = hash_table_next_entity_from_index(hash_table, 0);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_STRING_EQUAL(entity->key, "key1");
    CU_ASSERT_STRING_EQUAL(entity->value, "value1");
    entity = hash_table_next_entity_from_index(hash_table, 1);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_STRING_EQUAL(entity->key, "key2");
    CU_ASSERT_STRING_EQUAL(entity->value, "value2");
    entity = hash_table_next_entity_from_index(hash_table, 2);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_STRING_EQUAL(entity->key, "key3");
    CU_ASSERT_STRING_EQUAL(entity->value, "value3");
    entity = hash_table_next_entity_from_index(hash_table, 3);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_STRING_EQUAL(entity->key, "key4");
    CU_ASSERT_STRING_EQUAL(entity->value, "value4");
    hash_table_destroy(hash_table);
    return NULL;
}

static HashTableEntity * hash_table_next_entity_from_index_test_case_6()
{
    HashTable *hash_table = hash_table_create(10);
    hash_table_insert(hash_table, "key1", "value1");
    hash_table_insert(hash_table, "key2", "value2");
    hash_table_insert(hash_table, "key3", "value3");
    hash_table_insert(hash_table, "key4", "value4");
    hash_table_insert(hash_table, "key5", "value5");
    HashTableEntity *entity = hash_table_next_entity_from_index(hash_table, 0);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_STRING_EQUAL(entity->key, "key1");
    CU_ASSERT_STRING_EQUAL(entity->value, "value1");
    entity = hash_table_next_entity_from_index(hash_table, 1);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_STRING_EQUAL(entity->key, "key2");
    CU_ASSERT_STRING_EQUAL(entity->value, "value2");
    entity = hash_table_next_entity_from_index(hash_table, 2);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_STRING_EQUAL(entity->key, "key3");
    CU_ASSERT_STRING_EQUAL(entity->value, "value3");
    entity = hash_table_next_entity_from_index(hash_table, 3);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_STRING_EQUAL(entity->key, "key4");
    CU_ASSERT_STRING_EQUAL(entity->value, "value4");
    entity = hash_table_next_entity_from_index(hash_table, 4);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_STRING_EQUAL(entity->key, "key5");
    CU_ASSERT_STRING_EQUAL(entity->value, "value5");
    hash_table_destroy(hash_table);
    return NULL;
}

static HashTableEntity * hash_table_next_entity_from_index_test_case_7()
{
    HashTable *hash_table = hash_table_create(10);
    hash_table_insert(hash_table, "key1", "value1");
    hash_table_insert(hash_table, "key2", "value2");
    hash_table_insert(hash_table, "key3", "value3");
    hash_table_insert(hash_table, "key4", "value4");
    hash_table_insert(hash_table, "key5", "value5");
    hash_table_insert(hash_table, "key6", "value6");
    HashTableEntity *entity = hash_table_next_entity_from_index(hash_table, 0);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_STRING_EQUAL(entity->key, "key1");
    CU_ASSERT_STRING_EQUAL(entity->value, "value1");
    entity = hash_table_next_entity_from_index(hash_table, 1);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_STRING_EQUAL(entity->key, "key2");
    CU_ASSERT_STRING_EQUAL(entity->value, "value2");
    entity = hash_table_next_entity_from_index(hash_table, 2);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_STRING_EQUAL(entity->key, "key3");
    CU_ASSERT_STRING_EQUAL(entity->value, "value3");
    entity = hash_table_next_entity_from_index(hash_table, 3);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_STRING_EQUAL(entity->key, "key4");
    CU_ASSERT_STRING_EQUAL(entity->value, "value4");
    entity = hash_table_next_entity_from_index(hash_table, 4);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_STRING_EQUAL(entity->key, "key5");
    CU_ASSERT_STRING_EQUAL(entity->value, "value5");
    entity = hash_table_next_entity_from_index(hash_table, 5);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_STRING_EQUAL(entity->key, "key6");
    CU_ASSERT_STRING_EQUAL(entity->value, "value6");
    hash_table_destroy(hash_table);
    return NULL;
}

static HashTableEntity * hash_table_next_entity_from_index_test_case_8()
{
    HashTable *hash_table = hash_table_create(10);
    hash_table_insert(hash_table, "key1", "value1");
    hash_table_insert(hash_table, "key2", "value2");
    hash_table_insert(hash_table, "key3", "value3");
    hash_table_insert(hash_table, "key4", "value4");
    hash_table_insert(hash_table, "key5", "value5");
    hash_table_insert(hash_table, "key6", "value6");
    hash_table_insert(hash_table, "key7", "value7");
    HashTableEntity *entity = hash_table_next_entity_from_index(hash_table, 0);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_STRING_EQUAL(entity->key, "key1");
    CU_ASSERT_STRING_EQUAL(entity->value, "value1");
    entity = hash_table_next_entity_from_index(hash_table, 1);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_STRING_EQUAL(entity->key, "key2");
    CU_ASSERT_STRING_EQUAL(entity->value, "value2");
    entity = hash_table_next_entity_from_index(hash_table, 2);
    CU_ASSERT_PTR_NOT