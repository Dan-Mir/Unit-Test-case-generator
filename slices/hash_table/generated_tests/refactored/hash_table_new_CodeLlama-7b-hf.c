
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

HashTable *hash_table_new(HashTableHashFunc hash_func,
                          HashTableEqualFunc equal_func,
                          HashTableFreeKeyFunc free_key_func,
                          HashTableFreeValueFunc free_value_func)
{
    HashTable *hash_table = (HashTable *)malloc(sizeof(HashTable));
    hash_table->hash_func = hash_func;
    hash_table->equal_func = equal_func;
    hash_table->free_key_func = free_key_func;
    hash_table->free_value_func = free_value_func;

    /** initiate default size */
    hash_table->_allocated = 16;
    hash_table->length = 0;
    hash_table->data = (HashTableEntity **)malloc(sizeof(HashTableEntity *) *
                                                  hash_table->_allocated);
    memset(hash_table->data,
           0,
           sizeof(HashTableEntity *) * hash_table->_allocated);

    hash_table->_collisions = 0;
    return hash_table;
}

void hash_table_free(HashTable *hash_table)
{
    if (hash_table == NULL) {
        return;
    }

    if (hash_table->data != NULL) {
        for (int i = 0; i < hash_table->_allocated; i++) {
            HashTableEntity *entity = hash_table->data[i];
            while (entity != NULL) {
                HashTableEntity *next = entity->next;
                if (hash_table->free_key_func != NULL) {
                    hash_table->free_key_func(entity->key);
                }
                if (hash_table->free_value_func != NULL) {
                    hash_table->free_value_func(entity->value);
                }
                free(entity);
                entity = next;
            }
        }
        free(hash_table->data);
    }
    free(hash_table);
}

int hash_table_put(HashTable *hash_table,
                   HashTableKey key,
                   HashTableValue value)
{
    if (hash_table == NULL) {
        return -1;
    }

    if (hash_table->length >= hash_table->_allocated) {
        hash_table->_allocated *= 2;
        hash_table->data = (HashTableEntity **)realloc(hash_table->data,
                                                      sizeof(HashTableEntity *) *
                                                      hash_table->_allocated);
        memset(hash_table->data + hash_table->length,
               0,
               sizeof(HashTableEntity *) * (hash_table->_allocated -
                                          hash_table->length));
    }

    int index = hash_table->hash_func(key) % hash_table->_allocated;
    HashTableEntity *entity = hash_table->data[index];
    while (entity != NULL) {
        if (hash_table->equal_func(entity->key, key)) {
            if (hash_table->free_value_func != NULL) {
                hash_table->free_value_func(entity->value);
            }
            entity->value = value;
            return 0;
        }
        entity = entity->next;
    }

    entity = (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity->key = key;
    entity->value = value;
    entity->next = hash_table->data[index];
    hash_table->data[index] = entity;
    hash_table->length++;
    return 0;
}

void test_hash_table_put_1()
{
    HashTable *hash_table = hash_table_new(NULL, NULL, NULL, NULL);
    CU_ASSERT_EQUAL(hash_table_put(hash_table, "key1", "value1"), 0);
    CU_ASSERT_EQUAL(hash_table_put(hash_table, "key2", "value2"), 0);
    CU_ASSERT_EQUAL(hash_table_put(hash_table, "key3", "value3"), 0);
    CU_ASSERT_EQUAL(hash_table_put(hash_table, "key4", "value4"), 0);
    CU_ASSERT_EQUAL(hash_table_put(hash_table, "key5", "value5"), 0);
    CU_ASSERT_EQUAL(hash_table_put(hash_table, "key6", "value6"), 0);
    CU_ASSERT_EQUAL(hash_table_put(hash_table, "key7", "value7"), 0);
    CU_ASSERT_EQUAL(hash_table_put(hash_table, "key8", "value8"), 0);
    CU_ASSERT_EQUAL(hash_table_put(hash_table, "key9", "value9"), 0);
    CU_ASSERT_EQUAL(hash_table_put(hash_table, "key10", "value10"), 0);
    CU_ASSERT_EQUAL(hash_table_put(hash_table, "key11", "value11"), 0);
    CU_ASSERT_EQUAL(hash_table_put(hash_table, "key12", "value12"), 0);
    hash_table_free(hash_table);
}

void test_hash_table_put_2()
{
    HashTable *hash_table = hash_table_new(NULL, NULL, NULL, NULL);
    CU_ASSERT_EQUAL(hash_table_put(hash_table, "key1", "value1"), 0);
    CU_ASSERT_EQUAL(hash_table_put(hash_table, "key1", "value2"), 0);
    CU_ASSERT_EQUAL(hash_table_put(hash_table, "key1", "value3"), 0);
    hash_table_free(hash_table);
}

void test_hash_table_put_3()
{
    HashTable *hash_table = hash_table_new(NULL, NULL, NULL, NULL);
    CU_ASSERT_EQUAL(hash_table_put(hash_table, "key1", "value1"), 0);
    CU_ASSERT_EQUAL(hash_table_put(hash_table, "key2", "value2"), 0);
    CU_ASSERT_EQUAL(hash_table_put(hash_table, "key3", "value3"), 0);
    CU_ASSERT_EQUAL(hash_table_put(hash_table, "key4", "value4"), 0);
    CU_ASSERT_EQUAL(hash_table_put(hash_table, "key5", "value5"), 0);
    CU_ASSERT_EQUAL(hash_table_put(hash_table, "key6", "value6"), 0);
    CU_ASSERT_EQUAL(hash_table_put(hash_table, "key7", "value7"), 0);
    CU_ASSERT_EQUAL(hash_table_put(hash_table, "key8", "value8"), 0);
    CU_ASSERT_EQUAL(hash_table_put(hash_table, "key9", "value9"), 0);
    CU_ASSERT_EQUAL(hash_table_put(hash_table, "key10", "value10"), 0);
    CU_ASSERT_EQUAL(hash_table_put(hash_table, "key11", "value11"), 0);
    CU_ASSERT_EQUAL(hash_table_put(hash_table, "key12", "value12"), 0);
    hash_table_free(hash_table);
}

int main()
{
    CU_pSuite pSuite = NULL;
    CU_initialize_registry();
    pSuite = CU_add_suite("Suite_hash_table_put", NULL, NULL);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (!CU_add_test(pSuite, "test_hash_table_put_1", test_hash_table_put_1)) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (!CU_add_test(pSuite, "test_hash_table_put_2", test_hash_table_put_2)) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (!CU_add_test(pSuite, "test_hash_table_put_3", test_hash_table_put_3)) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}
