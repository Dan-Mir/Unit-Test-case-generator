#include "../../../codebase/hash_table.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

static int key_equal(HashTableKey a, HashTableKey b) { return a == b; }

int main(void) {
    HashTable *ht = malloc(sizeof(HashTable));
    if (!ht) return EXIT_FAILURE;
    memset(ht, 0, sizeof(HashTable));
    ht->equal_func = (HashTableEqualFunc)key_equal;

    HashTableEntity *e1 = malloc(sizeof(HashTableEntity));
    HashTableEntity *e2 = malloc(sizeof(HashTableEntity));
    if (!e1 || !e2) return EXIT_FAILURE;
    memset(e1, 0, sizeof(HashTableEntity));
    memset(e2, 0, sizeof(HashTableEntity));
    e1->key = (HashTableKey)"k1";
    e2->key = (HashTableKey)"k2";
    e1->next = e2;

    HashTableEntity *r1 = hash_table_find_insert_place(ht, e1, (HashTableKey)"k3");
    printf("%s\n", (r1 == e2) ? "prev_ok" : "prev_bad");

    HashTableEntity *r2 = hash_table_find_insert_place(ht, e1, (HashTableKey)"k1");
    printf("%s\n", (r2 == NULL) ? "dup_ok" : "dup_bad");

    return EXIT_SUCCESS;
}
