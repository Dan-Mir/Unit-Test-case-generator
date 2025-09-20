#include "../../codebase/hash_table.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _HashTableEntity {
    HashTableKey key;
    HashTableValue value;
    struct _HashTableEntity *next;
} HashTableEntity;

HashTableEntity *hash_table_new_entity(HashTableKey key,
                                              HashTableValue value)
{
    HashTableEntity *entity =
        (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity->key = key;
    entity->value = value;
    entity->next = NULL;
    return entity;
}
