
#include "../test_hash_table.h"
#include "../../codebase/hash_table.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

void test_hash_table_free_null_hash_table()
{
    HashTable *hash_table = NULL;
    hash_table_free(hash_table);
}

void test_hash_table_free_empty_hash_table()
{
    HashTable *hash_table = hash_table_create(10);
    hash_table_free(hash_table);
}

void test_hash_table_free_hash_table_with_one_entity()
{
    HashTable *hash_table = hash_table_create(10);
    HashTableEntity *entity = malloc(sizeof(HashTableEntity));
    entity->key = "key";
    entity->value = "value";
    entity->next = NULL;
    hash_table_insert(hash_table, entity->key, entity->value);
    hash_table_free(hash_table);
}

void test_hash_table_free_hash_table_with_multiple_entities()
{
    HashTable *hash_table = hash_table_create(10);
    HashTableEntity *entity1 = malloc(sizeof(HashTableEntity));
    entity1->key = "key1";
    entity1->value = "value1";
    entity1->next = NULL;
    hash_table_insert(hash_table, entity1->key, entity1->value);
    HashTableEntity *entity2 = malloc(sizeof(HashTableEntity));
    entity2->key = "key2";
    entity2->value = "value2";
    entity2->next = NULL;
    hash_table_insert(hash_table, entity2->key, entity2->value);
    HashTableEntity *entity3 = malloc(sizeof(HashTableEntity));
    entity3->key = "key3";
    entity3->value = "value3";
    entity3->next = NULL;
    hash_table_insert(hash_table, entity3->key, entity3->value);
    hash_table_free(hash_table);
}

int main()
{
    test_hash_table_free_null_hash_table();
    test_hash_table_free_empty_hash_table();
    test_hash_table_free_hash_table_with_one_entity();
    test_hash_table_free_hash_table_with_multiple_entities();
    return 0;
}
