#include "../../../codebase/hash_table.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int main(void) {
    HashTable ht;
    ht.free_key_func = free;
    ht.free_value_func = free;

    HashTableEntity *entity = malloc(sizeof(HashTableEntity));
    if (!entity) return 1;

    entity->key = strdup("test_key");
    entity->value = strdup("test_value");

    hash_table_free_entity(&ht, entity);

    return 0;
}