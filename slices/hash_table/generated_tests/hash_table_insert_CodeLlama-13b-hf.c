
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../codebase/hash_table.h"

#define TEST_HASH_TABLE_SIZE 10

void test_hash_table_insert_1()
{
    HashTable *hash_table = hash_table_new(TEST_HASH_TABLE_SIZE);
    CU_ASSERT(hash_table != NULL);
    CU_ASSERT(hash_table->length == 0);
    CU_ASSERT(hash_table->_allocated == TEST_HASH_TABLE_SIZE);
    CU_ASSERT(hash_table->_collisions == 0);

    int ret = hash_table_insert(hash_table, "key1", "value1");
    CU_ASSERT(ret == 0);
    CU_ASSERT(hash_table->length == 1);
    CU_ASSERT(hash_table->_collisions == 0);

    HashTableEntity *entity = hash_table->data[0];
    CU_ASSERT(entity != NULL);
    CU_ASSERT(strcmp(entity->key, "key1") == 0);
    CU_ASSERT(strcmp(entity->value, "value1") == 0);
    CU_ASSERT(entity->next == NULL);

    ret = hash_table_insert(hash_table, "key2", "value2");
    CU_ASSERT(ret == 0);
    CU_ASSERT(hash_table->length == 2);
    CU_ASSERT(hash_table->_collisions == 0);

    entity = hash_table->data[0];
    CU_ASSERT(entity != NULL);
    CU_ASSERT(strcmp(entity->key, "key1") == 0);
    CU_ASSERT(strcmp(entity->value, "value1") == 0);
    CU_ASSERT(entity->next == NULL);

    entity = hash_table->data[1];
    CU_ASSERT(entity != NULL);
    CU_ASSERT(strcmp(entity->key, "key2") == 0);
    CU_ASSERT(strcmp(entity->value, "value2") == 0);
    CU_ASSERT(entity->next == NULL);

    hash_table_free(hash_table);
}

void test_hash_table_insert_2()
{
    HashTable *hash_table = hash_table_new(TEST_HASH_TABLE_SIZE);
    CU_ASSERT(hash_table != NULL);
    CU_ASSERT(hash_table->length == 0);
    CU_ASSERT(hash_table->_allocated == TEST_HASH_TABLE_SIZE);
    CU_ASSERT(hash_table->_collisions == 0);

    int ret = hash_table_insert(hash_table, "key1", "value1");
    CU_ASSERT(ret == 0);
    CU_ASSERT(hash_table->length == 1);
    CU_ASSERT(hash_table->_collisions == 0);

    HashTableEntity *entity = hash_table->data[0];
    CU_ASSERT(entity != NULL);
    CU_ASSERT(strcmp(entity->key, "key1") == 0);
    CU_ASSERT(strcmp(entity->value, "value1") == 0);
    CU_ASSERT(entity->next == NULL);

    ret = hash_table_insert(hash_table, "key2", "value2");
    CU_ASSERT(ret == 0);
    CU_ASSERT(hash_table->length == 2);
    CU_ASSERT(hash_table->_collisions == 0);

    entity = hash_table->data[0];
    CU_ASSERT(entity != NULL);
    CU_ASSERT(strcmp(entity->key, "key1") == 0);
    CU_ASSERT(strcmp(entity->value, "value1") == 0);
    CU_ASSERT(entity->next == NULL);

    entity = hash_table->data[1];
    CU_ASSERT(entity != NULL);
    CU_ASSERT(strcmp(entity->key, "key2") == 0);
    CU_ASSERT(strcmp(entity->value, "value2") == 0);
    CU_ASSERT(entity->next == NULL);

    ret = hash_table_insert(hash_table, "key3", "value3");
    CU_ASSERT(ret == 0);
    CU_ASSERT(hash_table->length == 3);
    CU_ASSERT(hash_table->_collisions == 0);

    entity = hash_table->data[0];
    CU_ASSERT(entity != NULL);
    CU_ASSERT(strcmp(entity->key, "key1") == 0);
    CU_ASSERT(strcmp(entity->value, "value1") == 0);
    CU_ASSERT(entity->next == NULL);

    entity = hash_table->data[1];
    CU_ASSERT(entity != NULL);
    CU_ASSERT(strcmp(entity->key, "key2") == 0);
    CU_ASSERT(strcmp(entity->value, "value2") == 0);
    CU_ASSERT(entity->next == NULL);

    entity = hash_table->data[2];
    CU_ASSERT(entity != NULL);
    CU_ASSERT(strcmp(entity->key, "key3") == 0);
    CU_ASSERT(strcmp(entity->value, "value3") == 0);
    CU_ASSERT(entity->next == NULL);

    hash_table_free(hash_table);
}

