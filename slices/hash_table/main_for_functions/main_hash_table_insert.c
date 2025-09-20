#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/hash_table.h"
#include "../../../codebase/def.h"

int main(void) {
    /* initialize a hash table */
    HashTable *ht = malloc(sizeof(HashTable));
    ht->length = 0;
    ht->_allocated = 1;
    ht->_collisions = 0;
    ht->data = calloc(ht->_allocated, sizeof(HashTableEntity *));

    /* dummy key and value */
    HashTableKey key = "test_key";
    HashTableValue value = "test_value";

    /* invoke the function */
    hash_table_insert(ht, key, value);

    /* print result */
    printf("Hash table length: %d\n", ht->length);

    /* cleanup */
    free(ht->data);
    free(ht);
    return 0;
}