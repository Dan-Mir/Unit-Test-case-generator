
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

static HashTableEntity * hash_table_last_entity_before_index(const HashTable *hash_table, int index)
{
    HashTableEntity *last = NULL;
    for (int i = index - 1; i >= 0; --i) {
        if (hash_table->data[i] != NULL) {
            last = hash_table->data[i];
            while (last->next != NULL) {
                last = last->next;
            }
            break;
        }
    }
    return last;
}

static void test_hash_table_last_entity_before_index_empty()
{
    HashTable *hash_table = hash_table_create(10);
    CU_ASSERT_PTR_NULL(hash_table_last_entity_before_index(hash_table, 0));
    hash_table_destroy(hash_table);
}

static void test_hash_table_last_entity_before_index_one_entity()
{
    HashTable *hash_table = hash_table_create(10);
    hash_table_insert(hash_table, "key", "value");
    CU_ASSERT_PTR_NULL(hash_table_last_entity_before_index(hash_table, 0));
    CU_ASSERT_PTR_NOT_NULL(hash_table_last_entity_before_index(hash_table, 1));
    hash_table_destroy(hash_table);
}

static void test_hash_table_last_entity_before_index_two_entities()
{
    HashTable *hash_table = hash_table_create(10);
    hash_table_insert(hash_table, "key", "value");
    hash_table_insert(hash_table, "key2", "value2");
    CU_ASSERT_PTR_NULL(hash_table_last_entity_before_index(hash_table, 0));
    CU_ASSERT_PTR_NOT_NULL(hash_table_last_entity_before_index(hash_table, 1));
    CU_ASSERT_PTR_NOT_NULL(hash_table_last_entity_before_index(hash_table, 2));
    hash_table_destroy(hash_table);
}

static void test_hash_table_last_entity_before_index_three_entities()
{
    HashTable *hash_table = hash_table_create(10);
    hash_table_insert(hash_table, "key", "value");
    hash_table_insert(hash_table, "key2", "value2");
    hash_table_insert(hash_table, "key3", "value3");
    CU_ASSERT_PTR_NULL(hash_table_last_entity_before_index(hash_table, 0));
    CU_ASSERT_PTR_NOT_NULL(hash_table_last_entity_before_index(hash_table, 1));
    CU_ASSERT_PTR_NOT_NULL(hash_table_last_entity_before_index(hash_table, 2));
    CU_ASSERT_PTR_NOT_NULL(hash_table_last_entity_before_index(hash_table, 3));
    hash_table_destroy(hash_table);
}

static void test_hash_table_last_entity_before_index_four_entities()
{
    HashTable *hash_table = hash_table_create(10);
    hash_table_insert(hash_table, "key", "value");
    hash_table_insert(hash_table, "key2", "value2");
    hash_table_insert(hash_table, "key3", "value3");
    hash_table_insert(hash_table, "key4", "value4");
    CU_ASSERT_PTR_NULL(hash_table_last_entity_before_index(hash_table, 0));
    CU_ASSERT_PTR_NOT_NULL(hash_table_last_entity_before_index(hash_table, 1));
    CU_ASSERT_PTR_NOT_NULL(hash_table_last_entity_before_index(hash_table, 2));
    CU_ASSERT_PTR_NOT_NULL(hash_table_last_entity_before_index(hash_table, 3));
    CU_ASSERT_PTR_NOT_NULL(hash_table_last_entity_before_index(hash_table, 4));
    hash_table_destroy(hash_table);
}

static void test_hash_table_last_entity_before_index_five_entities()
{
    HashTable *hash_table = hash_table_create(10);
    hash_table_insert(hash_table, "key", "value");
    hash_table_insert(hash_table, "key2", "value2");
    hash_table_insert(hash_table, "key3", "value3");
    hash_table_insert(hash_table, "key4", "value4");
    hash_table_insert(hash_table, "key5", "value5");
    CU_ASSERT_PTR_NULL(hash_table_last_entity_before_index(hash_table, 0));
    CU_ASSERT_PTR_NOT_NULL(hash_table_last_entity_before_index(hash_table, 1));
    CU_ASSERT_PTR_NOT_NULL(hash_table_last_entity_before_index(hash_table, 2));
    CU_ASSERT_PTR_NOT_NULL(hash_table_last_entity_before_index(hash_table, 3));
    CU_ASSERT_PTR_NOT_NULL(hash_table_last_entity_before_index(hash_table, 4));
    CU_ASSERT_PTR_NOT_NULL(hash_table_last_entity_before_index(hash_table, 5));
    hash_table_destroy(hash_table);
}

