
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

static void hash_table_free_entity(HashTable *hash_table,
                                   HashTableEntity *entity)
{
    if (hash_table->free_key_func && entity->key) {
        hash_table->free_key_func(entity->key);
    }
    if (hash_table->free_value_func && entity->value) {
        hash_table->free_value_func(entity->value);
    }
    free(entity);
}

static void test_hash_table_free_entity_null_hash_table(void)
{
    HashTableEntity *entity = NULL;
    hash_table_free_entity(NULL, entity);
}

static void test_hash_table_free_entity_null_entity(void)
{
    HashTableEntity *entity = NULL;
    HashTable hash_table = {0};
    hash_table_free_entity(&hash_table, entity);
}

static void test_hash_table_free_entity_null_key(void)
{
    HashTableEntity *entity = NULL;
    HashTable hash_table = {0};
    hash_table.free_key_func = NULL;
    hash_table_free_entity(&hash_table, entity);
}

static void test_hash_table_free_entity_null_value(void)
{
    HashTableEntity *entity = NULL;
    HashTable hash_table = {0};
    hash_table.free_value_func = NULL;
    hash_table_free_entity(&hash_table, entity);
}

static void test_hash_table_free_entity_null_key_and_value(void)
{
    HashTableEntity *entity = NULL;
    HashTable hash_table = {0};
    hash_table.free_key_func = NULL;
    hash_table.free_value_func = NULL;
    hash_table_free_entity(&hash_table, entity);
}

static void test_hash_table_free_entity_key_and_value(void)
{
    HashTableEntity *entity = NULL;
    HashTable hash_table = {0};
    hash_table.free_key_func = (void (*)(void *))free;
    hash_table.free_value_func = (void (*)(void *))free;
    hash_table_free_entity(&hash_table, entity);
}

static void test_hash_table_free_entity_key(void)
{
    HashTableEntity *entity = NULL;
    HashTable hash_table = {0};
    hash_table.free_key_func = (void (*)(void *))free;
    hash_table.free_value_func = NULL;
    hash_table_free_entity(&hash_table, entity);
}

static void test_hash_table_free_entity_value(void)
{
    HashTableEntity *entity = NULL;
    HashTable hash_table = {0};
    hash_table.free_key_func = NULL;
    hash_table.free_value_func = (void (*)(void *))free;
    hash_table_free_entity(&hash_table, entity);
}

