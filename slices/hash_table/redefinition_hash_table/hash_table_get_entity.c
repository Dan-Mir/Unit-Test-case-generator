#include "../../codebase/hash_table.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _HashTableEntity {
    HashTableKey key;
    HashTableValue value;
    struct _HashTableEntity *next;
} HashTableEntity;

HashTableEntity *hash_table_get_entity(HashTable *hash_table,
                                              HashTableKey key)
{
    int index = hash_table_hashing_key(hash_table, key);
    if (hash_table->data[index] == NULL) {
        return NULL;
    } else {
        HashTableEntity *entity = hash_table->data[index];
        while (entity != NULL) {
            if (hash_table->equal_func(entity->key, key)) {
                return entity; /** find it */
            } else {
                entity = entity->next;
            }
        }

        /** not found */
        return NULL;
    }
}
