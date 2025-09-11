
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/hash_table.h"
#include "../../../codebase/def.h"

int main(void) {
    HashTable ht;
    ht._allocated = 4;
    ht._collisions = 0;
    ht.data = malloc(sizeof(HashTableEntity *) * ht._allocated);
    memset(ht.data, 0, sizeof(HashTableEntity *) * ht._allocated);

    /* Insert one dummy entry */
    HashTableEntity *e = malloc(sizeof(HashTableEntity));
    e->key = "test";
    e->value = NULL;
    e->next = NULL;
    unsigned int h = hash_table_hashing_key(&ht, e->key);
    ht.data[h] = e;

    /* Invoke the enlarge function */
    hash_table_enlarge(&ht);

    /* Clean up */
    for (unsigned int i = 0; i < ht._allocated; ++i) {
        HashTableEntity *ent = ht.data[i];
        while (ent) {
            HashTableEntity *next = ent->next;
            free(ent);
            ent = next;
        }
    }
    free(ht.data);

    return 0;
}
