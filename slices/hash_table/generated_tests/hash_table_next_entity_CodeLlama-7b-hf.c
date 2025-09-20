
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

HashTableEntity *hash_table_next_entity(const HashTable *hash_table,
                                        HashTableEntity *entity)
{
    HashTableEntity *next = entity->next;
    if (next != NULL)
        return next;

    int index = hash_table_hashing_key(hash_table, entity->key);
    return hash_table_next_entity_from_index(hash_table, index + 1);
}

void test_hash_table_next_entity_empty()
{
    HashTable *hash_table = hash_table_create(10);
    HashTableEntity *entity = hash_table_next_entity(hash_table, NULL);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_destroy(hash_table);
}

void test_hash_table_next_entity_one()
{
    HashTable *hash_table = hash_table_create(10);
    HashTableEntity *entity = hash_table_next_entity(hash_table, NULL);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_destroy(hash_table);
}

void test_hash_table_next_entity_two()
{
    HashTable *hash_table = hash_table_create(10);
    HashTableEntity *entity = hash_table_next_entity(hash_table, NULL);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_destroy(hash_table);
}

void test_hash_table_next_entity_three()
{
    HashTable *hash_table = hash_table_create(10);
    HashTableEntity *entity = hash_table_next_entity(hash_table, NULL);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_destroy(hash_table);
}

void test_hash_table_next_entity_four()
{
    HashTable *hash_table = hash_table_create(10);
    HashTableEntity *entity = hash_table_next_entity(hash_table, NULL);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_destroy(hash_table);
}

void test_hash_table_next_entity_five()
{
    HashTable *hash_table = hash_table_create(10);
    HashTableEntity *entity = hash_table_next_entity(hash_table, NULL);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_destroy(hash_table);
}

void test_hash_table_next_entity_six()
{
    HashTable *hash_table = hash_table_create(10);
    HashTableEntity *entity = hash_table_next_entity(hash_table, NULL);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_destroy(hash_table);
}

void test_hash_table_next_entity_seven()
{
    HashTable *hash_table = hash_table_create(10);
    HashTableEntity *entity = hash_table_next_entity(hash_table, NULL);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_destroy(hash_table);
}

void test_hash_table_next_entity_eight()
{
    HashTable *hash_table = hash_table_create(10);
    HashTableEntity *entity = hash_table_next_entity(hash_table, NULL);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_destroy(hash_table);
}

void test_hash_table_next_entity_nine()
{
    HashTable *hash_table = hash_table_create(10);
    HashTableEntity *entity = hash_table_next_entity(hash_table, NULL);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_destroy(hash_table);
}

void test_hash_table_next_entity_ten()
{
    HashTable *hash_table = hash_table_create(10);
    HashTableEntity *entity = hash_table_next_entity(hash_table, NULL);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_destroy(hash_table);
}

void test_hash_table_next_entity_eleven()
{
    HashTable *hash_table = hash_table_create(10);
    HashTableEntity *entity = hash_table_next_entity(hash_table, NULL);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_destroy(hash_table);
}

void test_hash_table_next_entity_twelve()
{
    HashTable *hash_table = hash_table_create(10);
    HashTableEntity *entity = hash_table_next_entity(hash_table, NULL);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_destroy(hash_table);
}

void test_hash_table_next_entity_thirteen()
{
    HashTable *hash_table = hash_table_create(10);
    HashTableEntity *entity = hash_table_next_entity(hash_table, NULL);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_destroy(hash_table);
}

void test_hash_table_next_entity_fourteen()
{
    HashTable *hash_table = hash_table_create(10);
    HashTableEntity *entity = hash_table_next_entity(hash_table, NULL);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_destroy(hash_table);
}

void test_hash_table_next_entity_fifteen()
{
    HashTable *hash_table = hash_table_create(10);
    HashTableEntity *entity = hash_table_next_entity(hash_table, NULL);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_destroy(hash_table);
}