static void test_hash_table_last_entity_before_index_six_entities()
{
    HashTable *hash_table = hash_table_create(10);
    hash_table_insert(hash_table, "key", "value");
    hash_table_insert(hash_table, "key2", "value2");
    hash_table_insert(hash_table, "key3", "value3");
    hash_table_insert(hash_table, "key4", "value4");
    hash_table_insert(hash_table, "key5", "value5");
    hash_table_insert(hash_table, "key6", "value6");
    CU_ASSERT_PTR_NULL(hash_table_last_entity_before_index(hash_table, 0));
    CU_ASSERT_PTR_NOT_NULL(hash_table_last_entity_before_index(hash_table, 1));
    CU_ASSERT_PTR_NOT_NULL(hash_table_last_entity_before_index(hash_table, 2));
    CU_ASSERT_PTR_NOT_NULL(hash_table_last_entity_before_index(hash_table, 3));
    CU_ASSERT_PTR_NOT_NULL(hash_table_last_entity_before_index(hash_table, 4));
    CU_ASSERT_PTR_NOT_NULL(hash_table_last_entity_before_index(hash_table, 5));
    CU_ASSERT_PTR_NOT_NULL(hash_table_last_entity_before_index(hash_table, 6));
    hash_table_destroy(hash_table);
}

static void test_hash_table_last_entity_before_index_seven_entities()
{
    HashTable *hash_table = hash_table_create(10);
    hash_table_insert(hash_table, "key", "value");
    hash_table_insert(hash_table, "key2", "value2");
    hash_table_insert(hash_table, "key3", "value3");
    hash_table_insert(hash_table, "key4", "value4");
    hash_table_insert(hash_table, "key5", "value5");
    hash_table_insert(hash_table, "key6", "value6");
    hash_table_insert(hash_table, "key7", "value7");
    CU_ASSERT_PTR_NULL(hash_table_last_entity_before_index(hash_table, 0));
    CU_ASSERT_PTR_NOT_NULL(hash_table_last_entity_before_index(hash_table, 1));
    CU_ASSERT_PTR_NOT_NULL(hash_table_last_entity_before_index(hash_table, 2));
    CU_ASSERT_PTR_NOT_NULL(hash_table_last_entity_before_index(hash_table, 3));
    CU_ASSERT_PTR_NOT_NULL(hash_table_last_entity_before_index(hash_table, 4));
    CU_ASSERT_PTR_NOT_NULL(hash_table_last_entity_before_index(hash_table, 5));
    CU_ASSERT_PTR_NOT_NULL(hash_table_last_entity_before_index(hash_table, 6));
    CU_ASSERT_PTR_NOT_NULL(hash_table_last_entity_before_index(hash_table, 7));
    hash_table_destroy(hash_table);
}

static void test_hash_table_last_entity_before_index_eight_entities()
{
    HashTable *hash_table = hash_table_create(10);
    hash_table_insert(hash_table, "key", "value");
    hash_table_insert(hash_table, "key2", "value2");
    hash_table_insert(hash_table, "key3", "value3");
    hash_table_insert(hash_table, "key4", "value4");
    hash_table_insert(hash_table, "key5", "value5");
    hash_table_insert(hash_table, "key6", "value6");
    hash_table_insert(hash_table, "key7", "value7");
    hash_table_insert(hash_table, "key8", "value8");
    CU_ASSERT_PTR_NULL(hash_table_last_entity_before_index(hash_table, 0));
    CU_ASSERT_PTR_NOT_NULL(hash_table_last_entity_before_index(hash_table, 1));
    CU_ASSERT_PTR_NOT_NULL(hash_table_last_entity_before_index(hash_table, 2));
    CU_ASSERT_PTR_NOT_NULL(hash_table_last_entity_before_index(hash_table, 3));
    CU_ASSERT_PTR_NOT_NULL(hash_table_last_entity_before_index(hash_table, 4));
    CU_ASSERT_PTR_NOT_NULL(hash_table_last_entity_before_index(hash_table, 5));
    CU_ASSERT_PTR_NOT_NULL(hash_table_last_entity_before_index(hash_table, 6));
    CU_ASSERT_PTR_NOT_NULL(hash_table_last_entity_before_index(hash_table, 7));
    CU_ASSERT_PTR_NOT_NULL(hash_table_last_entity_before_index(hash_table, 8));
    hash_table_destroy(hash_table);
}

static void test_hash_table_last_entity_before_index_nine_entities()
{
    HashTable *hash_table = hash_table_create(10);
    hash_table_insert(hash_table, "key", "value");
    hash_table_insert(hash_table, "key2", "value2");
    hash_table_insert(hash_table, "key3", "value3");
    hash_table_insert(hash_table, "key4", "value4");
    hash_table_insert(hash_table, "key5", "value5");
    hash_table_insert(hash_table, "key6", "value6");
    hash_table_insert(hash_table, "key7", "value7");
    hash_table_insert(hash_table, "key8", "value8");
    hash_table_insert(hash_table, "key9", "value9");
    CU_ASSERT_PTR_NULL(hash_table_last_entity_before_index(hash_table, 0));
    CU_ASSERT_PTR_NOT_NULL(hash