void test_hash_table_insert_3()
{
    HashTable *hash_table = hash_table_new(TEST_HASH_TABLE_SIZE);
    CU_ASSERT(hash_table != NULL);
    CU_ASSERT(hash_table->length == 0);
    CU_ASSERT(hash_table->_allocated == TEST_HASH_TABLE_SIZE);
    CU_ASSERT(hash_table->_collisions == 0);

    int ret = hash_table_insert(hash_table, "key1", "value1");
    CU_ASSERT(ret == 0);
    CU_ASSERT(hash_table->length == 1);
    CU_ASSERT(hash_table->_collisions == 0);

    HashTableEntity *entity = hash_table->data[0];
    CU_ASSERT(entity != NULL);
    CU_ASSERT(strcmp(entity->key, "key1") == 0);
    CU_ASSERT(strcmp(entity->value, "value1") == 0);
    CU_ASSERT(entity->next == NULL);

    ret = hash_table_insert(hash_table, "key2", "value2");
    CU_ASSERT(ret == 0);
    CU_ASSERT(hash_table->length == 2);
    CU_ASSERT(hash_table->_collisions == 0);

    entity = hash_table->data[0];
    CU_ASSERT(entity != NULL);
    CU_ASSERT(strcmp(entity->key, "key1") == 0);
    CU_ASSERT(strcmp(entity->value, "value1") == 0);
    CU_ASSERT(entity->next == NULL);

    entity = hash_table->data[1];
    CU_ASSERT(entity != NULL);
    CU_ASSERT(strcmp(entity->key, "key2") == 0);
    CU_ASSERT(strcmp(entity->value, "value2") == 0);
    CU_ASSERT(entity->next == NULL);

    ret = hash_table_insert(hash_table, "key3", "value3");
    CU_ASSERT(ret == 0);
    CU_ASSERT(hash_table->length == 3);
    CU_ASSERT(hash_table->_collisions == 0);

    entity = hash_table->data[0];
    CU_ASSERT(entity != NULL);
    CU_ASSERT(strcmp(entity->key, "key1") == 0);
    CU_ASSERT(strcmp(entity->value, "value1") == 0);
    CU_ASSERT(entity->next == NULL);

    entity = hash_table->data[1];
    CU_ASSERT(entity != NULL);
    CU_ASSERT(strcmp(entity->key, "key2") == 0);
    CU_ASSERT(strcmp(entity->value, "value2") == 0);
    CU_ASSERT(entity->next == NULL);

    entity = hash_table->data[2];
    CU_ASSERT(entity != NULL);
    CU_ASSERT(strcmp(entity->key, "key3") == 0);
    CU_ASSERT(strcmp(entity->value, "value3") == 0);
    CU_ASSERT(entity->next == NULL);

    ret = hash_table_insert(hash_table, "key4", "value4");
    CU_ASSERT(ret == 0);
    CU_ASSERT(hash_table->length == 4);
    CU_ASSERT(hash_table->_collisions == 0);

    entity = hash_table->data[0];
    CU_ASSERT(entity != NULL);
    CU_ASSERT(strcmp(entity->key, "key1") == 0);
    CU_ASSERT(strcmp(entity->value, "value1") == 0);
    CU_ASSERT(entity->next == NULL);

    entity = hash_table->data[1];
    CU_ASSERT(entity != NULL);
    CU_ASSERT(strcmp(entity->key, "key2") == 0);
    CU_ASSERT(strcmp(entity->value, "value2") == 0);
    CU_ASSERT(entity->next == NULL);

    entity = hash_table->data[2];
    CU_ASSERT(entity != NULL);
    CU_ASSERT(strcmp(entity->key, "key3") == 0);
    CU_ASSERT(strcmp(entity->value, "value3") == 0);
    CU_ASSERT(entity->next == NULL);

    entity = hash_table->data[3];
    CU_ASSERT(entity != NULL);
    CU_ASSERT(strcmp(entity->key, "key4") == 0);
    CU_ASSERT(strcmp(entity->value, "value4") == 0);
    CU_ASSERT(entity->next == NULL);

    hash_table_free(hash_table);
}

