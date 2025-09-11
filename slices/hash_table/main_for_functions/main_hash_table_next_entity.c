#include "../../../codebase/hash_table.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int main(void) {
    HashTableEntity *e1 = malloc(sizeof(HashTableEntity));
    HashTableEntity *e2 = malloc(sizeof(HashTableEntity));
    if (!e1 || !e2) return EXIT_FAILURE;

    memset(e1, 0, sizeof(HashTableEntity));
    memset(e2, 0, sizeof(HashTableEntity));
    e1->next = e2;

    HashTable *ht = NULL;
    HashTableEntity *res = hash_table_next_entity(ht, e1);

    if (res == e2) {
        printf("returned next entity\n");
    } else if (res == NULL) {
        printf("returned NULL\n");
    } else {
        printf("returned unexpected entity\n");
    }

    return EXIT_SUCCESS;
}
