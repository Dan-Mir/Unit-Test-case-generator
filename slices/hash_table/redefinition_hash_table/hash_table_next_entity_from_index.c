#include "../../codebase/hash_table.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _HashTableEntity {
    HashTableKey key;
    HashTableValue value;
    struct _HashTableEntity *next;
} HashTableEntity;

static HashTableEntity * hash_table_next_entity_from_index(const HashTable *hash_table, int index)
{
    HashTableEntity *next = NULL;
    for (int i = index; i < hash_table->_allocated; ++i) {
        if (hash_table->data[i] != NULL) {
            next = hash_table->data[i];
            break;
        }
    }
    return next;
}
