#include "../../codebase/hash_table.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

unsigned int hash_table_size(const HashTable *hash_table)
{
    return hash_table->length;
}
