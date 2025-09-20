
#include "../../../codebase/hash_table.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    HashTable table;
    table._allocated = 5;
    table.data = calloc(table._allocated, sizeof(HashTableEntity *));
    if (!table.data) {
        perror("calloc failed");
        return EXIT_FAILURE;
    }

    /* Place a dummy entity at index 2 */
    HashTableEntity dummy_entity;
    table.data[2] = &dummy_entity;

    /* Invoke the function */
    HashTableEntity *found = hash_table_next_entity_from_index(&table, 0);
    if (found != NULL) {
        printf("Entity found at or after index 0\n");
    } else {
        printf("No entity found in table\n");
    }

    free(table.data);
    return 0;
}
