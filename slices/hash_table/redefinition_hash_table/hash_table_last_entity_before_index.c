#include "../../codebase/hash_table.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _HashTableEntity {
    HashTableKey key;
    HashTableValue value;
    struct _HashTableEntity *next;
} HashTableEntity;

static HashTableEntity * hash_table_last_entity_before_index(const HashTable *hash_table, int index)
{
    HashTableEntity *last = NULL;
    for (int i = index - 1; i >= 0; --i) {
        if (hash_table->data[i] != NULL) {
            last = hash_table->data[i];
            while (last->next != NULL) {
                last = last->next;
            }
            break;
        }
    }
    return last;
}