void test_hash_table_next_entity_sixteen()
{
    HashTable *hash_table = hash_table_create(10);
    HashTableEntity *entity = hash_table_next_entity(hash_table, NULL);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_destroy(hash_table);
}

void test_hash_table_next_entity_seventeen()
{
    HashTable *hash_table = hash_table_create(10);
    HashTableEntity *entity = hash_table_next_entity(hash_table, NULL);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_destroy(hash_table);
}

void test_hash_table_next_entity_eighteen()
{
    HashTable *hash_table = hash_table_create(10);
    HashTableEntity *entity = hash_table_next_entity(hash_table, NULL);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_destroy(hash_table);
}

void test_hash_table_next_entity_nineteen()
{
    HashTable *hash_table = hash_table_create(10);
    HashTableEntity *entity = hash_table_next_entity(hash_table, NULL);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_destroy(hash_table);
}

void test_hash_table_next_entity_twenty()
{
    HashTable *hash_table = hash_table_create(10);
    HashTableEntity *entity = hash_table_next_entity(hash_table, NULL);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_destroy(hash_table);
}

void test_hash_table_next_entity_twenty_one()
{
    HashTable *hash_table = hash_table_create(10);
    HashTableEntity *entity = hash_table_next_entity(hash_table, NULL);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_destroy(hash_table);
}

void test_hash_table_next_entity_twenty_two()
{
    HashTable *hash_table = hash_table_create(10);
    HashTableEntity *entity = hash_table_next_entity(hash_table, NULL);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_destroy(hash_table);
}

void test_hash_table_next_entity_twenty_three()
{
    HashTable *hash_table = hash_table_create(10);
    HashTableEntity *entity = hash_table_next_entity(hash_table, NULL);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_destroy(hash_table);
}

void test_hash_table_next_entity_twenty_four()
{
    HashTable *hash_table = hash_table_create(10);
    HashTableEntity *entity = hash_table_next_entity(hash_table, NULL);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_destroy(hash_table);
}

void test_hash_table_next_entity_twenty_five()
{
    HashTable *hash_table = hash_table_create(10);
    HashTableEntity *entity = hash_table_next_entity(hash_table, NULL);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_destroy(hash_table);
}

void test_hash_table_next_entity_twenty_six()
{
    HashTable *hash_table = hash_table_create(10);
    HashTableEntity *entity = hash_table_next_entity(hash_table, NULL);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_destroy(hash_table);
}

void test_hash_table_next_entity_twenty_seven()
{
    HashTable *hash_table = hash_table_create(10);
    HashTableEntity *entity = hash_table_next_entity(hash_table, NULL);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_destroy(hash_table);
}

void test_hash_table_next_entity_twenty_eight()
{
    HashTable *hash_table = hash_table_create(10);
    HashTableEntity *entity = hash_table_next_entity(hash_table, NULL);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_destroy(hash_table);
}

void test_hash_table_next_entity_twenty_nine()
{
    HashTable *hash_table = hash_table_create(10);
    HashTableEntity *entity = hash_table_next_entity(hash_table, NULL);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_destroy(hash_table);
}

void test_hash_table_next_entity_thirty()
{
    HashTable *hash_table = hash_table_create(10);
    HashTableEntity *entity = hash_table_next_entity(hash_table, NULL);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_destroy(hash_table);
}

void test_hash_table_next_entity_thirty_one()
{
    HashTable *hash_table = hash_table_create(10);
    HashTableEntity *entity = hash_table_next_entity(hash_table, NULL);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_destroy(hash_table);
}

void test_hash_table_next_entity_thirty_two()
{
    HashTable *hash_table = hash_table_create(10);
    HashTableEntity *entity = hash_table_next_entity(hash_table, NULL);
    CU_ASSERT_PTR_NULL(entity);
    hash_table_destroy(hash_table);
}

void test_hash_table_next_entity_thirty_three()
{
    HashTable *hash_table = hash_table_create(10);
    HashTableEntity *entity = hash_table_next_entity(hash_table, NULL);
    CU_ASSERT_PTR_NULL(entity);
