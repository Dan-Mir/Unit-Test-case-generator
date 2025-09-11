#include "../../codebase/hash_table.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _HashTableEntity {
    HashTableKey key;
    HashTableValue value;
    struct _HashTableEntity *next;
} HashTableEntity;

HashTableValue hash_table_get(HashTable *hash_table, HashTableKey key)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, key);
    if (entity)
        return entity->value;
    else
        return HASH_TABLE_VALUE_NULL;
}
