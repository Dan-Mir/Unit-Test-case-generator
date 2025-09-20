#include "../../codebase/hash_table.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _HashTableEntity {
    HashTableKey key;
    HashTableValue value;
    struct _HashTableEntity *next;
} HashTableEntity;

static void hash_table_free_entity(HashTable *hash_table,
                                   HashTableEntity *entity)
{
    if (hash_table->free_key_func && entity->key) {
        hash_table->free_key_func(entity->key);
    }
    if (hash_table->free_value_func && entity->value) {
        hash_table->free_value_func(entity->value);
    }
    free(entity);
}
