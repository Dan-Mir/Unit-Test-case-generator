
#include "../../../codebase/hash_table.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int main(void)
{
    /* allocate a dummy hash table */
    HashTable *ht = malloc(sizeof(*ht));
    if (!ht)
        return 1;

    /* invoke hash_table_get with dummy keys */
    HashTableValue v1 = hash_table_get(ht, (HashTableKey)0);
    HashTableValue v2 = hash_table_get(ht, (HashTableKey)"test");

    /* silence unused-variable warnings */
    (void)v1;
    (void)v2;

    free(ht);
    return 0;
}
