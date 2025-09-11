
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "CUnit/Basic.h"
#include "../../../codebase/hash_table.h"
#include "../../../codebase/def.h"

#define TEST_HASH_TABLE_SIZE 10

static HashTable *hash_table = NULL;

static int init_suite(void)
{
    hash_table = hash_table_create(TEST_HASH_TABLE_SIZE,
                                   hash_table_hash_func_string,
                                   hash_table_equal_func_string);
    return 0;
}

static int clean_suite(void)
{
    hash_table_destroy(hash_table);
    return 0;
}

static void test_hash_table_find_insert_place_1(void)
{
    HashTableEntity *entity = NULL;
    HashTableEntity *prev = NULL;
    HashTableKey key = "key1";

    entity = hash_table_find_insert_place(hash_table, entity, key);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_PTR_NULL(entity->next);
    CU_ASSERT_PTR_NULL(prev);
}

static void test_hash_table_find_insert_place_2(void)
{
    HashTableEntity *entity = NULL;
    HashTableEntity *prev = NULL;
    HashTableKey key = "key1";

    entity = hash_table_find_insert_place(hash_table, entity, key);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_PTR_NULL(entity->next);
    CU_ASSERT_PTR_NULL(prev);

    prev = hash_table_find_insert_place(hash_table, entity, key);
    CU_ASSERT_PTR_NULL(prev);
}

static void test_hash_table_find_insert_place_3(void)
{
    HashTableEntity *entity = NULL;
    HashTableEntity *prev = NULL;
    HashTableKey key = "key1";

    entity = hash_table_find_insert_place(hash_table, entity, key);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_PTR_NULL(entity->next);
    CU_ASSERT_PTR_NULL(prev);

    prev = hash_table_find_insert_place(hash_table, entity, key);
    CU_ASSERT_PTR_NULL(prev);

    prev = hash_table_find_insert_place(hash_table, entity, "key2");
    CU_ASSERT_PTR_NOT_NULL(prev);
    CU_ASSERT_PTR_NULL(prev->next);
}

static void test_hash_table_find_insert_place_4(void)
{
    HashTableEntity *entity = NULL;
    HashTableEntity *prev = NULL;
    HashTableKey key = "key1";

    entity = hash_table_find_insert_place(hash_table, entity, key);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_PTR_NULL(entity->next);
    CU_ASSERT_PTR_NULL(prev);

    prev = hash_table_find_insert_place(hash_table, entity, key);
    CU_ASSERT_PTR_NULL(prev);

    prev = hash_table_find_insert_place(hash_table, entity, "key2");
    CU_ASSERT_PTR_NOT_NULL(prev);
    CU_ASSERT_PTR_NULL(prev->next);

    prev = hash_table_find_insert_place(hash_table, entity, "key3");
    CU_ASSERT_PTR_NOT_NULL(prev);
    CU_ASSERT_PTR_NULL(prev->next);
}

static void test_hash_table_find_insert_place_5(void)
{
    HashTableEntity *entity = NULL;
    HashTableEntity *prev = NULL;
    HashTableKey key = "key1";

    entity = hash_table_find_insert_place(hash_table, entity, key);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_PTR_NULL(entity->next);
    CU_ASSERT_PTR_NULL(prev);

    prev = hash_table_find_insert_place(hash_table, entity, key);
    CU_ASSERT_PTR_NULL(prev);

    prev = hash_table_find_insert_place(hash_table, entity, "key2");
    CU_ASSERT_PTR_NOT_NULL(prev);
    CU_ASSERT_PTR_NULL(prev->next);

    prev = hash_table_find_insert_place(hash_table, entity, "key3");
    CU_ASSERT_PTR_NOT_NULL(prev);
    CU_ASSERT_PTR_NULL(prev->next);

    prev = hash_table_find_insert_place(hash_table, entity, "key4");
    CU_ASSERT_PTR_NOT_NULL(prev);
    CU_ASSERT_PTR_NULL(prev->next);
}

static void test_hash_table_find_insert_place_6(void)
{
    HashTableEntity *entity = NULL;
    HashTableEntity *prev = NULL;
    HashTableKey key = "key1";

    entity = hash_table_find_insert_place(hash_table, entity, key);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_PTR_NULL(entity->next);
    CU_ASSERT_PTR_NULL(prev);

    prev = hash_table_find_insert_place(hash_table, entity, key);
    CU_ASSERT_PTR_NULL(prev);

    prev = hash_table_find_insert_place(hash_table, entity, "key2");
    CU_ASSERT_PTR_NOT_NULL(prev);
    CU_ASSERT_PTR_NULL(prev->next);

    prev = hash_table_find_insert_place(hash_table, entity, "key3");
    CU_ASSERT_PTR_NOT_NULL(prev);
    CU_ASSERT_PTR_NULL(prev->next);

    prev = hash_table_find_insert_place(hash_table, entity, "key4");
    CU_ASSERT_PTR_NOT_NULL(prev);
    CU_ASSERT_PTR_NULL(prev->next);

    prev = hash_table_find_insert_place(hash_table, entity, "key5");
    CU_ASSERT_PTR_NOT_NULL(prev);
    CU_ASSERT_PTR_NULL(prev->next);
}

