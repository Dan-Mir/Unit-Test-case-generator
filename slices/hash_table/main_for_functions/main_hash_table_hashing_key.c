
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/hash_table.h"
#include "../../../codebase/def.h"


int main(void) {
    HashTable ht;
    ht.hash_func = dummy_hash;
    ht._allocated = 10;

    HashTableKey key1 = "hello";
    int idx1 = hash_table_hashing_key(&ht, key1);
    printf("Index for \"%s\": %d\n", (char *)key1, idx1);

    HashTableKey key2 = "world";
    int idx2 = hash_table_hashing_key(&ht, key2);
    printf("Index for \"%s\": %d\n", (char *)key2, idx2);

    return 0;
}
