
#include "../../../codebase/hash_table.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

typedef struct _HashTableEntity {
    HashTableKey key;
    HashTableValue value;
    struct _HashTableEntity *next;
} HashTableEntity;

void hash_table_free(HashTable *hash_table)
{
    for (int i = 0; i < hash_table->_allocated; ++i) {
        HashTableEntity *entity = hash_table->data[i];
        while (entity) {
            HashTableEntity *prev = entity;
            entity = entity->next;
            hash_table_free_entity(hash_table, prev);
        }
    }
    free(hash_table->data);
    free(hash_table);
}

void test_hash_table_free_empty()
{
    HashTable *hash_table = hash_table_new(10);
    hash_table_free(hash_table);
}

void test_hash_table_free_one_element()
{
    HashTable *hash_table = hash_table_new(10);
    hash_table_set(hash_table, "key", "value");
    hash_table_free(hash_table);
}

void test_hash_table_free_two_elements()
{
    HashTable *hash_table = hash_table_new(10);
    hash_table_set(hash_table, "key1", "value1");
    hash_table_set(hash_table, "key2", "value2");
    hash_table_free(hash_table);
}

void test_hash_table_free_three_elements()
{
    HashTable *hash_table = hash_table_new(10);
    hash_table_set(hash_table, "key1", "value1");
    hash_table_set(hash_table, "key2", "value2");
    hash_table_set(hash_table, "key3", "value3");
    hash_table_free(hash_table);
}

void test_hash_table_free_four_elements()
{
    HashTable *hash_table = hash_table_new(10);
    hash_table_set(hash_table, "key1", "value1");
    hash_table_set(hash_table, "key2", "value2");
    hash_table_set(hash_table, "key3", "value3");
    hash_table_set(hash_table, "key4", "value4");
    hash_table_free(hash_table);
}

void test_hash_table_free_five_elements()
{
    HashTable *hash_table = hash_table_new(10);
    hash_table_set(hash_table, "key1", "value1");
    hash_table_set(hash_table, "key2", "value2");
    hash_table_set(hash_table, "key3", "value3");
    hash_table_set(hash_table, "key4", "value4");
    hash_table_set(hash_table, "key5", "value5");
    hash_table_free(hash_table);
}

void test_hash_table_free_six_elements()
{
    HashTable *hash_table = hash_table_new(10);
    hash_table_set(hash_table, "key1", "value1");
    hash_table_set(hash_table, "key2", "value2");
    hash_table_set(hash_table, "key3", "value3");
    hash_table_set(hash_table, "key4", "value4");
    hash_table_set(hash_table, "key5", "value5");
    hash_table_set(hash_table, "key6", "value6");
    hash_table_free(hash_table);
}

void test_hash_table_free_seven_elements()
{
    HashTable *hash_table = hash_table_new(10);
    hash_table_set(hash_table, "key1", "value1");
    hash_table_set(hash_table, "key2", "value2");
    hash_table_set(hash_table, "key3", "value3");
    hash_table_set(hash_table, "key4", "value4");
    hash_table_set(hash_table, "key5", "value5");
    hash_table_set(hash_table, "key6", "value6");
    hash_table_set(hash_table, "key7", "value7");
    hash_table_free(hash_table);
}

void test_hash_table_free_eight_elements()
{
    HashTable *hash_table = hash_table_new(10);
    hash_table_set(hash_table, "key1", "value1");
    hash_table_set(hash_table, "key2", "value2");
    hash_table_set(hash_table, "key3", "value3");
    hash_table_set(hash_table, "key4", "value4");
    hash_table_set(hash_table, "key5", "value5");
    hash_table_set(hash_table, "key6", "value6");
    hash_table_set(hash_table, "key7", "value7");
    hash_table_set(hash_table, "key8", "value8");
    hash_table_free(hash_table);
}

