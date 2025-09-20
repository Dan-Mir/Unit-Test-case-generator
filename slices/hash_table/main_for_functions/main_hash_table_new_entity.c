#include "../../../codebase/hash_table.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int main(void) {
    const char *k = "k";
    const char *v = "v";
    HashTableEntity *e = hash_table_new_entity((HashTableKey)k, (HashTableValue)v);
    if (!e) return EXIT_FAILURE;
    if (e->key == (HashTableKey)k && e->value == (HashTableValue)v) {
        printf("entity created\n");
    } else {
        printf("mismatch\n");
    }
    return EXIT_SUCCESS;
}
