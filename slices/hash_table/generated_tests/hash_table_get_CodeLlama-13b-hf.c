#include "../test_hash_table_get.h"
#include "../../codebase/hash_table.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

void test_hash_table_get_empty_table()
{
    HashTable *hash_table = hash_table_create(10);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key"), HASH_TABLE_VALUE_NULL);
    hash_table_destroy(hash_table);
}

void test_hash_table_get_key_not_exist()
{
    HashTable *hash_table = hash_table_create(10);
    hash_table_set(hash_table, "key", "value");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key1"), HASH_TABLE_VALUE_NULL);
    hash_table_destroy(hash_table);
}

void test_hash_table_get_key_exist()
{
    HashTable *hash_table = hash_table_create(10);
    hash_table_set(hash_table, "key", "value");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key"), "value");
    hash_table_destroy(hash_table);
}

void test_hash_table_get_key_exist_multiple_times()
{
    HashTable *hash_table = hash_table_create(10);
    hash_table_set(hash_table, "key", "value");
    hash_table_set(hash_table, "key", "value1");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key"), "value1");
    hash_table_destroy(hash_table);
}

void test_hash_table_get_key_exist_multiple_times_different_keys()
{
    HashTable *hash_table = hash_table_create(10);
    hash_table_set(hash_table, "key", "value");
    hash_table_set(hash_table, "key1", "value1");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key"), "value");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key1"), "value1");
    hash_table_destroy(hash_table);
}

void test_hash_table_get_key_exist_multiple_times_different_keys_and_values()
{
    HashTable *hash_table = hash_table_create(10);
    hash_table_set(hash_table, "key", "value");
    hash_table_set(hash_table, "key1", "value1");
    hash_table_set(hash_table, "key2", "value2");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key"), "value");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key1"), "value1");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key2"), "value2");
    hash_table_destroy(hash_table);
}

void test_hash_table_get_key_exist_multiple_times_different_keys_and_values_and_collision()
{
    HashTable *hash_table = hash_table_create(10);
    hash_table_set(hash_table, "key", "value");
    hash_table_set(hash_table, "key1", "value1");
    hash_table_set(hash_table, "key2", "value2");
    hash_table_set(hash_table, "key3", "value3");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key"), "value");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key1"), "value1");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key2"), "value2");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key3"), "value3");
    hash_table_destroy(hash_table);
}

void test_hash_table_get_key_exist_multiple_times_different_keys_and_values_and_collision_and_collision_again()
{
    HashTable *hash_table = hash_table_create(10);
    hash_table_set(hash_table, "key", "value");
    hash_table_set(hash_table, "key1", "value1");
    hash_table_set(hash_table, "key2", "value2");
    hash_table_set(hash_table, "key3", "value3");
    hash_table_set(hash_table, "key4", "value4");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key"), "value");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key1"), "value1");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key2"), "value2");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key3"), "value3");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key4"), "value4");
    hash_table_destroy(hash_table);
}

void test_hash_table_get_key_exist_multiple_times_different_keys_and_values_and_collision_and_collision_again_and_collision_again()
{
    HashTable *hash_table = hash_table_create(10);
    hash_table_set(hash_table, "key", "value");
    hash_table_set(hash_table, "key1", "value1");
    hash_table_set(hash_table, "key2", "value2");
    hash_table_set(hash_table, "key3", "value3");
    hash_table_set(hash_table, "key4", "value4");
    hash_table_set(hash_table, "key5", "value5");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key"), "value");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key1"), "value1");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key2"), "value2");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key3"), "value3");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key4"), "value4");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key5"), "value5");
    hash_table_destroy(hash_table);
}