void test_hash_table_free_nine_elements()
{
    HashTable *hash_table = hash_table_new(10);
    hash_table_set(hash_table, "key1", "value1");
    hash_table_set(hash_table, "key2", "value2");
    hash_table_set(hash_table, "key3", "value3");
    hash_table_set(hash_table, "key4", "value4");
    hash_table_set(hash_table, "key5", "value5");
    hash_table_set(hash_table, "key6", "value6");
    hash_table_set(hash_table, "key7", "value7");
    hash_table_set(hash_table, "key8", "value8");
    hash_table_set(hash_table, "key9", "value9");
    hash_table_free(hash_table);
}

void test_hash_table_free_ten_elements()
{
    HashTable *hash_table = hash_table_new(10);
    hash_table_set(hash_table, "key1", "value1");
    hash_table_set(hash_table, "key2", "value2");
    hash_table_set(hash_table, "key3", "value3");
    hash_table_set(hash_table, "key4", "value4");
    hash_table_set(hash_table, "key5", "value5");
    hash_table_set(hash_table, "key6", "value6");
    hash_table_set(hash_table, "key7", "value7");
    hash_table_set(hash_table, "key8", "value8");
    hash_table_set(hash_table, "key9", "value9");
    hash_table_set(hash_table, "key10", "value10");
    hash_table_free(hash_table);
}

void test_hash_table_free_eleven_elements()
{
    HashTable *hash_table = hash_table_new(10);
    hash_table_set(hash_table, "key1", "value1");
    hash_table_set(hash_table, "key2", "value2");
    hash_table_set(hash_table, "key3", "value3");
    hash_table_set(hash_table, "key4", "value4");
    hash_table_set(hash_table, "key5", "value5");
    hash_table_set(hash_table, "key6", "value6");
    hash_table_set(hash_table, "key7", "value7");
    hash_table_set(hash_table, "key8", "value8");
    hash_table_set(hash_table, "key9", "value9");
    hash_table_set(hash_table, "key10", "value10");
    hash_table_set(hash_table, "key11", "value11");
    hash_table_free(hash_table);
}

void test_hash_table_free_twelve_elements()
{
    HashTable *hash_table = hash_table_new(10);
    hash_table_set(hash_table, "key1", "value1");
    hash_table_set(hash_table, "key2", "value2");
    hash_table_set(hash_table, "key3", "value3");
    hash_table_set(hash_table, "key4", "value4");
    hash_table_set(hash_table, "key5", "value5");
    hash_table_set(hash_table, "key6", "value6");
    hash_table_set(hash_table, "key7", "value7");
    hash_table_set(hash_table, "key8", "value8");
    hash_table_set(hash_table, "key9", "value9");
    hash_table_set(hash_table, "key10", "value10");
    hash_table_set(hash_table, "key11", "value11");
    hash_table_set(hash_table, "key12", "value12");
    hash_table_free(hash_table);
}

void test_hash_table_free_thirteen_elements()
{
    HashTable *hash_table = hash_table_new(10);
    hash_table_set(hash_table, "key1", "value1");
    hash_table_set(hash_table, "key2", "value2");
    hash_table_set(hash_table, "key3", "value3");
    hash_table_set(hash_table, "key4", "value4");
    hash_table_set(hash_table, "key5", "value5");
    hash_table_set(hash_table, "key6", "value6");
    hash_table_set(hash_table, "key7", "value7");
    hash_table_set(hash_table, "key8", "value8");
    hash_table_set(hash_table, "key9", "value9");
    hash_table_set(hash_table, "key10", "value10");
    hash_table_set(hash_table, "key11", "value11");
    hash_table_set(hash_table, "key12", "value12");
    hash_table_set(hash_table, "key13", "value13");
    hash_table_free(hash_table);
}

void test_hash_table_free_fourteen_elements()
{
    HashTable *hash_table = hash_table_new(10);
    hash_table_set(hash_table, "key1", "value1");
