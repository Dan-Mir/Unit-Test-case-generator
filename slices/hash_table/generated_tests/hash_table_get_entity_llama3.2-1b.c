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
        while (entity!= NULL) {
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

int main(void)
{
    HashTable *hash_table = hash_table_create();
    HashTableKey key = { 0, 0, 0 };
    HashTableValue value = { 0, 0, 0 };
    HashTableEntity *entity = hash_table_get_entity(hash_table, key);
    if (entity!= NULL) {
        printf("entity is %p\n", entity);
    } else {
        printf("entity is NULL\n");
    }
    hash_table_destroy(hash_table);
    return 0;
}
