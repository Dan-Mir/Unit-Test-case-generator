#include "../../codebase/hash_table.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _HashTableEntity {
    HashTableKey key;
    HashTableValue value;
    struct _HashTableEntity *next;
} HashTableEntity;

static void hash_table_enlarge(HashTable *hash_table)
{
    unsigned int new_size = hash_table->_allocated * 2;
    HashTableEntity **new_data =
        (HashTableEntity **)malloc(sizeof(HashTableEntity *) * new_size);
    memset(new_data, 0, sizeof(HashTableEntity *) * new_size);

    unsigned int old_size = hash_table->_allocated;
    hash_table->_allocated = new_size;
    hash_table->_collisions = 0;

    for (unsigned int i = 0; i < old_size; ++i) {
        HashTableEntity *entity = hash_table->data[i];

        while (entity != NULL) {
            HashTableEntity *new_entity = entity;
            entity = entity->next;

            new_entity->next = NULL;
            unsigned int new_hash =
                hash_table_hashing_key(hash_table, new_entity->key);

            if (new_data[new_hash] == NULL) {
                new_data[new_hash] = new_entity;
            } else {
                HashTableEntity *prev = hash_table_find_insert_place(
                    hash_table, new_data[new_hash], new_entity->key);

                /** hash collision, append */
                prev->next = new_entity;
                ++(hash_table->_collisions);
            }
        }
    }

    free(hash_table->data); /** free old data */
    hash_table->data = new_data;
}
