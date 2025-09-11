#include "../../../codebase/hash_table.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    HashTable ht;
    ht.data = calloc(5, sizeof(HashTableEntity *));
    if (ht.data == NULL) {
        return EXIT_FAILURE;
    }

    int index = 3;
    HashTableEntity *last = hash_table_last_entity_before_index(&ht, index);

    if (last == NULL) {
        printf("No entity found before index %d\n", index);
    } else {
        printf("Entity found before index %d\n", index);
    }

    free(ht.data);
    return EXIT_SUCCESS;
}