#include "../../../codebase/hash_table.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int main(void) {
    HashTable *ht = malloc(sizeof(HashTable));
    if (!ht) {
        return 1;
    }
    memset(ht, 0, sizeof(HashTable));

    HashTableKey key1 = "test_key";
    HashTableValue val1 = strdup("test_value");
    hash_table_set(ht, key1, val1);

    hash_table_set(ht, "another_key", NULL);

    free(val1);
    free(ht);
    return 0;
}