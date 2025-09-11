
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "CUnit/Basic.h"
#include "../codebase/hash_table.h"
#include "../codebase/def.h"

#define MAX_HASH_TABLE_SIZE 1000

void test_hash_table_size_1()
{
    HashTable *hash_table = hash_table_create(MAX_HASH_TABLE_SIZE);
    CU_ASSERT(hash_table_size(hash_table) == 0);
    hash_table_destroy(hash_table);
}

void test_hash_table_size_2()
{
    HashTable *hash_table = hash_table_create(MAX_HASH_TABLE_SIZE);
    hash_table_insert(hash_table, "key1", "value1");
    CU_ASSERT(hash_table_size(hash_table) == 1);
    hash_table_destroy(hash_table);
}

void test_hash_table_size_3()
{
    HashTable *hash_table = hash_table_create(MAX_HASH_TABLE_SIZE);
    hash_table_insert(hash_table, "key1", "value1");
    hash_table_insert(hash_table, "key2", "value2");
    CU_ASSERT(hash_table_size(hash_table) == 2);
    hash_table_destroy(hash_table);
}

void test_hash_table_size_4()
{
    HashTable *hash_table = hash_table_create(MAX_HASH_TABLE_SIZE);
    hash_table_insert(hash_table, "key1", "value1");
    hash_table_insert(hash_table, "key2", "value2");
    hash_table_insert(hash_table, "key3", "value3");
    CU_ASSERT(hash_table_size(hash_table) == 3);
    hash_table_destroy(hash_table);
}

void test_hash_table_size_5()
{
    HashTable *hash_table = hash_table_create(MAX_HASH_TABLE_SIZE);
    hash_table_insert(hash_table, "key1", "value1");
    hash_table_insert(hash_table, "key2", "value2");
    hash_table_insert(hash_table, "key3", "value3");
    hash_table_insert(hash_table, "key4", "value4");
    CU_ASSERT(hash_table_size(hash_table) == 4);
    hash_table_destroy(hash_table);
}

void test_hash_table_size_6()
{
    HashTable *hash_table = hash_table_create(MAX_HASH_TABLE_SIZE);
    hash_table_insert(hash_table, "key1", "value1");
    hash_table_insert(hash_table, "key2", "value2");
    hash_table_insert(hash_table, "key3", "value3");
    hash_table_insert(hash_table, "key4", "value4");
    hash_table_insert(hash_table, "key5", "value5");
    CU_ASSERT(hash_table_size(hash_table) == 5);
    hash_table_destroy(hash_table);
}

void test_hash_table_size_7()
{
    HashTable *hash_table = hash_table_create(MAX_HASH_TABLE_SIZE);
    hash_table_insert(hash_table, "key1", "value1");
    hash_table_insert(hash_table, "key2", "value2");
    hash_table_insert(hash_table, "key3", "value3");
    hash_table_insert(hash_table, "key4", "value4");
    hash_table_insert(hash_table, "key5", "value5");
    hash_table_insert(hash_table, "key6", "value6");
    CU_ASSERT(hash_table_size(hash_table) == 6);
    hash_table_destroy(hash_table);
}

void test_hash_table_size_8()
{
    HashTable *hash_table = hash_table_create(MAX_HASH_TABLE_SIZE);
    hash_table_insert(hash_table, "key1", "value1");
    hash_table_insert(hash_table, "key2", "value2");
    hash_table_insert(hash_table, "key3", "value3");
    hash_table_insert(hash_table, "key4", "value4");
    hash_table_insert(hash_table, "key5", "value5");
    hash_table_insert(hash_table, "key6", "value6");
    hash_table_insert(hash_table, "key7", "value7");
    CU_ASSERT(hash_table_size(hash_table) == 7);
    hash_table_destroy(hash_table);
}

void test_hash_table_size_9()
{
    HashTable *hash_table = hash_table_create(MAX_HASH_TABLE_SIZE);
    hash_table_insert(hash_table, "key1", "value1");
    hash_table_insert(hash_table, "key2", "value2");
    hash_table_insert(hash_table, "key3", "value3");
    hash_table_insert(hash_table, "key4", "value4");
    hash_table_insert(hash_table, "key5", "value5");
    hash_table_insert(hash_table, "key6", "value6");
    hash_table_insert(hash_table, "key7", "value7");
    hash_table_insert(hash_table, "key8", "value8");
    CU_ASSERT(hash_table_size(hash_table) == 8);
    hash_table_destroy(hash_table);
}

