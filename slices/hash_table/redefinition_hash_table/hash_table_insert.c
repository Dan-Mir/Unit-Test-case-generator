#include "../../codebase/hash_table.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _HashTableEntity {
    HashTableKey key;
    HashTableValue value;
    struct _HashTableEntity *next;
} HashTableEntity;

int hash_table_insert(HashTable *hash_table,
                      HashTableKey key,
                      HashTableValue value)
{
    if (hash_table->length > (hash_table->_allocated * 0.75)) {
        /** enlarge table */
        hash_table_enlarge(hash_table);
    }

    int index = hash_table_hashing_key(hash_table, key);
    if (hash_table->data[index] == NULL) {
        hash_table->data[index] = hash_table_new_entity(key, value);
    } else {
        HashTableEntity *prev = hash_table_find_insert_place(
            hash_table, hash_table->data[index], key);
        /** hash collision, append value to entity list. */
        prev->next = hash_table_new_entity(key, value);
        ++(hash_table->_collisions);
    }

    ++(hash_table->length);
    return 0;
}
