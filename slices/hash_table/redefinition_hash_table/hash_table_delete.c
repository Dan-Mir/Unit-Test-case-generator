#include "../../codebase/hash_table.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _HashTableEntity {
    HashTableKey key;
    HashTableValue value;
    struct _HashTableEntity *next;
} HashTableEntity;

int hash_table_delete(HashTable *hash_table, HashTableKey key)
{
    int index = hash_table_hashing_key(hash_table, key);
    if (hash_table->data[index] == NULL) {
        return -1;
    } else {
        HashTableEntity *entity = hash_table->data[index];
        HashTableEntity *prev = NULL;
        while (entity != NULL) {
            if (hash_table->equal_func(entity->key, key)) {
                if (prev == NULL) {
                    hash_table->data[index] = NULL;
                } else {
                    prev->next = NULL;
                }
                --(hash_table->length);
                hash_table_free_entity(hash_table, entity);
                return 0; /** find and delete it */
            } else {
                entity = entity->next;
            }
        }

        /** not found */
        return -1;
    }
}
