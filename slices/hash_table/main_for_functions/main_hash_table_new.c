#include "../../../codebase/hash_table.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int main(void) {
    HashTable *ht = hash_table_new(NULL, NULL, NULL, NULL);
    if (!ht) return EXIT_FAILURE;
    printf("allocated=%u length=%u collisions=%u\n", ht->_allocated, ht->length, ht->_collisions);
    return EXIT_SUCCESS;
}
