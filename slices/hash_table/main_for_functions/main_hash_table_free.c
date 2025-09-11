#include <stdlib.h>
#include "../../../codebase/hash_table.h"
#include "../../../codebase/def.h"

int main(void) {
    HashTable *ht = malloc(sizeof(*ht));
    if (!ht) {
        return EXIT_FAILURE;
    }
    ht->_allocated = 0;
    ht->data = NULL;

    hash_table_free(ht);

    return EXIT_SUCCESS;
}