static void test_hash_table_free_entity_key_and_value_with_entity(void)
{
    HashTableEntity *entity = NULL;
    HashTable hash_table = {0};
    hash_table.free_key_func = (void (*)(void *))free;
    hash_table.free_value_func = (void (*)(void *))free;
    entity = (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity->key = (HashTableKey)malloc(sizeof(int));
    entity->value = (HashTableValue)malloc(sizeof(int));
    hash_table_free_entity(&hash_table, entity);
}

static void test_hash_table_free_entity_key_with_entity(void)
{
    HashTableEntity *entity = NULL;
    HashTable hash_table = {0};
    hash_table.free_key_func = (void (*)(void *))free;
    hash_table.free_value_func = NULL;
    entity = (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity->key = (HashTableKey)malloc(sizeof(int));
    entity->value = (HashTableValue)malloc(sizeof(int));
    hash_table_free_entity(&hash_table, entity);
}

static void test_hash_table_free_entity_value_with_entity(void)
{
    HashTableEntity *entity = NULL;
    HashTable hash_table = {0};
    hash_table.free_key_func = NULL;
    hash_table.free_value_func = (void (*)(void *))free;
    entity = (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity->key = (HashTableKey)malloc(sizeof(int));
    entity->value = (HashTableValue)malloc(sizeof(int));
    hash_table_free_entity(&hash_table, entity);
}

static void test_hash_table_free_entity_key_and_value_with_entity_and_key(void)
{
    HashTableEntity *entity = NULL;
    HashTable hash_table = {0};
    hash_table.free_key_func = (void (*)(void *))free;
    hash_table.free_value_func = (void (*)(void *))free;
    entity = (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity->key = (HashTableKey)malloc(sizeof(int));
    entity->value = (HashTableValue)malloc(sizeof(int));
    hash_table_free_entity(&hash_table, entity);
}

static void test_hash_table_free_entity_key_with_entity_and_key(void)
{
    HashTableEntity *entity = NULL;
    HashTable hash_table = {0};
    hash_table.free_key_func = (void (*)(void *))free;
    hash_table.free_value_func = NULL;
    entity = (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity->key = (HashTableKey)malloc(sizeof(int));
    entity->value = (HashTableValue)malloc(sizeof(int));
    hash_table_free_entity(&hash_table, entity);
}

static void test_hash_table_free_entity_value_with_entity_and_key(void)
{
    HashTableEntity *entity = NULL;
    HashTable hash_table = {0};
    hash_table.free_key_func = NULL;
    hash_table.free_value_func = (void (*)(void *))free;
    entity = (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity->key = (HashTableKey)malloc(sizeof(int));
    entity->value = (HashTableValue)malloc(sizeof(int));
    hash_table_free_entity(&hash_table, entity);
}

static void test_hash_table_free_entity_key_and_value_with_entity_and_value(void)
{
    HashTableEntity *entity = NULL;
    HashTable hash_table = {0};
    hash_table.free_key_func = (void (*)(void *))free;
    hash_table.free_value_func = (void (*)(void *))free;
    entity = (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity->key = (HashTableKey)malloc(sizeof(int));
    entity->value = (HashTableValue)malloc(sizeof(int));
    hash_table_free_entity(&hash_table, entity);
}

static void test_hash_table_free_entity_key_with_entity_and_value(void)
{
    HashTableEntity *entity = NULL;
    HashTable hash_table = {0};
    hash_table.free_key_func = (void (*)(void *))free;
    hash_table.free_value_func = NULL;
    entity = (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity->key = (HashTableKey)malloc(sizeof(int));
    entity->value = (HashTableValue)malloc(sizeof(int));
    hash_table_free_entity(&hash_table, entity);
}

static void test_hash_table_free_entity_value_with_entity_and_value(void)
{
    HashTableEntity *entity = NULL;
    HashTable hash_table = {0};
    hash_table.free_key_func = NULL;
    hash_table.free_value_func = (void (*)(void *))free;
    entity = (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity->key = (HashTableKey)malloc(sizeof(int));
    entity->value = (HashTableValue)malloc(sizeof(int));
    hash_table_free_entity(&hash_table, entity);
}

static void test_hash_table_free_entity_key_and_value_with_entity_and_key_and_value(void)
{
    HashTableEntity *entity = NULL;
    HashTable hash_table = {0};
    hash_table.free_key_func = (void (*)(void *))free;
    hash_table.free_value_func = (void (*)(void *))free;
    entity = (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity->key = (HashTableKey)malloc(sizeof(int));
    entity->value = (HashTableValue)malloc(sizeof(int));
    hash_table_free_entity(&hash_table, entity);
}

static void test_hash_table_free_entity_key_with_entity_and_key_and_value(void)
{
    HashTableEntity *entity = NULL;
    HashTable hash_table = {0};
    hash_table.free_key_func = (void (*)(void *))free;
    hash_table.free_value_func = NULL;
    entity = (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity->key = (HashTableKey)malloc(sizeof(int));
    entity->value = (HashTableValue)malloc(sizeof(int));
    hash_table_free_entity(&hash_table, entity);
}

static void test_hash_table_free_entity_value_with_entity_and_key_and_value(void)
{
    HashTableEntity *entity = NULL;
    HashTable hash_table = {0};
    hash_table.free_key_func = NULL;
    hash_table.free_value_func = (void (*)(void *))free;
    entity = (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity->key = (HashTableKey)malloc(sizeof(int));
    entity->value = (HashTableValue)malloc(sizeof(int));
    hash_table_free_entity(&hash_table, entity);
}

static CU_TestInfo cases[] = {
    {"test_hash_table_free_entity_null