#include "../../codebase/hash_table.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _HashTableEntity {
    HashTableKey key;
    HashTableValue value;
    struct _HashTableEntity *next;
} HashTableEntity;

int hash_table_set(HashTable *hash_table,
                   HashTableKey key,
                   HashTableValue value)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, key);
    if (entity) {
        if (hash_table->free_value_func && entity->value) {
            hash_table->free_value_func(entity->value);
        }
        entity->value = value;
        return 0;
    } else {
        return hash_table_insert(hash_table, key, value);
    }
}
