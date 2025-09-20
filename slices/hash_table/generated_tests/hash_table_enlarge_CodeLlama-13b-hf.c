
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../hash_table.h"

static HashTable *hash_table;

static void test_hash_table_enlarge_1()
{
    HashTableKey key = "key1";
    HashTableValue value = "value1";
    HashTableEntity *entity = (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity->key = key;
    entity->value = value;
    entity->next = NULL;

    hash_table_insert(hash_table, entity);
    CU_ASSERT(hash_table->_allocated == 16);
    CU_ASSERT(hash_table->_collisions == 0);
    CU_ASSERT(hash_table->data[0] == entity);

    hash_table_enlarge(hash_table);
    CU_ASSERT(hash_table->_allocated == 32);
    CU_ASSERT(hash_table->_collisions == 0);
    CU_ASSERT(hash_table->data[0] == entity);
}

static void test_hash_table_enlarge_2()
{
    HashTableKey key = "key1";
    HashTableValue value = "value1";
    HashTableEntity *entity = (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity->key = key;
    entity->value = value;
    entity->next = NULL;

    hash_table_insert(hash_table, entity);
    CU_ASSERT(hash_table->_allocated == 16);
    CU_ASSERT(hash_table->_collisions == 0);
    CU_ASSERT(hash_table->data[0] == entity);

    hash_table_enlarge(hash_table);
    CU_ASSERT(hash_table->_allocated == 32);
    CU_ASSERT(hash_table->_collisions == 0);
    CU_ASSERT(hash_table->data[0] == entity);

    HashTableKey key2 = "key2";
    HashTableValue value2 = "value2";
    HashTableEntity *entity2 =
        (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity2->key = key2;
    entity2->value = value2;
    entity2->next = NULL;

    hash_table_insert(hash_table, entity2);
    CU_ASSERT(hash_table->_allocated == 32);
    CU_ASSERT(hash_table->_collisions == 1);
    CU_ASSERT(hash_table->data[0] == entity);
    CU_ASSERT(hash_table->data[1] == entity2);

    hash_table_enlarge(hash_table);
    CU_ASSERT(hash_table->_allocated == 64);
    CU_ASSERT(hash_table->_collisions == 1);
    CU_ASSERT(hash_table->data[0] == entity);
    CU_ASSERT(hash_table->data[1] == entity2);
}

static void test_hash_table_enlarge_3()
{
    HashTableKey key = "key1";
    HashTableValue value = "value1";
    HashTableEntity *entity = (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity->key = key;
    entity->value = value;
    entity->next = NULL;

    hash_table_insert(hash_table, entity);
    CU_ASSERT(hash_table->_allocated == 16);
    CU_ASSERT(hash_table->_collisions == 0);
    CU_ASSERT(hash_table->data[0] == entity);

    hash_table_enlarge(hash_table);
    CU_ASSERT(hash_table->_allocated == 32);
    CU_ASSERT(hash_table->_collisions == 0);
    CU_ASSERT(hash_table->data[0] == entity);

    HashTableKey key2 = "key2";
    HashTableValue value2 = "value2";
    HashTableEntity *entity2 =
        (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity2->key = key2;
    entity2->value = value2;
    entity2->next = NULL;

    hash_table_insert(hash_table, entity2);
    CU_ASSERT(hash_table->_allocated == 32);
    CU_ASSERT(hash_table->_collisions == 1);
    CU_ASSERT(hash_table->data[0] == entity);
    CU_ASSERT(hash_table->data[1] == entity2);

    hash_table_enlarge(hash_table);
    CU_ASSERT(hash_table->_allocated == 64);
    CU_ASSERT(hash_table->_collisions == 1);
    CU_ASSERT(hash_table->data[0] == entity);
    CU_ASSERT(hash_table->data[1] == entity2);

    HashTableKey key3 = "key3";
    HashTableValue value3 = "value3";
    HashTableEntity *entity3 =
        (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity3->key = key3;
    entity3->value = value3;
    entity3->next = NULL;

    hash_table_insert(hash_table, entity3);
    CU_ASSERT(hash_table->_allocated == 64);
    CU_ASSERT(hash_table->_collisions == 2);
    CU_ASSERT(hash_table->data[0] == entity);
    CU_ASSERT(hash_table->data[1] == entity2);
    CU_ASSERT(hash_table->data[2] == entity3);

    hash_table_enlarge(hash_table);
    CU_ASSERT(hash_table->_allocated == 128);
    CU_ASSERT(hash_table->_collisions == 2);
    CU_ASSERT(hash_table->data[0] == entity);
    CU_ASSERT(hash_table->data[1] == entity2);
    CU_ASSERT(hash_table->data[2] == entity3);
}

static void test_hash_table_enlarge_4()
{
    HashTableKey key = "key1";
    HashTableValue value = "value1";
    HashTableEntity *entity = (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity->key = key;
    entity->value = value;
    entity->next = NULL;

    hash_table_insert(hash_table, entity);
    CU_ASSERT(hash_table->_allocated == 16);
    CU_ASSERT(hash_table->_collisions == 0);
    CU_ASSERT(hash_table->data[0] == entity);

    hash_table_enlarge(hash_table);
    CU_ASSERT(hash_table->_allocated == 32);
    CU_ASSERT(hash_table->_collisions == 0);
    CU_ASSERT(hash_table->data[0] == entity);

    HashTableKey key2 = "key2";
    HashTableValue value2 = "value2";
    HashTableEntity *entity2 =
        (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity2->key = key2;
    entity2->value = value2;
    entity2->next = NULL;

    hash_table_insert(hash_table, entity2);
    CU_ASSERT(hash_table->_allocated == 32);
    CU_ASSERT(hash_table->_collisions == 1);
    CU_ASSERT(hash_table->data[0] == entity);
    CU_ASSERT(hash_table->data[1] == entity2);

    hash_table_enlarge(hash_table);
    CU_ASSERT(hash_table->_allocated == 64);
    CU_ASSERT(hash_table->_collisions == 1);
    CU_ASSERT(hash_table->data[0] == entity);
    CU_ASSERT(hash_table->data[1] == entity2);

    HashTableKey key3 = "key3";
    HashTableValue value3 = "value3";
    HashTableEntity *entity3 =
        (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity3->key = key3;
    entity3->value = value3;
    entity3->next = NULL;

    hash_table_insert(hash_table, entity3);
    CU_ASSERT(hash_table->_allocated == 64);
    CU_ASSERT(hash_table->_collisions == 2);
    CU_ASSERT(hash_table->data[0] == entity);
    CU_ASSERT(hash_table->data[1] == entity2);
    CU_ASSERT(hash_table->data[2] == entity3);

    hash_table_enlarge(hash_table);
    CU_ASSERT(hash_table->_allocated == 128);
    CU_ASSERT(hash_table->_collisions == 2);
    CU_ASSERT(hash_table->data[0] == entity);
    CU_ASSERT(hash_table->data[1] == entity2);
    CU_ASSERT(hash_table->data[2] == entity3);

    HashTableKey key4 = "key4";
    HashTableValue value4 = "value4";
    HashTableEntity *entity4 =
        (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity4->key = key4;
    entity4->value = value4;
    entity4->next = NULL;

    hash_table_insert(hash_table, entity4);
    CU_ASSERT(hash_table->_allocated == 128);
    CU_ASSERT(hash_table->_collisions == 3);
    CU_ASSERT(hash_table->data[0] == entity);
    CU_ASSERT(hash_table->data[1] == entity2);
    CU_ASSERT(hash_table->data[2] == entity3);
    CU_ASSERT(hash_table->data[3] == entity4);

    hash_table_enlarge(hash_table);
    CU_ASSERT(hash_table->_allocated == 256);
    CU_ASSERT(hash_table->_collisions == 3);
    CU_ASSERT(hash_table->data[0] == entity);
    CU_ASSERT(hash_table->data[1] == entity2);
    CU_ASSERT(hash_table->data[2] == entity3);
    CU_ASSERT(hash_table->data[3] == entity4);
}

static void test_hash_table_enlarge_5()
{
    HashTableKey key = "key1";
    HashTableValue value = "value1";
    HashTableEntity *entity = (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity->key = key;
    entity->value = value;
    entity->next = NULL;

    hash_table_insert(hash_table, entity);
    CU_ASSERT(hash_table->_allocated == 16);
    CU_ASSERT(hash_table->_collisions == 0);
    CU_ASSERT(hash_table->data[0] == entity);

    hash_table_enlarge(hash_table);
    CU_ASSERT(hash_table->_allocated == 32);
    CU_ASSERT(hash_table->_collisions == 0);
    CU_ASSERT(hash_table->data[0] == entity);

    HashTableKey key2 = "key2";
    HashTableValue value2 = "value2";
    HashTableEntity *entity2 =
        (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity2->key = key2;
    entity2->value = value2;
    entity2->next = NULL;

    hash_table_insert(hash_table, entity2);
    CU_ASSERT(hash_table->_allocated == 32);
    CU_ASSERT(hash_table->_collisions == 1);
    CU_ASSERT(hash_table->data[0] == entity);
    CU_ASSERT(hash_table->data[1] == entity2);

    hash_table_enlarge(hash_table);
    CU_ASSERT(hash_table->_allocated == 64);
    CU_ASSERT(hash_table->_collisions == 1);
    CU_ASSERT(hash_table->data[0] == entity);
    CU_ASSERT(hash_table->data[1] == entity2);

    HashTableKey key3 = "key3";
    HashTableValue value3 = "value3";
    HashTableEntity *entity3 =
        (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity3->key = key3;
    entity3->value = value3;
    entity3->next = NULL;

    hash_table_insert(hash_table, entity3);
    CU_ASSERT(hash_table->_allocated == 64);
    CU_ASSERT(hash_table->_collisions == 2);
    CU_ASSERT(hash_table->data[0] == entity);
    CU_ASSERT(hash_table->data[1] == entity2);
    CU_ASSERT(hash_table->data[2] == entity3);

    hash_table_enlarge(hash_table);
    CU_ASSERT(hash_table->_allocated == 128);
    CU_ASSERT(hash_table->_collisions == 2);
    CU_ASSERT(hash_table->data[0] == entity);
    CU_ASSERT(hash_table->data[1] == entity2);
    CU_ASSERT(hash_table->data[2] == entity3);

    HashTableKey key4 = "key4";
    HashTableValue value4 = "value4";
    HashTableEntity *entity4 =
        (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity4->key = key4;
    entity4->value = value4;
    entity4->next = NULL;

    hash_table_insert(hash_table, entity4);
    CU_ASSERT(hash_table->_allocated == 128);
    CU_ASSERT(hash_table->_collisions == 3);
    CU_ASSERT(hash_table->data[0] == entity);
    CU_ASSERT(hash_table->data[1] == entity2);
    CU_ASSERT(hash_table->data[2] == entity3);
    CU_ASSERT(hash_table->data[3] == entity4);

    hash_table_enlarge(hash_table);
    CU_ASSERT(hash_table->_allocated == 256);
    CU_ASSERT(hash_table->_collisions == 3);
    CU_ASSERT(hash_table->data[0] == entity);
    CU_ASSERT(hash_table->data[1] == entity2);
    CU_ASSERT(hash_table->data[2] == entity3);
    CU_ASSERT(hash_table->data[3] == entity4);

    HashTableKey key5 = "key5";
    HashTableValue value5 = "value5";
    HashTableEntity *entity5 =
        (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity5->key = key5;
    entity5->value = value5;
    entity5->next = NULL;

    hash_table_insert(hash_table, entity5);
    CU_ASSERT(hash_table->_allocated == 256);
    CU_ASSERT(hash_table->_collisions == 4);
    CU_ASSERT(hash_table->data[0] == entity);
    CU_ASSERT(hash_table->data[1] == entity2);
    CU_ASSERT(hash_table->data[2] == entity3);
    CU_ASSERT(hash_table->data[3] == entity4);
    CU_ASSERT(hash_table->data[4] == entity5);

    hash_table_enlarge(hash_table);
    CU_ASSERT(hash_table->_allocated == 512);
    CU_ASSERT(hash_table->_collisions