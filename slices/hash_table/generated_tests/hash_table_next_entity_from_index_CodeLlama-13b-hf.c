
#include "../test_hash_table_next_entity_from_index.h"
#include "../../codebase/hash_table.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>

static int test_hash_table_next_entity_from_index_1()
{
    HashTable *hash_table = hash_table_new(10);
    HashTableEntity *entity = (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity->key = 1;
    entity->value = 1;
    entity->next = NULL;
    hash_table_insert(hash_table, entity->key, entity->value);
    HashTableEntity *next = hash_table_next_entity_from_index(hash_table, 0);
    CU_ASSERT(next != NULL);
    CU_ASSERT(next->key == 1);
    CU_ASSERT(next->value == 1);
    CU_ASSERT(next->next == NULL);
    free(entity);
    hash_table_free(hash_table);
    return 0;
}

static int test_hash_table_next_entity_from_index_2()
{
    HashTable *hash_table = hash_table_new(10);
    HashTableEntity *entity = (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity->key = 1;
    entity->value = 1;
    entity->next = NULL;
    hash_table_insert(hash_table, entity->key, entity->value);
    HashTableEntity *next = hash_table_next_entity_from_index(hash_table, 1);
    CU_ASSERT(next == NULL);
    free(entity);
    hash_table_free(hash_table);
    return 0;
}

static int test_hash_table_next_entity_from_index_3()
{
    HashTable *hash_table = hash_table_new(10);
    HashTableEntity *entity = (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity->key = 1;
    entity->value = 1;
    entity->next = NULL;
    hash_table_insert(hash_table, entity->key, entity->value);
    HashTableEntity *next = hash_table_next_entity_from_index(hash_table, 2);
    CU_ASSERT(next == NULL);
    free(entity);
    hash_table_free(hash_table);
    return 0;
}

static int test_hash_table_next_entity_from_index_4()
{
    HashTable *hash_table = hash_table_new(10);
    HashTableEntity *entity = (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity->key = 1;
    entity->value = 1;
    entity->next = NULL;
    hash_table_insert(hash_table, entity->key, entity->value);
    HashTableEntity *next = hash_table_next_entity_from_index(hash_table, 3);
    CU_ASSERT(next == NULL);
    free(entity);
    hash_table_free(hash_table);
    return 0;
}

static int test_hash_table_next_entity_from_index_5()
{
    HashTable *hash_table = hash_table_new(10);
    HashTableEntity *entity = (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity->key = 1;
    entity->value = 1;
    entity->next = NULL;
    hash_table_insert(hash_table, entity->key, entity->value);
    HashTableEntity *next = hash_table_next_entity_from_index(hash_table, 4);
    CU_ASSERT(next == NULL);
    free(entity);
    hash_table_free(hash_table);
    return 0;
}

static int test_hash_table_next_entity_from_index_6()
{
    HashTable *hash_table = hash_table_new(10);
    HashTableEntity *entity = (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity->key = 1;
    entity->value = 1;
    entity->next = NULL;
    hash_table_insert(hash_table, entity->key, entity->value);
    HashTableEntity *next = hash_table_next_entity_from_index(hash_table, 5);
    CU_ASSERT(next == NULL);
    free(entity);
    hash_table_free(hash_table);
    return 0;
}

static int test_hash_table_next_entity_from_index_7()
{
    HashTable *hash_table = hash_table_new(10);
    HashTableEntity *entity = (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity->key = 1;
    entity->value = 1;
    entity->next = NULL;
    hash_table_insert(hash_table, entity->key, entity->value);
    HashTableEntity *next = hash_table_next_entity_from_index(hash_table, 6);
    CU_ASSERT(next == NULL);
    free(entity);
    hash_table_free(hash_table);
    return 0;
}

static int test_hash_table_next_entity_from_index_8()
{
    HashTable *hash_table = hash_table_new(10);
    HashTableEntity *entity = (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity->key = 1;
    entity->value = 1;
    entity->next = NULL;
    hash_table_insert(hash_table, entity->key, entity->value);
    HashTableEntity *next = hash_table_next_entity_from_index(hash_table, 7);
    CU_ASSERT(next == NULL);
    free(entity);
    hash_table_free(hash_table);
    return 0;
}

static int test_hash_table_next_entity_from_index_9()
{
    HashTable *hash_table = hash_table_new(10);
    HashTableEntity *entity = (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity->key = 1;
    entity->value = 1;
    entity->next = NULL;
    hash_table_insert(hash_table, entity->key, entity->value);
    HashTableEntity *next = hash_table_next_entity_from_index(hash_table, 8);
    CU_ASSERT(next == NULL);
    free(entity);
    hash_table_free(hash_table);
    return 0;
}

static int test_hash_table_next_entity_from_index_10()
{
    HashTable *hash_table = hash_table_new(10);
    HashTableEntity *entity = (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity->key = 1;
    entity->value = 1;
    entity->next = NULL;
    hash_table_insert(hash_table, entity->key, entity->value);
    HashTableEntity *next = hash_table_next_entity_from_index(hash_table, 9);
    CU_ASSERT(next == NULL);
    free(entity);
    hash_table_free(hash_table);
    return 0;
}

static int test_hash_table_next_entity_from_index_11()
{
    HashTable *hash_table = hash_table_new(10);
    HashTableEntity *entity = (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity->key = 1;
    entity->value = 1;
    entity->next = NULL;
    hash_table_insert(hash_table, entity->key, entity->value);
    HashTableEntity *next = hash_table_next_entity_from_index(hash_table, 10);
    CU_ASSERT(next == NULL);
    free(entity);
    hash_table_free(hash_table);
    return 0;
}

static int test_hash_table_next_entity_from_index_12()
{
    HashTable *hash_table = hash_table_new(10);
    HashTableEntity *entity = (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity->key = 1;
    entity->value = 1;
    entity->next = NULL;
    hash_table_insert(hash_table, entity->key, entity->value);
    HashTableEntity *next = hash_table_next_entity_from_index(hash_table, 11);
    CU_ASSERT(next == NULL);
    free(entity);
    hash_table_free(hash_table);
    return 0;
}

static int test_hash_table_next_entity_from_index_13()
{
    HashTable *hash_table = hash_table_new(10);
    HashTableEntity *entity = (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity->key = 1;
    entity->value = 1;
    entity->next = NULL;
    hash_table_insert(hash_table, entity->key, entity->value);
    HashTableEntity *next = hash_table_next_entity_from_index(hash_table, 12);
    CU_ASSERT(next == NULL);
    free(entity);
    hash_table_free(hash_table);
    return 0;
}

static int test_hash_table_next_entity_from_index_14()
{
    HashTable *hash_table = hash_table_new(10);
    HashTableEntity *entity = (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity->key = 1;
    entity->value = 1;
    entity->next = NULL;
    hash_table_insert(hash_table, entity->key, entity->value);
    HashTableEntity *next = hash_table_next_entity_from_index(hash_table, 13);
    CU_ASSERT(next == NULL);
    free(entity);
    hash_table_free(hash_table);
    return 0;
}

static int test_hash_table_next_entity_from_index_15()
{
    HashTable *hash_table = hash_table_new(10);
    HashTableEntity *entity = (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity->key = 1;
    entity->value = 1;
    entity->next = NULL;
    hash_table_insert(hash_table, entity->key, entity->value);
    HashTableEntity *next = hash_table_next_entity_from_index(hash_table, 14);
    CU_ASSERT(next == NULL);
    free(entity);
    hash_table_free(hash_table);
    return 0;
}

static int test_hash_table_next_entity_from_index_16()
{
    HashTable *hash_table = hash_table_new(10);
    HashTableEntity *entity = (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity->key