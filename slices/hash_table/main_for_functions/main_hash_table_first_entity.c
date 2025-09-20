#include "../../../codebase/hash_table.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int main(void) {
    HashTable *ht = hash_table_new(NULL, NULL, NULL, NULL);
    if (!ht) return EXIT_FAILURE;

    HashTableEntity *first = hash_table_first_entity(ht);
    if (first == NULL) {
        printf("no entity found\n");
    } else {
        printf("entity found\n");
    }

    return EXIT_SUCCESS;
}
