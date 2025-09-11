
#include "../../codebase/hash_table.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

typedef struct _HashTableEntity {
    HashTableKey key;
    HashTableValue value;
    struct _HashTableEntity *next;
} HashTableEntity;

static inline int hash_table_hashing_key(const HashTable *hash_table,
                                         HashTableKey key)
{
    return hash_table->hash_func(key) % hash_table->_allocated;
}

static int hash_table_hashing_key_test_1()
{
    HashTable hash_table;
    HashTableEntity *entity;
    HashTableKey key = 1;
    HashTableValue value = 1;
    hash_table_init(&hash_table, 10, hash_table_hashing_key);
    entity = hash_table_get(&hash_table, key);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_set(&hash_table, key, value);
    entity = hash_table_get(&hash_table, key);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_EQUAL(entity->key, key);
    CU_ASSERT_EQUAL(entity->value, value);
    hash_table_destroy(&hash_table);
    return 0;
}

static int hash_table_hashing_key_test_2()
{
    HashTable hash_table;
    HashTableEntity *entity;
    HashTableKey key = 1;
    HashTableValue value = 1;
    hash_table_init(&hash_table, 10, hash_table_hashing_key);
    entity = hash_table_get(&hash_table, key);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_set(&hash_table, key, value);
    entity = hash_table_get(&hash_table, key);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_EQUAL(entity->key, key);
    CU_ASSERT_EQUAL(entity->value, value);
    hash_table_destroy(&hash_table);
    return 0;
}

static int hash_table_hashing_key_test_3()
{
    HashTable hash_table;
    HashTableEntity *entity;
    HashTableKey key = 1;
    HashTableValue value = 1;
    hash_table_init(&hash_table, 10, hash_table_hashing_key);
    entity = hash_table_get(&hash_table, key);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_set(&hash_table, key, value);
    entity = hash_table_get(&hash_table, key);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_EQUAL(entity->key, key);
    CU_ASSERT_EQUAL(entity->value, value);
    hash_table_destroy(&hash_table);
    return 0;
}

static int hash_table_hashing_key_test_4()
{
    HashTable hash_table;
    HashTableEntity *entity;
    HashTableKey key = 1;
    HashTableValue value = 1;
    hash_table_init(&hash_table, 10, hash_table_hashing_key);
    entity = hash_table_get(&hash_table, key);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_set(&hash_table, key, value);
    entity = hash_table_get(&hash_table, key);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_EQUAL(entity->key, key);
    CU_ASSERT_EQUAL(entity->value, value);
    hash_table_destroy(&hash_table);
    return 0;
}

static int hash_table_hashing_key_test_5()
{
    HashTable hash_table;
    HashTableEntity *entity;
    HashTableKey key = 1;
    HashTableValue value = 1;
    hash_table_init(&hash_table, 10, hash_table_hashing_key);
    entity = hash_table_get(&hash_table, key);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_set(&hash_table, key, value);
    entity = hash_table_get(&hash_table, key);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_EQUAL(entity->key, key);
    CU_ASSERT_EQUAL(entity->value, value);
    hash_table_destroy(&hash_table);
    return 0;
}

static int hash_table_hashing_key_test_6()
{
    HashTable hash_table;
    HashTableEntity *entity;
    HashTableKey key = 1;
    HashTableValue value = 1;
    hash_table_init(&hash_table, 10, hash_table_hashing_key);
    entity = hash_table_get(&hash_table, key);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_set(&hash_table, key, value);
    entity = hash_table_get(&hash_table, key);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_EQUAL(entity->key, key);
    CU_ASSERT_EQUAL(entity->value, value);
    hash_table_destroy(&hash_table);
    return 0;
}

static int hash_table_hashing_key_test_7()
{
    HashTable hash_table;
    HashTableEntity *entity;
    HashTableKey key = 1;
    HashTableValue value = 1;
    hash_table_init(&hash_table, 10, hash_table_hashing_key);
    entity = hash_table_get(&hash_table, key);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_set(&hash_table, key, value);
    entity = hash_table_get(&hash_table, key);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_EQUAL(entity->key, key);
    CU_ASSERT_EQUAL(entity->value, value);
    hash_table_destroy(&hash_table);
    return 0;
}

static int hash_table_hashing_key_test_8()
{
    HashTable hash_table;
    HashTableEntity *entity;
    HashTableKey key = 1;
    HashTableValue value = 1;
    hash_table_init(&hash_table, 10, hash_table_hashing_key);
    entity = hash_table_get(&hash_table, key);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_set(&hash_table, key, value);
    entity = hash_table_get(&hash_table, key);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_EQUAL(entity->key, key);
    CU_ASSERT_EQUAL(entity->value, value);
    hash_table_destroy(&hash_table);
    return 0;
}

static int hash_table_hashing_key_test_9()
{
    HashTable hash_table;
    HashTableEntity *entity;
    HashTableKey key = 1;
    HashTableValue value = 1;
    hash_table_init(&hash_table, 10, hash_table_hashing_key);
    entity = hash_table_get(&hash_table, key);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_set(&hash_table, key, value);
    entity = hash_table_get(&hash_table, key);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_EQUAL(entity->key, key);
    CU_ASSERT_EQUAL(entity->value, value);
    hash_table_destroy(&hash_table);
    return 0;
}

