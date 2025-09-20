
#include "../../../codebase/hash_table.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <assert.h>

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

static void test_hash_table_last_entity_before_index(void)
{
    HashTable *hash_table = hash_table_new();
    HashTableEntity *entity = hash_table_last_entity_before_index(hash_table, 0);
    assert(entity != NULL);
    assert(entity->key == HashTableKey(0));
    assert(entity->value == HashTableValue(0));
    assert(entity->next == NULL);
    hash_table_free(hash_table);
}

int main(void)
{
    test_hash_table_last_entity_before_index();
    return 0;
}
