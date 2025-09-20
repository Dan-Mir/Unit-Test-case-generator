
#include "../../../codebase/hash_table.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

typedef struct _HashTableEntity {
    HashTableKey key;
    HashTableValue value;
    struct _HashTableEntity *next;
} HashTableEntity;

HashTableEntity *hash_table_find_insert_place(HashTable *hash_table,
                                                     HashTableEntity *entity,
                                                     HashTableKey key)
{
    HashTableEntity *prev = NULL;
    while (entity != NULL) {
        if (hash_table->equal_func(entity->key, key)) {
            return NULL; /** duplicated key */
        } else {
            prev = entity;
            entity = entity->next;
        }
    }

    return prev;
}

int main(void)
{
    HashTable *hash_table = hash_table_create();
    HashTableEntity *entity = NULL;
    HashTableKey key = { 0, 0, 0 };
    HashTableValue value = { 0, 0, 0 };
    entity = hash_table_find_insert_place(hash_table, entity, key);
    if (entity != NULL) {
        printf("key: %d, value: %d\n", key.key, value.value);
    } else {
        printf("key: %d, value: %d\n", key.key, value.value);
    }
    hash_table_destroy(hash_table);
    return 0;
}
