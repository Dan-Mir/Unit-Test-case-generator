#include "../../codebase/hash_table.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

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
