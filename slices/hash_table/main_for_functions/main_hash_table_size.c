#include <stdio.h>
#include <stdlib.h>
#include "../../../codebase/hash_table.h"
#include "../../../codebase/def.h"

int main(void) {
    HashTable ht;
    ht.length = 42;
    unsigned int size = hash_table_size(&ht);
    printf("HashTable size: %u\n", size);
    return 0;
}