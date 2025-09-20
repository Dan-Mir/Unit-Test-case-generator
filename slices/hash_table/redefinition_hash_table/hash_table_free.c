#include "../../codebase/hash_table.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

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
