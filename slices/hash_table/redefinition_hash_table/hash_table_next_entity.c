#include "../../codebase/hash_table.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _HashTableEntity {
    HashTableKey key;
    HashTableValue value;
    struct _HashTableEntity *next;
} HashTableEntity;

HashTableEntity *hash_table_next_entity(const HashTable *hash_table,
                                        HashTableEntity *entity)
{
    HashTableEntity *next = entity->next;
    if (next != NULL)
        return next;

    int index = hash_table_hashing_key(hash_table, entity->key);
    return hash_table_next_entity_from_index(hash_table, index + 1);
}