static int hash_table_hashing_key_test_10()
{
    HashTable hash_table;
    HashTableEntity *entity;
    HashTableKey key = 1;
    HashTableValue value = 1;
    hash_table_init(&hash_table, 10, hash_table_hashing_key);
    entity = hash_table_get(&hash_table, key);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_set(&hash_table, key, value);
    entity = hash_table_get(&hash_table, key);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_EQUAL(entity->key, key);
    CU_ASSERT_EQUAL(entity->value, value);
    hash_table_destroy(&hash_table);
    return 0;
}

static int hash_table_hashing_key_test_11()
{
    HashTable hash_table;
    HashTableEntity *entity;
    HashTableKey key = 1;
    HashTableValue value = 1;
    hash_table_init(&hash_table, 10, hash_table_hashing_key);
    entity = hash_table_get(&hash_table, key);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_set(&hash_table, key, value);
    entity = hash_table_get(&hash_table, key);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_EQUAL(entity->key, key);
    CU_ASSERT_EQUAL(entity->value, value);
    hash_table_destroy(&hash_table);
    return 0;
}

static int hash_table_hashing_key_test_12()
{
    HashTable hash_table;
    HashTableEntity *entity;
    HashTableKey key = 1;
    HashTableValue value = 1;
    hash_table_init(&hash_table, 10, hash_table_hashing_key);
    entity = hash_table_get(&hash_table, key);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_set(&hash_table, key, value);
    entity = hash_table_get(&hash_table, key);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_EQUAL(entity->key, key);
    CU_ASSERT_EQUAL(entity->value, value);
    hash_table_destroy(&hash_table);
    return 0;
}

static int hash_table_hashing_key_test_13()
{
    HashTable hash_table;
    HashTableEntity *entity;
    HashTableKey key = 1;
    HashTableValue value = 1;
    hash_table_init(&hash_table, 10, hash_table_hashing_key);
    entity = hash_table_get(&hash_table, key);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_set(&hash_table, key, value);
    entity = hash_table_get(&hash_table, key);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_EQUAL(entity->key, key);
    CU_ASSERT_EQUAL(entity->value, value);
    hash_table_destroy(&hash_table);
    return 0;
}

static int hash_table_hashing_key_test_14()
{
    HashTable hash_table;
    HashTableEntity *entity;
    HashTableKey key = 1;
    HashTableValue value = 1;
    hash_table_init(&hash_table, 10, hash_table_hashing_key);
    entity = hash_table_get(&hash_table, key);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_set(&hash_table, key, value);
    entity = hash_table_get(&hash_table, key);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_EQUAL(entity->key, key);
    CU_ASSERT_EQUAL(entity->value, value);
    hash_table_destroy(&hash_table);
    return 0;
}

static int hash_table_hashing_key_test_15()
{
    HashTable hash_table;
    HashTableEntity *entity;
    HashTableKey key = 1;
    HashTableValue value = 1;
    hash_table_init(&hash_table, 10, hash_table_hashing_key);
    entity = hash_table_get(&hash_table, key);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_set(&hash_table, key, value);
    entity = hash_table_get(&hash_table, key);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_EQUAL(entity->key, key);
    CU_ASSERT_EQUAL(entity->value, value);
    hash_table_destroy(&hash_table);
    return 0;
}

static int hash_table_hashing_key_test_16()
{
    HashTable hash_table;
    HashTableEntity *entity;
    HashTableKey key = 1;
    HashTableValue value = 1;
    hash_table_init(&hash_table, 10, hash_table_hashing_key);
    entity = hash_table_get(&hash_table, key);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_set(&hash_table, key, value);
    entity = hash_table_get(&hash_table, key);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_EQUAL(entity->key, key);
    CU_ASSERT_EQUAL(entity->value, value);
    hash_table_destroy(&hash_table);
    return 0;
}

static int hash_table_hashing_key_test_17()
{
    HashTable hash_table;
    HashTableEntity *entity;
    HashTableKey key = 1;
    HashTableValue value = 1;
    hash_table_init(&hash_table, 10, hash_table_hashing_key);
    entity = hash_table_get(&hash_table, key);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_set(&hash_table, key, value);
    entity = hash_table_get(&hash_table, key);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_EQUAL(entity->key, key);
    CU_ASSERT_EQUAL(entity->value, value);
    hash_table_destroy(&hash_table);
    return 0;
}

static int hash_table_hashing_key_test_18()
{
    HashTable hash_table;
    HashTableEntity *entity;
    HashTableKey key = 1;
    HashTableValue value = 1;
    hash_table_init(&hash_table, 10, hash_table_hashing_key);
    entity = hash_table_get(&hash_table, key);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_set(&hash_table, key, value);
    entity = hash_table_get(&hash_table, key);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_EQUAL(entity->key, key);
    CU_ASSERT_EQUAL(entity->value, value);
    hash_table_destroy(&hash_table);
    return 0;
}

static int hash_table_hashing_key_test_19()
{
    HashTable hash_table;
    HashTableEntity *entity;