static void test_hash_table_find_insert_place_7(void)
{
    HashTableEntity *entity = NULL;
    HashTableEntity *prev = NULL;
    HashTableKey key = "key1";

    entity = hash_table_find_insert_place(hash_table, entity, key);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_PTR_NULL(entity->next);
    CU_ASSERT_PTR_NULL(prev);

    prev = hash_table_find_insert_place(hash_table, entity, key);
    CU_ASSERT_PTR_NULL(prev);

    prev = hash_table_find_insert_place(hash_table, entity, "key2");
    CU_ASSERT_PTR_NOT_NULL(prev);
    CU_ASSERT_PTR_NULL(prev->next);

    prev = hash_table_find_insert_place(hash_table, entity, "key3");
    CU_ASSERT_PTR_NOT_NULL(prev);
    CU_ASSERT_PTR_NULL(prev->next);

    prev = hash_table_find_insert_place(hash_table, entity, "key4");
    CU_ASSERT_PTR_NOT_NULL(prev);
    CU_ASSERT_PTR_NULL(prev->next);

    prev = hash_table_find_insert_place(hash_table, entity, "key5");
    CU_ASSERT_PTR_NOT_NULL(prev);
    CU_ASSERT_PTR_NULL(prev->next);

    prev = hash_table_find_insert_place(hash_table, entity, "key6");
    CU_ASSERT_PTR_NOT_NULL(prev);
    CU_ASSERT_PTR_NULL(prev->next);
}

static void test_hash_table_find_insert_place_8(void)
{
    HashTableEntity *entity = NULL;
    HashTableEntity *prev = NULL;
    HashTableKey key = "key1";

    entity = hash_table_find_insert_place(hash_table, entity, key);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_PTR_NULL(entity->next);
    CU_ASSERT_PTR_NULL(prev);

    prev = hash_table_find_insert_place(hash_table, entity, key);
    CU_ASSERT_PTR_NULL(prev);

    prev = hash_table_find_insert_place(hash_table, entity, "key2");
    CU_ASSERT_PTR_NOT_NULL(prev);
    CU_ASSERT_PTR_NULL(prev->next);

    prev = hash_table_find_insert_place(hash_table, entity, "key3");
    CU_ASSERT_PTR_NOT_NULL(prev);
    CU_ASSERT_PTR_NULL(prev->next);

    prev = hash_table_find_insert_place(hash_table, entity, "key4");
    CU_ASSERT_PTR_NOT_NULL(prev);
    CU_ASSERT_PTR_NULL(prev->next);

    prev = hash_table_find_insert_place(hash_table, entity, "key5");
    CU_ASSERT_PTR_NOT_NULL(prev);
    CU_ASSERT_PTR_NULL(prev->next);

    prev = hash_table_find_insert_place(hash_table, entity, "key6");
    CU_ASSERT_PTR_NOT_NULL(prev);
    CU_ASSERT_PTR_NULL(prev->next);

    prev = hash_table_find_insert_place(hash_table, entity, "key7");
    CU_ASSERT_PTR_NOT_NULL(prev);
    CU_ASSERT_PTR_NULL(prev->next);
}

static void test_hash_table_find_insert_place_9(void)
{
    HashTableEntity *entity = NULL;
    HashTableEntity *prev = NULL;
    HashTableKey key = "key1";

    entity = hash_table_find_insert_place(hash_table, entity, key);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_PTR_NULL(entity->next);
    CU_ASSERT_PTR_NULL(prev);

    prev = hash_table_find_insert_place(hash_table, entity, key);
    CU_ASSERT_PTR_NULL(prev);

    prev = hash_table_find_insert_place(hash_table, entity, "key2");
    CU_ASSERT_PTR_NOT_NULL(prev);
    CU_ASSERT_PTR_NULL(prev->next);

    prev = hash_table_find_insert_place(hash_table, entity, "key3");
    CU_ASSERT_PTR_NOT_NULL(prev);
    CU_ASSERT_PTR_NULL(prev->next);

    prev = hash_table_find_insert_place(hash_table, entity, "key4");
    CU_ASSERT_PTR_NOT_NULL(prev);
    CU_ASSERT_PTR_NULL(prev->next);

    prev = hash_table_find_insert_place(hash_table, entity, "key5");
    CU_ASSERT_PTR_NOT_NULL(prev);
    CU_ASSERT_PTR_NULL(prev->next);

    prev = hash_table_find_insert_place(hash_table, entity, "key6");
    CU_ASSERT_PTR_NOT_NULL(prev);
    CU_ASSERT_PTR_NULL(prev->next);

    prev = hash_table_find_insert_place(hash_table, entity, "key7");
    CU_ASSERT_PTR_NOT_NULL(prev);
    CU_ASSERT_PTR_NULL(prev->next);

    prev = hash_table_find_insert_place(hash_table, entity, "key8");
    CU_ASSERT_PTR_NOT_NULL(prev);
    CU_ASSERT_PTR_NULL(prev->next);
}

static void test_hash_table_find_insert_place_10(void)
{
    HashTableEntity *entity = NULL;
    HashTable