void test_hash_table_size_10()
{
    HashTable *hash_table = hash_table_create(MAX_HASH_TABLE_SIZE);
    hash_table_insert(hash_table, "key1", "value1");
    hash_table_insert(hash_table, "key2", "value2");
    hash_table_insert(hash_table, "key3", "value3");
    hash_table_insert(hash_table, "key4", "value4");
    hash_table_insert(hash_table, "key5", "value5");
    hash_table_insert(hash_table, "key6", "value6");
    hash_table_insert(hash_table, "key7", "value7");
    hash_table_insert(hash_table, "key8", "value8");
    hash_table_insert(hash_table, "key9", "value9");
    CU_ASSERT(hash_table_size(hash_table) == 9);
    hash_table_destroy(hash_table);
}

void test_hash_table_size_11()
{
    HashTable *hash_table = hash_table_create(MAX_HASH_TABLE_SIZE);
    hash_table_insert(hash_table, "key1", "value1");
    hash_table_insert(hash_table, "key2", "value2");
    hash_table_insert(hash_table, "key3", "value3");
    hash_table_insert(hash_table, "key4", "value4");
    hash_table_insert(hash_table, "key5", "value5");
    hash_table_insert(hash_table, "key6", "value6");
    hash_table_insert(hash_table, "key7", "value7");
    hash_table_insert(hash_table, "key8", "value8");
    hash_table_insert(hash_table, "key9", "value9");
    hash_table_insert(hash_table, "key10", "value10");
    CU_ASSERT(hash_table_size(hash_table) == 10);
    hash_table_destroy(hash_table);
}

void test_hash_table_size_12()
{
    HashTable *hash_table = hash_table_create(MAX_HASH_TABLE_SIZE);
    hash_table_insert(hash_table, "key1", "value1");
    hash_table_insert(hash_table, "key2", "value2");
    hash_table_insert(hash_table, "key3", "value3");
    hash_table_insert(hash_table, "key4", "value4");
    hash_table_insert(hash_table, "key5", "value5");
    hash_table_insert(hash_table, "key6", "value6");
    hash_table_insert(hash_table, "key7", "value7");
    hash_table_insert(hash_table, "key8", "value8");
    hash_table_insert(hash_table, "key9", "value9");
    hash_table_insert(hash_table, "key10", "value10");
    hash_table_insert(hash_table, "key11", "value11");
    CU_ASSERT(hash_table_size(hash_table) == 11);
    hash_table_destroy(hash_table);
}

void test_hash_table_size_13()
{
    HashTable *hash_table = hash_table_create(MAX_HASH_TABLE_SIZE);
    hash_table_insert(hash_table, "key1", "value1");
    hash_table_insert(hash_table, "key2", "value2");
    hash_table_insert(hash_table, "key3", "value3");
    hash_table_insert(hash_table, "key4", "value4");
    hash_table_insert(hash_table, "key5", "value5");
    hash_table_insert(hash_table, "key6", "value6");
    hash_table_insert(hash_table, "key7", "value7");
    hash_table_insert(hash_table, "key8", "value8");
    hash_table_insert(hash_table, "key9", "value9");
    hash_table_insert(hash_table, "key10", "value10");
    hash_table_insert(hash_table, "key11", "value11");
    hash_table_insert(hash_table, "key12", "value12");
    CU_ASSERT(hash_table_size(hash_table) == 12);
    hash_table_destroy(hash_table);
}

void test_hash_table_size_14()
{
    HashTable *hash_table = hash_table_create(MAX_HASH_TABLE_SIZE);
    hash_table_insert(hash_table, "key1", "value1");
    hash_table_insert(hash_table, "key2", "value2");
    hash_table_insert(hash_table, "key3", "value3");
    hash_table_insert(hash_table, "key4", "value4");
    hash_table_insert(hash_table, "key5", "value5");
    hash_table_insert(hash_table, "key6", "value6");
    hash_table_insert(hash_table, "key7", "value7");
    hash_table_insert(hash_table, "key8", "value8");
    hash_table_insert(hash_table, "key9", "value9");
    hash_table_insert(hash_table, "key10", "value10");
    hash_table_insert(hash_table, "key11", "value11");
    hash_table_insert(hash