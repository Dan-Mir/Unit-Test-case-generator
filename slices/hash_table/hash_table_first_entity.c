#include "../../codebase/hash_table.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

HashTableEntity *hash_table_first_entity(const HashTable *hash_table)
{
    return hash_table_next_entity_from_index(hash_table, 0);
}