void test_hash_table_get_key_exist_multiple_times_different_keys_and_values_and_collision_and_collision_again_and_collision_again_and_collision_again()
{
    HashTable *hash_table = hash_table_create(10);
    hash_table_set(hash_table, "key", "value");
    hash_table_set(hash_table, "key1", "value1");
    hash_table_set(hash_table, "key2", "value2");
    hash_table_set(hash_table, "key3", "value3");
    hash_table_set(hash_table, "key4", "value4");
    hash_table_set(hash_table, "key5", "value5");
    hash_table_set(hash_table, "key6", "value6");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key"), "value");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key1"), "value1");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key2"), "value2");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key3"), "value3");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key4"), "value4");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key5"), "value5");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key6"), "value6");
    hash_table_destroy(hash_table);
}

void test_hash_table_get_key_exist_multiple_times_different_keys_and_values_and_collision_and_collision_again_and_collision_again_and_collision_again_and_collision_again()
{
    HashTable *hash_table = hash_table_create(10);
    hash_table_set(hash_table, "key", "value");
    hash_table_set(hash_table, "key1", "value1");
    hash_table_set(hash_table, "key2", "value2");
    hash_table_set(hash_table, "key3", "value3");
    hash_table_set(hash_table, "key4", "value4");
    hash_table_set(hash_table, "key5", "value5");
    hash_table_set(hash_table, "key6", "value6");
    hash_table_set(hash_table, "key7", "value7");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key"), "value");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key1"), "value1");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key2"), "value2");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key3"), "value3");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key4"), "value4");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key5"), "value5");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key6"), "value6");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key7"), "value7");
    hash_table_destroy(hash_table);
}

void test_hash_table_get_key_exist_multiple_times_different_keys_and_values_and_collision_and_collision_again_and_collision_again_and_collision_again_and_collision_again_and_collision_again()
{
    HashTable *hash_table = hash_table_create(10);
    hash_table_set(hash_table, "key", "value");
    hash_table_set(hash_table, "key1", "value1");
    hash_table_set(hash_table, "key2", "value2");
    hash_table_set(hash_table, "key3", "value3");
    hash_table_set(hash_table, "key4", "value4");
    hash_table_set(hash_table, "key5", "value5");
    hash_table_set(hash_table, "key6", "value6");
    hash_table_set(hash_table, "key7", "value7");
    hash_table_set(hash_table, "key8", "value8");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key"), "value");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key1"), "value1");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key2"), "value2");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key3"), "value3");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key4"), "value4");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key5"), "value5");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key6"), "value6");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key7"), "value7");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key8"), "value8");
    hash_table_destroy(hash_table);
}

void test_hash_table_get_key_exist_multiple_times_different_keys_and_values_and_collision_and_collision_again_and_collision_again_and_collision_again_and_collision_again_and_collision_again_and_collision_again()
{
    HashTable *hash_table = hash_table_create(10);
    hash_table_set(hash_table, "key", "value");
    hash_table_set(hash_table, "key1", "value1");
    hash_table_set(hash_table, "key2", "value2");
    hash_table_set(hash_table, "key3", "value3");
    hash_table_set(hash_table, "key4", "value4");
    hash_table_set(hash_table, "key5", "value5");
    hash_table_set(hash_table, "key6", "value6");
    hash_table_set(hash_table, "key7", "value7");
    hash_table_set(hash_table, "key8", "value8");
    hash_table_set(hash_table, "key9", "value9");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key"), "value");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key1"), "value1");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key2"), "value2");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key3"), "value3");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key4"), "value4");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key5"), "value5");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key6"), "value6");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key7"), "value7");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key8"), "value8");
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "key9"), "value9");
    hash_table_destroy(hash_table);
}

void test_hash_table_get_key_exist_multiple_times_different_keys_and_values_and_collision_and_collision_again_and_collision_again_and_collision_again_and_collision_again_and_collision_again_and_collision_again_and_collision_again()
{
    HashTable *hash_table = hash_table_create(10);
    hash_table_set(hash_table, "key", "value");
    hash_table_set(hash_table, "key1", "value1");
    hash_table_set(hash_table, "key2", "value2");
    hash_table_set(hash_table, "key3", "value3");
    hash_table_set(hash_table, "key4", "value4");
    hash_table_set(hash_