void test_hash_table_insert_4()
{
    HashTable *hash_table = hash_table_new(TEST_HASH_TABLE_SIZE);
    CU_ASSERT(hash_table != NULL);
    CU_ASSERT(hash_table->length == 0);
    CU_ASSERT(hash_table->_allocated == TEST_HASH_TABLE_SIZE);
    CU_ASSERT(hash_table->_collisions == 0);

    int ret = hash_table_insert(hash_table, "key1", "value1");
    CU_ASSERT(ret == 0);
    CU_ASSERT(hash_table->length == 1);
    CU_ASSERT(hash_table->_collisions == 0);

    HashTableEntity *entity = hash_table->data[0];
    CU_ASSERT(entity != NULL);
    CU_ASSERT(strcmp(entity->key, "key1") == 0);
    CU_ASSERT(strcmp(entity->value, "value1") == 0);
    CU_ASSERT(entity->next == NULL);

    ret = hash_table_insert(hash_table, "key2", "value2");
    CU_ASSERT(ret == 0);
    CU_ASSERT(hash_table->length == 2);
    CU_ASSERT(hash_table->_collisions == 0);

    entity = hash_table->data[0];
    CU_ASSERT(entity != NULL);
    CU_ASSERT(strcmp(entity->key, "key1") == 0);
    CU_ASSERT(strcmp(entity->value, "value1") == 0);
    CU_ASSERT(entity->next == NULL);

    entity = hash_table->data[1];
    CU_ASSERT(entity != NULL);
    CU_ASSERT(strcmp(entity->key, "key2") == 0);
    CU_ASSERT(strcmp(entity->value, "value2") == 0);
    CU_ASSERT(entity->next == NULL);

    ret = hash_table_insert(hash_table, "key3", "value3");
    CU_ASSERT(ret == 0);
    CU_ASSERT(hash_table->length == 3);
    CU_ASSERT(hash_table->_collisions == 0);

    entity = hash_table->data[0];
    CU_ASSERT(entity != NULL);
    CU_ASSERT(strcmp(entity->key, "key1") == 0);
    CU_ASSERT(strcmp(entity->value, "value1") == 0);
    CU_ASSERT(entity->next == NULL);

    entity = hash_table->data[1];
    CU_ASSERT(entity != NULL);
    CU_ASSERT(strcmp(entity->key, "key2") == 0);
    CU_ASSERT(strcmp(entity->value, "value2") == 0);
    CU_ASSERT(entity->next == NULL);

    entity = hash_table->data[2];
    CU_ASSERT(entity != NULL);
    CU_ASSERT(strcmp(entity->key, "key3") == 0);
    CU_ASSERT(strcmp(entity->value, "value3") == 0);
    CU_ASSERT(entity->next == NULL);

    ret = hash_table_insert(hash_table, "key4", "value4");
    CU_ASSERT(ret == 0);
    CU_ASSERT(hash_table->length == 4);
    CU_ASSERT(hash_table->_collisions == 0);

    entity = hash_table->data[0];
    CU_ASSERT(entity != NULL);
    CU_ASSERT(strcmp(entity->key, "key1") == 0);
    CU_ASSERT(strcmp(entity->value, "value1") == 0);
    CU_ASSERT(entity->next == NULL);

    entity = hash_table->data[1];
    CU_ASSERT(entity != NULL);
    CU_ASSERT(strcmp(entity->key, "key2") == 0);
    CU_ASSERT(strcmp(entity->value, "value2") == 0);
    CU_ASSERT(entity->next == NULL);

    entity = hash_table->data[2];
    CU_ASSERT(entity != NULL);
    CU_ASSERT(strcmp(entity->key, "key3") == 0);
    CU_ASSERT(strcmp(entity->value, "value3") == 0);
    CU_ASSERT(entity->next == NULL);

    entity = hash_table->data[3];
    CU_ASSERT(entity != NULL);
    CU_ASSERT(strcmp(entity->key, "key4") == 0);
    CU_ASSERT(strcmp(entity->value, "value4") == 0);
    CU_ASSERT(entity->next == NULL);

    ret = hash_table_insert(hash_table, "key5", "value5");
    CU_ASSERT(ret == 0);
    CU_ASSERT(hash_table->length == 5);
    CU_ASSERT(hash_table->_collisions == 0);

    entity = hash_table->data[0];
    CU_ASSERT(entity != NULL);
    CU_ASSERT(strcmp(entity->key, "key1") == 0);
    CU_ASS